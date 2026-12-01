/* sub_141294cc0 @ 0x141294cc0
 * 199 bytes, 15 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141294cd0 __chkstk
 *   0x141294cfb sub_141294d90
 *   0x141294d1b sub_141294d90
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141294cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141294d90_0; /* likely: accessed elsewhere (types.h) */

// 0x141294cc0 sub_141294cc0 (199 bytes)
// likely: the result (heuristic)
int32_t sub_141294cc0(void *a1, void *a2, struct s_141294d90_0 *a3, struct s_141294d90_0 *a4)
{
    int32_t v1, v2, v4;
    bool v3;
    uint32_t v5;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    __chkstk();
    if ((uint32_t)sub_141294d90(a3, 0, 0, &local_14, &local_c) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141294d90(a4, 0, 0, &local_18, &local_10) == 0) {
        return 0;
    }
    v1 = local_18 - local_14;
    v2 = local_10 - local_c;
    if (v1 < 1) {
        v3 = v1 < 0;
        v4 = v2;
        v5 = v1;
    } else {
        if (v2 > -1) {
            v5 = v1;
            v4 = v2;
        } else {
            v5 = v1 - 1;
            v4 = v2 + 86400;
        }
        v3 = (v5 >> 31) & 1;
    }
    if (v3) {
        if (v4 >= 1) {
            v5 = v5 + 1;
            v4 = v4 + -86400;
        }
    }
    if (a1 != NULL) {
        *(uint32_u *)a1 = v5;
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = v4;
    }
    return 1;
}
