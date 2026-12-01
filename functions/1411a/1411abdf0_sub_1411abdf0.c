/* sub_1411abdf0 @ 0x1411abdf0
 * 269 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411abe05 __chkstk
 *   0x1411abe33 sub_1411ac090
 *   0x1411abe4d sub_1411ac090
 *   0x1411abe69 sub_141202d50
 *   0x1411abe8f sub_1411e81e0
 *   0x1411abecb sub_1411a7280
 *   0x1411abed5 sub_1411a71d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411abdf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a71d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a7280_0; /* likely: accessed elsewhere (types.h) */

// 0x1411abdf0 sub_1411abdf0 (269 bytes)
// likely: the result (heuristic)
int32_t sub_1411abdf0(struct s_1411a7280_0 *a1, struct s_1411a71d0_0 *a2, struct s_1411e81e0_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v5, v6;
    uint64_t v3, v7;
    uint32_t local_18;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a4 == 0 ? a4 : 4096;
    if (a5 == 0) {
        if ((uint32_t)sub_1411ac090(a1, a2, a3, v1 | 0x60011) == 0) {
            return 397;
        }
    } else if ((uint32_t)sub_1411ac090(a1, a2, a3, v1 | 0x60010) == 0) {
        return 399;
    }
    v2 = v1 | 0x60012;
    if ((sub_141202d50(a3) >> 13) & 1) {
        return 1;
    }
    v3 = sub_1411e81e0(a3, &shadow_3, &local_18, &a5, 0);
    v4 = shadow_3;
    v5 = (uint32_t)v3 == 0 ? 0xffffffff : a5;
    a5 = v5;
    v6 = v4 == 0 ? local_18 : v4;
    shadow_3 = v6;
    if (a1 == NULL) {
        v7 = sub_1411a71d0(a2, v2, v5, v6, a3);
    } else {
        v7 = sub_1411a7280(a1, v2, v5, v6, a3);
    }
    if ((uint32_t)v7 == 0) {
        return 398;
    }
    return 1;
}
