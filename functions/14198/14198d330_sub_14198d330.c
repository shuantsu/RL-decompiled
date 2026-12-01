/* sub_14198d330 @ 0x14198d330
 * 277 bytes, 5 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198d357 sub_14198d2a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14198d330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14198cb80_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14198d330_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d330_1) == 98, "");

struct s_14198d330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d330_0) == 16, "");

// 0x14198d330 sub_14198d330 (277 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14198d330(struct s_14198d330_0 *a1, struct s_14198d330_1 *a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0x8_32;
    if (v1 <= a1->f0xc_32) {
        sub_14198d2a0(a1, (uint32_t)(((uint64_t)v1 << 1) + 1));
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = a1->f0xc_32;
    }
    v2 = (uint64_t)a1->f0xc_32 * 100 + a1->f0x0_64;
    *(uint32_u *)v2 = a2->f0x0_32;
    *(uint32_u *)(v2 + 4) = a2->f0x4_32;
    *(uint32_u *)(v2 + 8) = a2->f0x8_32;
    *(uint32_u *)(v2 + 12) = a2->f0xc_32;
    *(uint32_u *)(v2 + 16) = a2->f0x10_32;
    *(uint32_u *)(v2 + 20) = a2->f0x14_32;
    *(uint32_u *)(v2 + 24) = a2->f0x18_32;
    *(uint32_u *)(v2 + 28) = a2->f0x1c_32;
    *(uint32_u *)(v2 + 32) = a2->f0x20_32;
    *(uint32_u *)(v2 + 36) = a2->f0x24_32;
    *(uint32_u *)(v2 + 40) = a2->f0x28_32;
    *(uint32_u *)(v2 + 44) = a2->f0x2c_32;
    *(uint32_u *)(v2 + 48) = a2->f0x30_32;
    *(uint32_u *)(v2 + 52) = a2->f0x34_32;
    *(uint32_u *)(v2 + 56) = a2->f0x38_32;
    *(uint32_u *)(v2 + 60) = a2->f0x3c_32;
    *(uint32_u *)(v2 + 64) = a2->f0x40_32;
    *(uint32_u *)(v2 + 68) = a2->f0x44_32;
    *(uint32_u *)(v2 + 72) = a2->f0x48_32;
    *(uint32_u *)(v2 + 76) = a2->f0x4c_32;
    *(uint32_u *)(v2 + 80) = a2->f0x50_32;
    *(uint32_u *)(v2 + 84) = a2->f0x54_32;
    *(uint32_u *)(v2 + 88) = a2->f0x58_32;
    *(uint32_u *)(v2 + 92) = a2->f0x5c_32;
    *(uint8_t *)(v2 + 96) = a2->f0x60_8;
    *(uint8_t *)(v2 + 97) = a2->f0x61_8;
    v3 = a1->f0xc_32;
    v4 = (void *)((uint64_t)v3 * 100 + a1->f0x0_64);
    a1->f0xc_32 = v3 + 1;
    return v4;
}
