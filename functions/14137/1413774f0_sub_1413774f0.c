/* sub_1413774f0 @ 0x1413774f0
 * 194 bytes, 4 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137755e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413774f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413774f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413774f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[40];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64; /* struct s_1413774f0_32 * */
    uint64_t f0x98_64; /* struct s_1413774f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413774f0_0) == 160, "");

struct s_1413774f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413774f0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413774f0_32) == 56, "");

// 0x1413774f0 sub_1413774f0 (194 bytes)
// likely: the result (heuristic)
struct s_1413774f0_0 *sub_1413774f0(struct s_1413774f0_0 *a1, void *a2, void *a3)
{
    struct s_1413774f0_32 *v1;

    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)&a1->f0x18_64;
    a1->f0x20_64 = (uint64_t)&a1->f0x18_64;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = (uint64_t)&a1->f0x40_64;
    a1->f0x48_64 = (uint64_t)&a1->f0x40_64;
    a1->f0x50_64 = (uint64_t)&a1->f0x50_64;
    a1->f0x58_64 = (uint64_t)&a1->f0x50_64;
    a1->f0x88_8 = 0;
    a1->f0x90_64 = (uint64_t)&a1->f0x90_64;
    a1->f0x98_64 = (uint64_t)&a1->f0x90_64;
    v1 = (struct s_1413774f0_32 *)VCALL(a3, 10)(a3, 56, 0) /* likely */;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)a3;
        v1->f0x18_64 = 8192;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
    }
    v1->f0x0_64 = a1->f0x90_64;
    v1->f0x8_64 = (uint64_t)&a1->f0x90_64;
    *(ptr_u *)(a1->f0x90_64 + 8) = v1;
    a1->f0x90_64 = (uint64_t)v1;
    return a1;
}
