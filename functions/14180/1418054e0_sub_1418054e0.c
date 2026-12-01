/* sub_1418054e0 @ 0x1418054e0
 * 176 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418054fb sub_14186f800
 *   0x141805507 sub_14186f800
 *   0x14180551d sub_1418ac770
 *   0x141805545 sub_141807260
 *   0x14180556b sub_1418065d0
 * tail calls:
 *   sub_1418c7d60
 *   sub_141805910
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418054e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1418054e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418054e0_0) == 176, "");

struct s_141805910_2; /* likely: accessed elsewhere (types.h) */

struct s_1418054e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_1418ac770_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418054e0_1) == 392, "");

struct s_1418ac770_0; /* likely: accessed elsewhere (types.h) */

// 0x1418054e0 sub_1418054e0 (176 bytes)
// likely: that there is no result (heuristic)
void sub_1418054e0(struct s_1418054e0_0 *a1, struct s_1418054e0_1 *a2, struct s_141805910_2 *a3)
{
    uint64_t v1;

    if ((uint8_t)sub_14186f800() != 0) {
        if ((uint8_t)sub_14186f800() != 0) {
            if ((uint8_t)sub_1418ac770(a2->f0x180_64, a2, a3) == 0) {
                sub_1418c7d60(sub_141807260(a1->f0xa8_64 + 224, (void *)a2 + 8, a3 == NULL ? 0 : (uint64_t)a3 + 8) + 16); return;
            }
        }
    }
    v1 = sub_1418065d0(a1, a2, a3);
    sub_141805910(a1, a2, a3, v1); return;
}
