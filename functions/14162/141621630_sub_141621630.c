/* sub_141621630 @ 0x141621630
 * 274 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141621658 sub_14135f720
 *   0x141621688 sub_141543270
 *   0x1416216bc (indirect)
 *   0x1416216d8 sub_141650390
 *   0x1416216ea sub_14135f700
 *   0x141621718 sub_141618210
 *   0x14162172a (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141621630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141621630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_141621630_1 * */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621630_0) == 188, "");

struct s_141621630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14135f720_0 * */
    uint64_t f0x18_64; /* struct s_141621630_32 * */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621630_1) == 104, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141621630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621630_32) == 36, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141621630 sub_141621630 (274 bytes)
// likely: the result (heuristic)
uint64_t sub_141621630(struct s_141621630_0 *a1, struct s_141621630_1 *a2)
{
    struct s_14135f720_0 *v1;
    struct s_141621630_32 *v2;
    uint32_t v3, v4, v6;
    void *v5, *v7, *v9;
    struct s_14135f700_0 *v8;
    uint64_t v10;

    a2->f0x8_32 = 0;
    v1 = (struct s_14135f720_0 *)a2->f0x10_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    a2->f0x10_64 = 0;
    v2 = (struct s_141621630_32 *)a2->f0x18_64;
    if (v2 != NULL) {
        if (((uint8_t)(uint64_t)v2 & 1) == 0) {
            v3 = v2->f0x20_32;
            if ((v3 & 0x3fffff) != 0) {
                v2->f0x20_32 = v3 - 1;
                sub_141543270(v2);
            }
        } else {
            a2->f0x18_64 = (uint64_t)v2 - 1;
        }
        a2->f0x18_64 = 0;
    }
    a2->f0x58_64 = 0;
    v4 = a2->f0x38_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390((void *)a2 + 56);
        } else {
            v5 = (void *)a2->f0x40_64;
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v5) /* likely */;
            }
            a2->f0x38_32 = a2->f0x38_32 & 0xfffffde0;
            a2->f0x40_64 = 0;
            a2->f0x48_64 = 0;
            a2->f0x50_64 = 0;
        }
    }
    a2->f0x38_32 = a2->f0x38_32 & 0xffffffe0;
    v8 = (struct s_14135f700_0 *)a2->f0x60_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    a2->f0x60_64 = 0;
    if (a1->f0xb8_32 > 49) {
        sub_141618210(a2);
        v9 = *(ptr_u *)&g_14251f348;
        v10 = VCALL(v9, 12)(v9, a2) /* likely */;
    } else {
        v10 = a1->f0xb0_64;
        a2->f0x0_64 = v10;
        a1->f0xb8_32 = a1->f0xb8_32 + 1;
        a1->f0xb0_64 = (uint64_t)a2;
    }
    return v10;
}
