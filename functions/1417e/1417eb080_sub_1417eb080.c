/* sub_1417eb080 @ 0x1417eb080
 * 176 bytes, 13 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417eb080(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417eb080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_1417eb080_33 * */
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb080_0) == 125, "");

struct s_1417eb080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb080_32) == 208, "");

struct s_1417eb080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb080_33) == 26, "");

struct s_1417eb080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[624];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb080_34) == 716, "");

struct s_1417eb080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[624];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb080_35) == 716, "");

// 0x1417eb080 sub_1417eb080 (176 bytes)
// likely: that there is no result (heuristic)
void sub_1417eb080(struct s_1417eb080_0 *a1)
{
    uint8_t v1;
    void *v2, *v6, *v7;
    uint32_t v3;
    struct s_1417eb080_33 *v4;
    uint16_t v5;
    struct s_1417eb080_34 *v8;
    struct s_1417eb080_35 *v9;

    v1 = a1->f0x7c_8;
    if ((v1 & 1) != 0) {
        return;
    }
    a1->f0x7c_8 = v1 | 1;
    v2 = (void *)a1->f0x38_64;
    v3 = *(uint32_u *)(*(uint64_u *)(v2 == NULL ? 384 : (uint64_t)v2 + 376) + 204);
    v4 = (struct s_1417eb080_33 *)a1->f0x58_64;
    a1->f0x74_32 = v3;
    v5 = v4->f0x18_16;
    if (v5 == 0) {
        v4->f0x14_32 = v3;
    }
    v4->f0x18_16 = v5 + 1;
    v6 = (void *)a1->f0x38_64;
    v7 = (void *)a1->f0x40_64;
    v8 = *(ptr_u *)(v6 == NULL ? 376 : (uint64_t)v6 + 368);
    v9 = *(ptr_u *)(v7 == NULL ? 376 : (uint64_t)v7 + 368);
    if (v8 == NULL) {
        if (v9 == NULL) {
            a1->f0x50_32 = a1->f0x50_32 | 0x8020;
            return;
        }
        v9->f0x54_32 = v9->f0x54_32 + 1;
    } else {
        if (v9 == NULL) {
            v8->f0x54_32 = v8->f0x54_32 + 1;
        }
        v8->f0x2c8_32 = v8->f0x2c8_32 + 1;
    }
    if (v9 != NULL) {
        v9->f0x2c8_32 = v9->f0x2c8_32 + 1;
    }
    a1->f0x50_32 = a1->f0x50_32 | 0x8020;
    return;
}
