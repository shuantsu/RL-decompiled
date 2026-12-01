/* bitstr_cb @ 0x1412a5f90
 * name: bitstr_cb (string, likely)
 * source (likely, from 2 reporter calls): crypto\asn1\asn1_gen.c:752-756
 * name from strings (likely, unique): "bitstr_cb" in crypto\asn1\asn1_gen.c:752-756
 * 227 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a5fa0 __chkstk
 *   0x1412a5fbf strtoul (import)
 *   0x1412a5fe2 sub_1411f1920
 *   0x1412a5ffa sub_1411f1a40
 *   0x1412a600c sub_1411f1b40
 *   0x1412a602e sub_141237fe0
 *   0x1412a6037 sub_1411f1920
 *   0x1412a604f sub_1411f1a40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba760 "crypto\\asn1\\asn1_gen.c"
 *   0x141fba7e0 "bitstr_cb"
 * interface:
 *   signature: i32@rax bitstr_cb(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a5f90 bitstr_cb (227 bytes)
// likely: the result (heuristic)
int32_t bitstr_cb(void *a1, int32_t a2, struct s_141237fe0_0 *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = strtoul(a1, &shadow_0, 10) /* likely */;
    v2 = (void *)shadow_0;
    if (v2 != NULL && *(uint8_t *)v2 != 0) {
        if ((uint64_t)v2 != (uint64_t)a1 + a2) {
            return 0;
        }
    }
    if ((int32_t)v1 > -1) {
        if ((uint32_t)sub_141237fe0(a3, (uint32_t)v1, 1) != 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 756, "bitstr_cb");
        v3 = 0xc0100;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 752, "bitstr_cb");
        v3 = 187;
    }
    sub_1411f1b40(13, v3, 0) /* likely */;
    return 0;
}
