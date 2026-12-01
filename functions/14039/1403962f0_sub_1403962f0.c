/* sub_1403962f0 @ 0x1403962f0
 * 108 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140396306 sub_140393c60
 *   0x140396328 sub_1403adea0
 *   0x14039634f (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_1403962f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403962f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403962f0_0) == 12, "");

struct s_1403962f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403962f0_1) == 12, "");

struct s_1403962f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6080];
    uint64_t f0x17c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403962f0_32) == 6088, "");

// 0x1403962f0 sub_1403962f0 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1403962f0(struct s_1403962f0_0 *a1, struct s_1403962f0_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x8_32 != 0) {
        if (*(uint32_u *)sub_140393c60() != 0) {
            if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 6080), 0x100000000000) != 0) {
                return;
            }
        }
    }
    v1 = (void *)a1->f0x0_64;
    if (a2->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a2->f0x0_64;
    }
    VTCALL(v1, 0)(a1, v2, 760) /* likely */;
    return;
}
