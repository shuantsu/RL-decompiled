/* sub_141874d50 @ 0x141874d50
 * 121 bytes, 3 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141874d50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141874d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874d50_0) == 64, "");

struct s_141874d50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874d50_1) == 28, "");

struct s_141874d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874d50_32) == 312, "");

// 0x141874d50 sub_141874d50 (121 bytes)
// likely: the result (heuristic)
struct s_141874d50_1 *sub_141874d50(struct s_141874d50_0 *a1, struct s_141874d50_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_141874d50_32 *v3;

    v1 = (void *)a1->f0x38_64;
    v2 = v1 == NULL ? 376 : (uint64_t)v1 + 368;
    if (*(uint64_u *)v2 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0x3f800000;
        return a2;
    }
    v3 = *(ptr_u *)v2;
    a2->f0x0_32 = v3->f0x11c_32;
    a2->f0x4_32 = v3->f0x120_32;
    a2->f0x8_32 = v3->f0x124_32;
    a2->f0xc_32 = v3->f0x128_32;
    a2->f0x10_32 = v3->f0x12c_32;
    a2->f0x14_32 = v3->f0x130_32;
    a2->f0x18_32 = v3->f0x134_32;
    return a2;
}
