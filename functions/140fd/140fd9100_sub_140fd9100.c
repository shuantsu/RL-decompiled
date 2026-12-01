/* sub_140fd9100 @ 0x140fd9100
 * 157 bytes, 16 blocks, 45 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425185b8 g_1425185b8 read 8
 *   0x1425185c0 g_1425185c0 read 4
 * interface:
 *   signature: i64@rax sub_140fd9100(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd9100_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140fd9100_32 * */
            uint8_t _pad_0x8[4];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9100_0) == 16, "");

struct s_140fd9100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct s_140fd9100_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9100_32) == 664, "");

struct s_140fd9100_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140fd9100_33 * */
    uint64_t f0xe0_64; /* struct s_140fd9100_34 * */
    uint8_t _pad_0xe8[8];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9100_16) == 244, "");

struct s_140fd9100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9100_33) == 32, "");

struct s_140fd9100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9100_34) == 32, "");

struct s_140fd9100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9100_35) == 32, "");

// 0x140fd9100 sub_140fd9100 (157 bytes)
// likely: the result (heuristic)
void *sub_140fd9100(struct s_140fd9100_0 *a1)
{
    void *v1, *v3;
    struct s_140fd9100_32 *v2;
    struct s_140fd9100_16 *v4;
    struct s_140fd9100_33 *v5;
    struct s_140fd9100_34 *v6;
    struct s_140fd9100_16 *v7;
    struct s_140fd9100_35 *v8;

    v1 = *(ptr_u *)&g_1425185b8;
    v2 = (struct s_140fd9100_32 *)a1->f0x0_64;
    v3 = v1 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3);
    for (; v1 != v3; v1 = (uint64_t)v1 + 8) {
        v4 = *(ptr_u *)v1;
        v5 = (struct s_140fd9100_33 *)v4->f0xd8_64;
        if (v5 == NULL || v5->f0x18_64 != (uint64_t)v2) {
            if (a1->f0xc_8 != 4) continue;
            v6 = (struct s_140fd9100_34 *)v4->f0xe0_64;
            if (v6 == NULL || v6->f0x18_64 != (uint64_t)v2) continue;
        }
        if (v4->f0xf0_32 != 0) {
            a1->f0xc_32 = a1->f0xc_32 | 0x100;
        }
        return (void *)v4;
    }
    v7 = (struct s_140fd9100_16 *)v2->f0x290_64;
    if (v7 == NULL) {
        return NULL;
    }
    v8 = (struct s_140fd9100_35 *)v7->f0xd8_64;
    if (v8 == NULL || v8->f0x18_64 != (uint64_t)v2) {
        return a1->f0xc_8 == 4 ? (void *)v7 : NULL;
    }
    return (void *)v7;
}
