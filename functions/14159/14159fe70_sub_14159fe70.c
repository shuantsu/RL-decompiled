/* sub_14159fe70 @ 0x14159fe70
 * 84 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159fea7 (indirect)
 * tail calls:
 *   sub_1413ce6e0
 *   sub_1413ce6e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159fe70(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159fe70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_1413ce6e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fe70_2) == 104, "");

struct s_14159fe70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413ce6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fe70_0) == 104, "");

struct s_1413ce6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ce6e0_1; /* likely: accessed elsewhere (types.h) */

// 0x14159fe70 sub_14159fe70 (84 bytes)
// likely: that there is no result (heuristic)
void sub_14159fe70(struct s_14159fe70_0 *a1, uint64_t a2, struct s_14159fe70_2 *a3)
{
    if (a3 == NULL) {
        sub_1413ce6e0(a1->f0x60_64, 0); return;
    }
    if (a3->f0x60_64 == 0) {
        VCALL(a3, 20)(a3) /* likely */;
    }
    sub_1413ce6e0(a1->f0x60_64, a3->f0x60_64); return;
}
