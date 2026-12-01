/* sub_1416518a0 @ 0x1416518a0
 * 140 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416518e4 sub_141648280
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416518a0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141617030_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416518a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1416518a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416518a0_0) == 24, "");

struct s_1416518a0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1416518a0_32 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416518a0_32) == 40, "");

// 0x1416518a0 sub_1416518a0 (140 bytes)
// likely: that there is no result (heuristic)
void sub_1416518a0(struct s_1416518a0_0 *a1, uint16_t a2)
{
    struct s_1416518a0_32 *v1, *v3, *v4;
    uint64_t v2;

    v1 = (struct s_1416518a0_32 *)a1->f0x10_64;
    v2 = a1->f0x0_64;
    if (((uint64_t)a2 << 5) + v2 >= (uint64_t)v1 + 40 + ((uint64_t)v1->f0x2_16 << 5)) {
        v3 = (struct s_1416518a0_32 *)sub_141648280(a1, a2);
        v3->f0x18_64 = 0;
        v3->f0x20_64 = a1->f0x10_64;
        *(ptr_u *)(a1->f0x10_64 + 24) = v3;
        *(uint64_u *)(a1->f0x10_64 + 16) = a1->f0x0_64;
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_64 = (uint64_t)v3 + 40;
        a1->f0x0_64 = (uint64_t)v3 + 8;
        v4 = (struct s_1416518a0_32 *)a1->f0x10_64;
        v4->f0x0_16 = v4->f0x0_16 + 1;
        return;
    }
    a1->f0x8_64 = v2 + 32;
    v1->f0x0_16 = v1->f0x0_16 + 1;
    return;
}
