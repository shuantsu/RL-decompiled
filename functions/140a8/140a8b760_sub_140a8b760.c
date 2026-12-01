/* sub_140a8b760 @ 0x140a8b760
 * 455 bytes, 19 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8b798 (indirect)
 *   0x140a8b7e1 (indirect)
 *   0x140a8b810 (indirect)
 *   0x140a8b839 (indirect)
 *   0x140a8b86e (indirect)
 *   0x140a8b889 (indirect)
 *   0x140a8b8b6 (indirect)
 *   0x140a8b8d1 (indirect)
 *   0x140a8b8f4 (indirect)
 *   0x140a8b90d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8b760(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8b760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8b760_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b760_0) == 2784, "");

struct s_140a8b760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[88];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b760_32) == 312, "");

// 0x140a8b760 sub_140a8b760 (455 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140a8b760(struct s_140a8b760_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3;
    struct s_140a8b760_32 *v2;

    if ((a2 & 4) != 0) {
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 64)(v1, *(uint64_u *)(a1->f0xad8_64 + 208), a3, a4) /* likely */;
    }
    v2 = (struct s_140a8b760_32 *)a1->f0xad8_64;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 153)(v3, v2->f0xd0_64, v2->f0x130_64) /* likely */;
    return;
}
