/* sub_140a8b620 @ 0x140a8b620
 * 106 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8b648 (indirect)
 *   0x140a8b67f (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8b620(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8b620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8b620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b620_0) == 2784, "");

struct s_140a8b620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1328];
    uint64_t f0x530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b620_32) == 1336, "");

// 0x140a8b620 sub_140a8b620 (106 bytes)
// likely: that there is no result (heuristic)
void sub_140a8b620(struct s_140a8b620_0 *a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 153)(v1, *(uint64_u *)(a1->f0xad8_64 + 1328), 0) /* likely */;
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 93)(v2, 0, 0, 0.0, 256, 16, 0x3f800000) /* likely */;
    return;
}
