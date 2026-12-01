/* sub_1416e83f0 @ 0x1416e83f0
 * 304 bytes, 23 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e845d sub_1416e8730
 *   0x1416e847c sub_1416e8940
 *   0x1416e849b sub_1416e8610
 *   0x1416e84b6 sub_1416e8d70
 *   0x1416e84e1 sub_1416e8be0
 *   0x1416e8508 sub_1416e9e30
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e83f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e8610_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1416e8610_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e83f0 sub_1416e83f0 (304 bytes)
// likely: the result (heuristic)
int32_t sub_1416e83f0(struct s_1416e8610_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    void *v2, *v4, *v5, *v6, *v7, *v8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_2 = a3;
    shadow_3 = a4;
    if (a1 == NULL) {
        return 48;
    }
    v1 = (uint32_t)a2 & 0xf00000;
    if (v1 > 0x400000) {
        if (v1 == 0x500000) {
            v2 = (void *)shadow_2;
            if (v2 == NULL || (uint32_t)a2 != 0x50002c) {
                v3 = 48;
            } else {
                *(uint64_u *)v2 = sub_1416e9e30(a1, 0);
                v3 = 0;
            }
        } else if (v1 != 0x600000) {
            v3 = 48;
        } else {
            v4 = (void *)shadow_2;
            if (v4 != NULL) {
                return sub_1416e8be0(a1, a2, v4);
            }
            v3 = 48;
        }
    } else if (v1 == 0x400000) {
        v5 = (void *)shadow_2;
        if (v5 != NULL) {
            return sub_1416e8d70(a1, a2, v5);
        }
        v3 = 48;
    } else if (v1 == 0x100000) {
        v6 = (void *)shadow_2;
        if (v6 != NULL) {
            return sub_1416e8610(a1, a2, v6);
        }
        v3 = 48;
    } else if (v1 == 0x200000) {
        v7 = (void *)shadow_2;
        if (v7 != NULL) {
            return sub_1416e8940(a1, a2, v7);
        }
        v3 = 48;
    } else if (v1 != 0x300000) {
        v3 = 48;
    } else {
        v8 = (void *)shadow_2;
        if (v8 != NULL) {
            return sub_1416e8730(a1, a2, v8);
        }
        v3 = 48;
    }
    return v3;
}
