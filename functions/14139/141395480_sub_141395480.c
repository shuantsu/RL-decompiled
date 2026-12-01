/* sub_141395480 @ 0x141395480
 * 96 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395494 sub_1413957c0
 *   0x1413954b9 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141395480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141395480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_141395480_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395480_0) == 56, "");

struct s_141395480_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141395480_1 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395480_1) == 32, "");

// 0x141395480 sub_141395480 (96 bytes)
// likely: that there is no result (heuristic)
void sub_141395480(struct s_141395480_0 *a1, struct s_141395480_1 *a2)
{
    uint64_t v1;
    void *v2;

    sub_1413957c0(a2->f0x18_64);
    v1 = a2->f0x18_64;
    a2->f0x18_64 = 0;
    a2->f0x10_64 = 0;
    v2 = (void *)a1->f0x0_64;
    VCALL(v2, 4)(v2, v1, 4096, 8) /* likely */;
    a2->f0x0_64 = a1->f0x30_64;
    a2->f0x8_64 = (uint64_t)&a1->f0x30_64;
    *(ptr_u *)(a1->f0x30_64 + 8) = a2;
    a1->f0x30_64 = (uint64_t)a2;
    return;
}
