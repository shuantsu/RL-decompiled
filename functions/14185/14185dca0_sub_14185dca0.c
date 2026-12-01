/* sub_14185dca0 @ 0x14185dca0
 * 159 bytes, 6 blocks, 48 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14185dca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185dca0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185dca0_1) == 12, "");

struct s_14185dca0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[12];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185dca0_0) == 60, "");

struct s_14185dca0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185dca0_2) == 12, "");

struct s_14185dca0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185dca0_3) == 36, "");

// 0x14185dca0 sub_14185dca0 (159 bytes)
// likely: that there is no result (heuristic)
void sub_14185dca0(struct s_14185dca0_0 *a1, struct s_14185dca0_1 *a2, struct s_14185dca0_2 *a3, struct s_14185dca0_3 *a4)
{
    a1->f0xc_32 = a2->f0x0_32;
    a1->f0x10_32 = a2->f0x4_32;
    a1->f0x14_32 = a2->f0x8_32;
    if (a3 == NULL) {
        a1->f0x4_64 = 0;
        a1->f0x0_32 = 0;
    } else {
        a1->f0x0_32 = a3->f0x0_32;
        a1->f0x4_32 = a3->f0x4_32;
        a1->f0x8_32 = a3->f0x8_32;
    }
    if (a4 == NULL) {
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_32 = 0x3f800000;
        a1->f0x28_32 = 0x3f800000;
        a1->f0x18_32 = 0x3f800000;
        return;
    }
    a1->f0x18_32 = a4->f0x0_32;
    a1->f0x24_32 = a4->f0x4_32;
    a1->f0x30_32 = a4->f0x8_32;
    a1->f0x1c_32 = a4->f0xc_32;
    a1->f0x28_32 = a4->f0x10_32;
    a1->f0x34_32 = a4->f0x14_32;
    a1->f0x20_32 = a4->f0x18_32;
    a1->f0x2c_32 = a4->f0x1c_32;
    a1->f0x38_32 = a4->f0x20_32;
    return;
}
