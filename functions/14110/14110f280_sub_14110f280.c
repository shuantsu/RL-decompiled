/* sub_14110f280 @ 0x14110f280
 * 133 bytes, 15 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14110f280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110f280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f280_0) == 48, "");

struct s_14110f280_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[248];
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[260];
            uint32_t f0x104_32;
            uint8_t _pad1_0x108[4];
            uint32_t f0x10c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f280_1) == 272, "");

struct s_14110f280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f280_32) == 40, "");

struct s_14110f280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f280_33) == 96, "");

struct s_14110f280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f280_34) == 40, "");

struct s_14110f280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f280_35) == 96, "");

// 0x14110f280 sub_14110f280 (133 bytes)
// likely: that there is no result (heuristic)
void sub_14110f280(struct s_14110f280_0 *a1, struct s_14110f280_1 *a2, void *a3)
{
    uint64_t v1, v5;
    struct s_14110f280_32 *v2;
    uint32_t v3, v7;
    struct s_14110f280_33 *v4;
    struct s_14110f280_34 *v6;
    struct s_14110f280_35 *v8;

    a1->f0x0_64 = (uint64_t)a3;
    v1 = a2->f0xf8_64;
    a1->f0x8_64 = v1;
    if ((uint32_t)(v1 >> 32) != 0) {
        v2 = a3 + (v1 >> 32);
    } else {
        v2 = NULL;
    }
    v3 = v2->f0x24_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = a3 + v3;
    }
    a1->f0x10_64 = v4->f0x58_64;
    if (a2->f0x104_32 != 0) {
        v5 = a2->f0x100_64;
        a1->f0x18_64 = v5;
        if ((uint32_t)(v5 >> 32) != 0) {
            v6 = a3 + (v5 >> 32);
        } else {
            v6 = NULL;
        }
        v7 = v6->f0x24_32;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v8 = a3 + v7;
        }
        a1->f0x20_64 = v8->f0x58_64;
    }
    if (a2->f0x10c_32 != 0) {
        a1->f0x28_64 = a2->f0x108_64;
    }
    return;
}
