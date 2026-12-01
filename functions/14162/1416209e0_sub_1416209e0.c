/* sub_1416209e0 @ 0x1416209e0
 * 157 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141620a0d sub_141620a80
 *   0x141620a2a sub_141620c90
 *   0x141620a47 sub_141620c90
 *   0x141620a58 sub_141622fa0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416209e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161f1e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141620a80_3; /* likely: accessed elsewhere (types.h) */

struct s_141620a80_2; /* likely: accessed elsewhere (types.h) */

struct s_141620c90_0; /* likely: accessed elsewhere (types.h) */

// 0x1416209e0 sub_1416209e0 (157 bytes)
// likely: the result (heuristic)
void *sub_1416209e0(struct s_141620c90_0 *a1, void *a2, struct s_141620a80_2 *a3, struct s_141620a80_3 *a4, uint32_t a5)
{
    uint8_t local_18[1];
    uint8_t local_17[15];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    if (*(uint8_t *)sub_141620a80(a1, &shadow_1, a3, a4) != 0) {
        if (*(uint8_t *)sub_141620c90(a1, local_18, a3, a4, 1) != 0) {
            if (*(uint8_t *)sub_141620c90(a1, local_17, a3, a4, 0) != 0) {
                sub_141622fa0(a1, a5);
                *(uint8_t *)a2 = 1;
                return a2;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
