/* sub_140a9cfd0 @ 0x140a9cfd0
 * 82 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9cff1 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a9cfd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9cfd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a9cfd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9cfd0_0) == 2784, "");

struct s_140a9cfd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[56];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9cfd0_32) == 312, "");

// 0x140a9cfd0 sub_140a9cfd0 (82 bytes)
// likely: that there is no result (heuristic)
void sub_140a9cfd0(struct s_140a9cfd0_0 *a1)
{
    void *v1, *v3;
    struct s_140a9cfd0_32 *v2;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 65)(v1, *(uint64_u *)(a1->f0xad8_64 + 240)) /* likely */;
    v2 = (struct s_140a9cfd0_32 *)a1->f0xad8_64;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 153)(v3, v2->f0xd0_64, v2->f0x130_64) /* likely */; return;
}
