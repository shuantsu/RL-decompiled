/* DH_check_pub_key_ex @ 0x1412a7f30
 * name: DH_check_pub_key_ex (string, likely)
 * source (likely, from 3 reporter calls): crypto\dh\dh_check.c:224-228
 * name from strings (likely, unique): "DH_check_pub_key_ex" in crypto\dh\dh_check.c:224-228
 * 218 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7f37 __chkstk
 *   0x1412a7f4e sub_1412f36b0
 *   0x1412a7f65 sub_1411f1920
 *   0x1412a7f7d sub_1411f1a40
 *   0x1412a7f8c sub_1411f1b40
 *   0x1412a7f99 sub_1411f1920
 *   0x1412a7fb1 sub_1411f1a40
 *   0x1412a7fc0 sub_1411f1b40
 *   0x1412a7fcd sub_1411f1920
 *   0x1412a7fe5 sub_1411f1a40
 *   0x1412a7ff4 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba9b0 "crypto\\dh\\dh_check.c"
 *   0x141fba9d8 "DH_check_pub_key_ex"
 * interface:
 *   signature: i32@rax DH_check_pub_key_ex(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a7f30 DH_check_pub_key_ex (218 bytes)
// likely: the result (heuristic)
int32_t DH_check_pub_key_ex(void *a1, struct s_141213fa0_0 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    v1 = sub_1412f36b0(a1 + 8, a2, &shadow_0);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = shadow_0;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = v2;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 224, "DH_check_pub_key_ex");
        sub_1411f1b40(5, 124, 0) /* likely */;
        v3 = shadow_0;
    }
    if (((uint8_t)v3 & 2) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 226, "DH_check_pub_key_ex");
        sub_1411f1b40(5, 123, 0) /* likely */;
        v3 = shadow_0;
    }
    if (((uint8_t)v3 & 4) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_check.c", 228, "DH_check_pub_key_ex");
        sub_1411f1b40(5, 122, 0) /* likely */;
        v3 = shadow_0;
    }
    return v3 == 0;
}
