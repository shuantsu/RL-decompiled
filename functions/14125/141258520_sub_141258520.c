/* sub_141258520 @ 0x141258520
 * 51 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258527 __chkstk
 *   0x14125853c sub_1403cd130
 * tail calls:
 *   sub_1412a5190
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141258520(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141258520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141258520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258520_0) == 16, "");

struct s_141258520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258520_32) == 12, "");

struct s_1412a5190_0; /* likely: accessed elsewhere (types.h) */

// 0x141258520 sub_141258520 (51 bytes)
// likely: that there is no result (heuristic)
void sub_141258520(struct s_141258520_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = (int32_t)(*(uint32_u *)(a1->f0x8_64 + 8) << 3);
    sub_1412a5190(sub_1403cd130(a1), 31, v1); return;
}
