/* sub_141366ec0 @ 0x141366ec0
 * 297 bytes, 6 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141366f27 sub_141365f90
 *   0x141366f5e (indirect)
 *   0x141366fcd sub_141365d80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141366ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366ec0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141366ec0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366ec0_1) == 40, "");

struct s_141366ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141366ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366ec0_0) == 32, "");

struct s_141366ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366ec0_32) == 16, "");

struct s_141366ec0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct s_141366ec0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366ec0_16) == 64, "");

// 0x141366ec0 sub_141366ec0 (297 bytes)
// likely: the result (heuristic)
void *sub_141366ec0(struct s_141366ec0_0 *a1, struct s_141366ec0_1 *a2)
{
    struct s_141366ec0_32 *v1;
    int64_t v2;
    struct s_141366ec0_16 *v3;
    void *v4;
    struct s_141366ec0_16 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141366ec0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = sub_141365f90((void *)a1 + 24, a2, (((((uint64_t)a2->f0x9_8 << 2) ^ a2->f0x8_8) << 2) ^ *(uint32_u *)a2->f0x20_64 ^ (a2->f0x10_64 >> 2) ^ a2->f0x4_32 ^ a2->f0x18_64 ^ a2->f0x0_32) & v1->f0x8_64);
        if (v2 >= 0) {
            v3 = *(ptr_u *)(a1->f0x18_64 + v2 * 24 + 32);
            v3->f0x8_32 = v3->f0x8_32 + 1;
            return (void *)v3;
        }
    }
    v4 = (void *)a1->f0x10_64;
    v5 = (struct s_141366ec0_16 *)VCALL(v4, 28)(v4) /* likely */;
    shadow_0 = (uint64_t)v5;
    if (v5 != NULL) {
        sub_141365d80((void *)a1 + 24, (void *)a1 + 24, &shadow_0, ((((uint64_t)v5->f0x19_8 << 2) ^ v5->f0x18_8) << 2) ^ *(uint32_u *)v5->f0x30_64 ^ (v5->f0x20_64 >> 2) ^ v5->f0x14_32 ^ v5->f0x28_64 ^ v5->f0x10_32);
        v5->f0x38_64 = (uint64_t)a1;
        return (void *)v5;
    }
    return (void *)v5;
}
