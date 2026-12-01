/* sub_141212630 @ 0x141212630
 * 799 bytes, 98 blocks, 199 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f834c0 "ok"
 *   0x141f834c8 "unspecified certificate verification error"
 *   0x141f834f8 "unable to get issuer certificate"
 *   0x141f83520 "unable to get certificate CRL"
 *   0x141f83540 "unable to decrypt certificate's signature"
 *   0x141f83570 "unable to decrypt CRL's signature"
 *   0x141f83598 "unable to decode issuer public key"
 *   0x141f835c0 "certificate signature failure"
 *   0x141f835e0 "CRL signature failure"
 *   0x141f835f8 "certificate is not yet valid"
 *   0x141f83618 "certificate has expired"
 *   0x141f83630 "CRL is not yet valid"
 *   0x141f83648 "CRL has expired"
 *   0x141f83658 "format error in certificate's notBefore field"
 *   0x141f83688 "format error in certificate's notAfter field"
 *   0x141f836b8 "format error in CRL's lastUpdate field"
 *   (80 more)
 * interface:
 *   signature: i64@rax sub_141212630(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141212630 sub_141212630 (799 bytes)
// likely: the result (heuristic)
uint64_t sub_141212630(uint32_t a1)
{
    if (a1 > 94) {
        return (uint64_t)"unknown certificate verification error";
    }
    switch ((int64_t)(int32_t)a1) {
    case 0:
        return (uint64_t)"ok";
    case 1:
        return (uint64_t)"unspecified certificate verification error";
    case 2:
        return (uint64_t)"unable to get issuer certificate";
    case 3:
        return (uint64_t)"unable to get certificate CRL";
    case 4:
        return (uint64_t)"unable to decrypt certificate's signature";
    case 5:
        return (uint64_t)"unable to decrypt CRL's signature";
    case 6:
        return (uint64_t)"unable to decode issuer public key";
    case 7:
        return (uint64_t)"certificate signature failure";
    case 8:
        return (uint64_t)"CRL signature failure";
    case 9:
        return (uint64_t)"certificate is not yet valid";
    case 10:
        return (uint64_t)"certificate has expired";
    case 11:
        return (uint64_t)"CRL is not yet valid";
    case 12:
        return (uint64_t)"CRL has expired";
    case 13:
        return (uint64_t)"format error in certificate's notBefore field";
    case 14:
        return (uint64_t)"format error in certificate's notAfter field";
    case 15:
        return (uint64_t)"format error in CRL's lastUpdate field";
    case 16:
        return (uint64_t)"format error in CRL's nextUpdate field";
    case 17:
        return (uint64_t)"out of memory";
    case 18:
        return (uint64_t)"self-signed certificate";
    case 19:
        return (uint64_t)"self-signed certificate in certificate chain";
    case 20:
        return (uint64_t)"unable to get local issuer certificate";
    case 21:
        return (uint64_t)"unable to verify the first certificate";
    case 22:
        return (uint64_t)"certificate chain too long";
    case 23:
        return (uint64_t)"certificate revoked";
    case 24:
        return (uint64_t)"issuer certificate doesn't have a public key";
    case 25:
        return (uint64_t)"path length constraint exceeded";
    case 26:
        return (uint64_t)"unsupported certificate purpose";
    case 27:
        return (uint64_t)"certificate not trusted";
    case 28:
        return (uint64_t)"certificate rejected";
    case 29:
        return (uint64_t)"subject issuer mismatch";
    case 30:
        return (uint64_t)"authority and subject key identifier mismatch";
    case 31:
        return (uint64_t)"authority and issuer serial number mismatch";
    case 32:
        return (uint64_t)"key usage does not include certificate signing";
    case 33:
        return (uint64_t)"unable to get CRL issuer certificate";
    case 34:
        return (uint64_t)"unhandled critical extension";
    case 35:
        return (uint64_t)"key usage does not include CRL signing";
    case 36:
        return (uint64_t)"unhandled critical CRL extension";
    case 37:
        return (uint64_t)"invalid non-CA certificate (has CA markings)";
    case 38:
        return (uint64_t)"proxy path length constraint exceeded";
    case 39:
        return (uint64_t)"key usage does not include digital signature";
    case 40:
        return (uint64_t)"proxy certificates not allowed, please set the appropriate flag";
    case 41:
        return (uint64_t)"invalid or inconsistent certificate extension";
    case 42:
        return (uint64_t)"invalid or inconsistent certificate policy extension";
    case 43:
        return (uint64_t)"no explicit policy";
    case 44:
        return (uint64_t)"different CRL scope";
    case 45:
        return (uint64_t)"unsupported extension feature";
    case 46:
        return (uint64_t)"RFC 3779 resource not subset of parent's resources";
    case 47:
        return (uint64_t)"permitted subtree violation";
    case 48:
        return (uint64_t)"excluded subtree violation";
    case 49:
        return (uint64_t)"name constraints minimum and maximum not supported";
    case 50:
        return (uint64_t)"application verification failure";
    case 51:
        return (uint64_t)"unsupported name constraint type";
    case 52:
        return (uint64_t)"unsupported or invalid name constraint syntax";
    case 53:
        return (uint64_t)"unsupported or invalid name syntax";
    case 54:
        return (uint64_t)"CRL path validation error";
    case 55:
        return (uint64_t)"path loop";
    case 56:
        return (uint64_t)"Suite B: certificate version invalid";
    case 57:
        return (uint64_t)"Suite B: invalid public key algorithm";
    case 58:
        return (uint64_t)"Suite B: invalid ECC curve";
    case 59:
        return (uint64_t)"Suite B: invalid signature algorithm";
    case 60:
        return (uint64_t)"Suite B: curve not allowed for this LOS";
    case 61:
        return (uint64_t)"Suite B: cannot sign P-384 with P-256";
    case 62:
        return (uint64_t)"hostname mismatch";
    case 63:
        return (uint64_t)"email address mismatch";
    case 64:
        return (uint64_t)"IP address mismatch";
    case 65:
        return (uint64_t)"no matching DANE TLSA records";
    case 66:
        return (uint64_t)"EE certificate key too weak";
    case 67:
        return (uint64_t)"CA certificate key too weak";
    case 68:
        return (uint64_t)"CA signature digest algorithm too weak";
    case 69:
        return (uint64_t)"invalid certificate verification context";
    case 70:
        return (uint64_t)"issuer certificate lookup error";
    case 71:
        return (uint64_t)"Certificate Transparency required, but no valid SCTs found";
    case 72:
        return (uint64_t)"proxy subject name violation";
    case 73:
        return (uint64_t)"OCSP verification needed";
    case 74:
        return (uint64_t)"OCSP verification failed";
    case 75:
        return (uint64_t)"OCSP unknown cert";
    case 76:
        return (uint64_t)"Cannot find certificate signature algorithm";
    case 77:
        return (uint64_t)"subject signature algorithm and issuer public key algorithm mismatch";
    case 78:
        return (uint64_t)"cert info siganature and signature algorithm mismatch";
    case 79:
        return (uint64_t)"invalid CA certificate";
    case 80:
        return (uint64_t)"Path length invalid for non-CA cert";
    case 81:
        return (uint64_t)"Path length given without key usage keyCertSign";
    case 82:
        return (uint64_t)"Key usage keyCertSign invalid for non-CA cert";
    case 83:
        return (uint64_t)"Issuer name empty";
    case 84:
        return (uint64_t)"Subject name empty";
    case 85:
        return (uint64_t)"Missing Authority Key Identifier";
    case 86:
        return (uint64_t)"Missing Subject Key Identifier";
    case 87:
        return (uint64_t)"Empty Subject Alternative Name extension";
    case 88:
        return (uint64_t)"Subject empty and Subject Alt Name extension not critical";
    case 89:
        return (uint64_t)"Basic Constraints of CA cert not marked critical";
    case 90:
        return (uint64_t)"Authority Key Identifier marked critical";
    case 91:
        return (uint64_t)"Subject Key Identifier marked critical";
    case 92:
        return (uint64_t)"CA cert does not include key usage extension";
    case 93:
        return (uint64_t)"Using cert extension requires at least X509v3";
    case 94:
        return (uint64_t)"Certificate public key has explicit ECC parameters";
    default:
        __unreachable();
    }
}
