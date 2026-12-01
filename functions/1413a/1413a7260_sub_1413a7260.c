/* sub_1413a7260 @ 0x1413a7260
 * 165 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a72c9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a7260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a6fe0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413a7260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1413a7260_2 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7260_0) == 105, "");

struct s_1413a7260_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413a7260_32 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7260_2) == 56, "");

struct s_1413a7260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7260_32) == 56, "");

// 0x1413a7260 sub_1413a7260 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1413a7260(struct s_1413a7260_0 *a1, uint64_t a2, struct s_1413a7260_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a5;
    v2 = a6;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x18_64 = v2;
    a1->f0x20_64 = (uint64_t)a3;
    v3 = *(uint64_u *)(a3->f0x20_64 + 48);
    a1->f0x28_64 = v3;
    if (v3 == 0) {
        a1->f0x40_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x30_64 = 0;
    } else {
        VCALL(v1, 63)(v1, *(uint32_u *)(a3->f0x20_64 + 16), v3, (void *)a1 + 48, (void *)a1 + 56, (void *)a1 + 64, 0) /* likely */;
    }
    a1->f0x48_32 = 0;
    v4 = a3->f0x30_64;
    a1->f0x60_64 = v4;
    a1->f0x58_64 = v4;
    a1->f0x50_64 = v4;
    a1->f0x68_8 = 0;
    return;
}
