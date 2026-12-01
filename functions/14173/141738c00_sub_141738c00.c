/* sub_141738c00 @ 0x141738c00
 * 269 bytes, 22 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141738c5c SwitchToThread (import)
 *   0x141738cbb SwitchToThread (import)
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142557460 g_142557460 read|write 1
 *   0x142557468 g_142557468 read 8
 * interface:
 *   signature: i64@rax sub_141738c00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141738c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738c00_32) == 58, "");

struct s_141738c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738c00_33) == 16, "");

struct s_141738c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141738c00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738c00_34) == 24, "");

// 0x141738c00 sub_141738c00 (269 bytes)
// likely: the result (heuristic)
uint64_t sub_141738c00(uint64_t a1)
{
    struct s_141738c00_32 *v1;
    void *v2;
    uint8_t v3, v7;
    int32_t v4, v9;
    uint64_t v5, v10;
    struct s_141738c00_33 *v6;
    bool v8;
    struct s_141738c00_34 *v11;

    v1 = *(ptr_u *)(*(uint64_u *)&g_142557468 + ((uint64_t)(uint32_t)a1 << 3) + 48);
    v2 = (void *)v1 + ((((uint64_t)(uint16_t)(a1 >> 32) >> 1) + 8) << 3);
    v3 = v1->f0x38_8;
    v1->f0x38_8 = v3 == 0 ? 1 : v3;
    v4 = 1;
    while ((uint8_t)-v3 != 0) {
        if (v4 > 16) {
            SwitchToThread() /* likely */;
        } else {
            if (v4 != 0) {
                v5 = v4;
                do {
                    pause();
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
            v4 = v4 << 1;
        }
        v3 = v1->f0x38_8;
        v1->f0x38_8 = v3 == 0 ? 1 : v3;
    }
    v6 = (struct s_141738c00_33 *)v1->f0x20_64;
    *(ptr_u *)v2 = v6;
    v1->f0x30_32 = v1->f0x30_32 - 1;
    v1->f0x20_64 = (uint64_t)v2;
    v1->f0x38_8 = 0;
    if (v1->f0x39_8 != 0) {
        return (uint64_t)v6;
    }
    v6 = *(ptr_u *)&g_142557468;
    if ((uint64_t)v1 == v6->f0x8_64) {
        return (uint64_t)v6;
    }
    v7 = *(uint8_t *)&g_142557460;
    v8 = v7 == 0;
    *(uint8_t *)&g_142557460 = v8 ? 1 : v7;
    v9 = 1;
    for (;;) {
        if ((uint8_t)-v7 == 0) {
            v6 = (struct s_141738c00_33 *)(v8 ? 0 : (uint64_t)v7);
            break;
        }
        if (v9 > 16) {
            SwitchToThread() /* likely */;
        } else {
            if (v9 != 0) {
                v10 = v9;
                do {
                    pause();
                    v10 = v10 - 1;
                } while (v10 != 0);
            }
            v9 = v9 << 1;
        }
        v7 = *(uint8_t *)&g_142557460;
        v8 = v7 == 0;
        *(uint8_t *)&g_142557460 = v8 ? 1 : v7;
    }
    if (v1->f0x39_8 == 0) {
        v11 = *(ptr_u *)&g_142557468;
        if ((uint64_t)v1 != v11->f0x8_64) {
            v6 = (struct s_141738c00_33 *)v11->f0x10_64;
            v1->f0x10_64 = (uint64_t)v6;
            v11->f0x10_64 = (uint64_t)v1;
            v1->f0x39_8 = 1;
        }
    }
    *(uint8_t *)&g_142557460 = 0;
    return (uint64_t)v6;
}
