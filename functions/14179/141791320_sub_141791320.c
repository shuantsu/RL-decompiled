/* sub_141791320 @ 0x141791320
 * 208 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbe94
 * calls:
 *   0x141791344 sub_14177b770
 *   0x141791361 sub_14177bcf0
 *   0x141791388 sub_14177bcf0
 *   0x1417913ab sub_1417a0a80
 *   0x1417913b8 sub_1417a0a80
 *   0x1417913cc sub_141791400
 *   0x1417913db sub_14177b830
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141791320(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141790c60_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141791400_0; /* likely: accessed elsewhere (types.h) */

// 0x141791320 sub_141791320 (208 bytes)
// likely: that there is no result (heuristic)
void sub_141791320(struct s_141791400_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_38 = 0xfffffffffffffffe;
    sub_14177b770(&local_30);
    local_18 = 0;
    v1 = local_2c;
    if (v1 != local_30) {
        v2 = v1;
    } else {
        sub_14177bcf0(&local_30, 1);
        v2 = local_2c;
    }
    *(uint32_u *)(local_28 + ((uint64_t)v2 << 2)) = a2;
    v3 = local_2c + 1;
    local_2c = v3;
    if (v3 != local_30) {
        v4 = v3;
    } else {
        sub_14177bcf0(&local_30, 1);
        v4 = local_2c;
    }
    *(uint32_u *)(local_28 + ((uint64_t)v4 << 2)) = 0xffffffff;
    v5 = local_2c;
    local_2c = v5 + 1;
    if (v5 != -1) {
        do {
            sub_1417a0a80(&local_30, &shadow_3);
            sub_1417a0a80(&local_30, &shadow_1);
            sub_141791400(a1, &local_30, shadow_3, shadow_1);
        } while (local_2c != 0);
    }
    sub_14177b830(&local_30);
    return;
}
