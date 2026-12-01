/* sub_141805210 @ 0x141805210
 * 59 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141805227 sub_14187dc80
 *   0x14180523b sub_1418055a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141805210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141805210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805210_1) == 136, "");

struct s_1418055a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141805210_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805210_2) == 76, "");

// 0x141805210 sub_141805210 (59 bytes)
// likely: that there is no result (heuristic)
void sub_141805210(struct s_1418055a0_0 *a1, struct s_141805210_1 *a2, struct s_141805210_2 *a3)
{
    sub_14187dc80(a2, a3->f0x48_32);
    if (a2->f0x84_32 == 0) {
        sub_1418055a0(a1, a2);
    }
    return;
}
