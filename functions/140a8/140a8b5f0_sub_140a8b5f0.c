/* sub_140a8b5f0 @ 0x140a8b5f0
 * 38 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8b5f0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8b5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8b5f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b5f0_0) == 2784, "");

struct s_140a8b5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[920];
    uint64_t f0x4d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b5f0_32) == 1240, "");

// 0x140a8b5f0 sub_140a8b5f0 (38 bytes)
// likely: that there is no result (heuristic)
void sub_140a8b5f0(struct s_140a8b5f0_0 *a1)
{
    struct s_140a8b5f0_32 *v1;
    void *v2;

    v1 = (struct s_140a8b5f0_32 *)a1->f0xad8_64;
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 153)(v2, v1->f0x4d0_64, v1->f0x130_64) /* likely */; return;
}
