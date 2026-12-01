/* sub_1413d2660 @ 0x1413d2660
 * 251 bytes, 16 blocks, 53 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413d2660(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d2660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413d2660_32 * */
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64; /* struct s_1413d2660_36 * */
    uint64_t f0x98_64; /* struct s_1413d2660_37 * */
    uint64_t f0xa0_64; /* struct s_1413d2660_35 * */
    uint64_t f0xa8_64; /* struct s_1413d2660_34 * */
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2660_0) == 188, "");

struct s_1413d2660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d2660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2660_32) == 24, "");

struct s_1413d2660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17192];
    uint64_t f0x4328_64; /* pointer */
    uint64_t f0x4330_64;
    uint8_t _pad_0x4338[8];
    uint32_t f0x4340_32;
    uint32_t f0x4344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2660_33) == 17224, "");

struct s_1413d2660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2660_34) == 168, "");

struct s_1413d2660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2660_35) == 176, "");

struct s_1413d2660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2660_36) == 160, "");

struct s_1413d2660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2660_37) == 152, "");

// 0x1413d2660 sub_1413d2660 (251 bytes)
// likely: the result (heuristic)
uint64_t sub_1413d2660(struct s_1413d2660_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_1413d2660_33 *v2;
    uint64_t v3, v11;
    uint8_t v6;
    struct s_1413d2660_34 *v7;
    struct s_1413d2660_35 *v8;
    struct s_1413d2660_36 *v9;
    struct s_1413d2660_37 *v10;

    v1 = a1->f0xb8_32;
    v2 = *(ptr_u *)(a1->f0x20_64 + 16);
    if (((uint8_t)(v1 >> 21) & 1) == 0) {
        v3 = v1 >> 21;
    } else {
        v4 = v2->f0x4340_32;
        if (((uint8_t)(v4 >> 19) & 1) != 0) {
            v3 = v4 >> 19;
        } else {
            v5 = v2->f0x4344_32;
            v6 = (uint8_t)(v5 >> 3) ^ (uint8_t)(v1 >> 23);
            if ((v6 & 1) != 0) {
                v3 = ((uint64_t)(v5 >> 3) & 0xffffffffffffff00) | v6;
            } else {
                v7 = (struct s_1413d2660_34 *)a1->f0xa8_64;
                v3 = a1->f0xa0_64;
                if (v7 == NULL) {
                    v2->f0x4330_64 = v3;
                } else {
                    v7->f0xa0_64 = v3;
                }
                v8 = (struct s_1413d2660_35 *)a1->f0xa0_64;
                if (v8 != NULL) {
                    v3 = a1->f0xa8_64;
                    v8->f0xa8_64 = v3;
                }
            }
        }
        a1->f0xb8_32 = a1->f0xb8_32 & 0xff9fffff;
        a1->f0xa8_64 = 0;
        a1->f0xa0_64 = 0;
    }
    v9 = (struct s_1413d2660_36 *)a1->f0x90_64;
    if (v9 != NULL) {
        v3 = a1->f0x98_64;
        v9->f0x98_64 = v3;
    }
    v10 = (struct s_1413d2660_37 *)a1->f0x98_64;
    if (v10 != NULL) {
        v11 = a1->f0x90_64;
        v10->f0x90_64 = v11;
        a1->f0x98_64 = 0;
        a1->f0x90_64 = 0;
        return v11;
    }
    if (v2->f0x4328_64 == (uint64_t)a1) {
        v3 = a1->f0x90_64;
        v2->f0x4328_64 = v3;
    }
    a1->f0x98_64 = 0;
    a1->f0x90_64 = 0;
    return v3;
}
