
function doGet(e) {

  // Debug: log incoming data
  Logger.log(JSON.stringify(e));

  if (!e || !e.parameter) {
    return ContentService.createTextOutput("No parameters received");
  }

  var gas = e.parameter.value1 || "No Data";
  var status = e.parameter.value2 || "No Status";
  var baseline = e.parameter.value3 || "No Baseline";

  var message = "🚨 GAS ALERT 🚨\n\n" +
                "Gas Level: " + gas + "\n" +
                "Status: " + status + "\n" +
                "Baseline: " + baseline + "\n" +
                "Time: " + new Date();

  GmailApp.sendEmail(
    "YOUR_EMAIL_ADDRESS",
    "Gas Alert Warning",
    message
  );

  return ContentService.createTextOutput("Email Sent");
}
