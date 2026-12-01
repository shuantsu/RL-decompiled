/* sub_140463f20 @ 0x140463f20
 * 143 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140463f4f sub_140446820
 *   0x140463f99 sub_1403e30d0
 * tail calls:
 *   sub_14044d210
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140463f20(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140463f20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140463f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463f20_0) == 133, "");

struct s_140463f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463f20_32) == 133, "");

// 0x140463f20 sub_140463f20 (143 bytes)
// likely: the result (heuristic)
uint64_t sub_140463f20(struct s_140463f20_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_140463f20_32 *v2;
    uint64_t v3;

    v1 = a1->f0x84_8;
    if (a2 != 0) {
        if (v1 != 1) {
            v2 = (struct s_140463f20_32 *)sub_140446820();
            v2->f0x84_8 = 1;
            v3 = a1->f0x60_64;
            v2->f0x60_64 = v3;
            sub_1403e30d0(v3, (void *)v2 + 104, (void *)v2 + 108, (void *)v2 + 112, (void *)v2 + 120, (void *)v2 + 124, (void *)v2 + 128, (void *)v2 + 116);
            a1 = (struct s_140463f20_0 *)v2;
        }
    } else if (v1 != 0) {
        return sub_14044d210(__noarg, a1->f0x60_64);
    }
    return (uint64_t)a1;
}
