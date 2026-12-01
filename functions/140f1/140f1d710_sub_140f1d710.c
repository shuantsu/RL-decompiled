/* sub_140f1d710 @ 0x140f1d710
 * 113 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1d720 sub_140f4c950
 *   0x140f1d72a sub_1403378d0
 *   0x140f1d747 sub_140ea9c30
 *   0x140f1d75b sub_140ea9c30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f1d710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ea9c30_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f1d710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d710_1) == 104, "");

struct s_140ea9c30_1; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f1d710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d710_32) == 280, "");

// 0x140f1d710 sub_140f1d710 (113 bytes)
// likely: the result (heuristic)
int32_t sub_140f1d710(struct s_140ea9c30_1 *a1, struct s_140f1d710_1 *a2)
{
    struct s_140f1d710_32 *v1;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140f1d710_32 *)sub_1403378d0(sub_140f4c950(), 0);
    if (a2->f0x60_64 != v1->f0x110_64) {
        if ((uint32_t)sub_140ea9c30(shadow_1, a1, a2) != 0) {
            if ((uint32_t)sub_140ea9c30(shadow_1, a2, a1) != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
