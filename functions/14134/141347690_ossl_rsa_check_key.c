/* ossl_rsa_check_key @ 0x141347690
 * name: ossl_rsa_check_key (string, likely)
 * source (likely, from 2 reporter calls): providers\common\securitycheck.c:48-55
 * name from strings (likely, unique): "ossl_rsa_check_key" in providers\common\securitycheck.c:48-55
 * 227 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347697 __chkstk
 *   0x1413476da sub_1411f1920
 *   0x1413476f2 sub_1411f1a40
 *   0x14134770b sub_1411f1b40
 *   0x141347720 sub_14121dc20
 *   0x14134772c sub_1411f1920
 *   0x141347744 sub_1411f1a40
 *   0x14134775b sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdea8 "ossl_rsa_check_key"
 *   0x141ffdec0 "providers\\common\\securitycheck.c"
 *   0x141ffdee8 "operation: %d"
 *   0x141ffdef8 "invalid operation: %d"
 * interface:
 *   signature: i32@rax ossl_rsa_check_key(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121dc20_0; /* likely: accessed elsewhere (types.h) */

// 0x141347690 ossl_rsa_check_key (227 bytes)
// likely: the result (heuristic)
int32_t ossl_rsa_check_key(uint64_t a1, struct s_14121dc20_0 *a2, int32_t a3)
{
    bool v1;

    __chkstk();
    if (a3 > 512) {
        if (a3 == 1024 || a3 == 4096) goto L_141347718;
        v1 = a3 == 8192;
    } else {
        if (a3 == 512) goto L_141347718;
        if (((uint32_t)(a3 - 16) & 0xffffffef) == 0) {
            return 1;
        }
        v1 = a3 == 64;
    }
    if (!v1) {
        sub_1411f1920();
        sub_1411f1a40("providers\\common\\securitycheck.c", 55, "ossl_rsa_check_key");
        sub_1411f1b40(57, 0xc0103, "invalid operation: %d", (uint32_t)a3) /* likely */;
        return 0;
    }
L_141347718:
    if ((uint32_t)sub_14121dc20(a2, 0xf000) != 4096) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\common\\securitycheck.c", 48, "ossl_rsa_check_key");
    sub_1411f1b40(57, 178, "operation: %d", (uint32_t)a3) /* likely */;
    return 0;
}
