/* sub_14144d0e0 @ 0x14144d0e0
 * 109 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144d0f4 sub_14144dfb0
 *   0x14144d11c sub_1413a8f60
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 * interface:
 *   signature: void sub_14144d0e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144ccd0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14144d0e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1608];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d0e0_0) == 1624, "");

struct s_14144d0e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14144d0e0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d0e0_1) == 24, "");

struct s_14144d0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d0e0_32) == 16, "");

// 0x14144d0e0 sub_14144d0e0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_14144d0e0(struct s_14144d0e0_0 *a1, struct s_14144d0e0_1 *a2)
{
    void *v1;

    sub_14144dfb0((void *)a1 + 32, a2);
    *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
    *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
    sub_1413a8f60(*(uint64_u *)&g_142520510, a2, a2->f0x10_64);
    a1->f0x650_64 = a1->f0x650_64 - a2->f0x10_64;
    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 5)(v1, a2, a2->f0x10_64, 4096) /* likely */; return;
}
