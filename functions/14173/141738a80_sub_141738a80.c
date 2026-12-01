/* sub_141738a80 @ 0x141738a80
 * 372 bytes, 25 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141738ac7 sub_141738850
 *   0x141738aff SwitchToThread (import)
 *   0x141738b83 sub_141738d10
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142557468 g_142557468 read 8
 * interface:
 *   signature: i64@rax sub_141738a80(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141738a80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738a80_0) == 8, "");

struct s_141738850_0; /* likely: accessed elsewhere (types.h) */

struct s_141738a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738a80_32) == 57, "");

struct s_141738a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738a80_33) == 24, "");

struct s_141738d10_0; /* likely: accessed elsewhere (types.h) */

// 0x141738a80 sub_141738a80 (372 bytes)
// likely: the result (heuristic)
struct s_141738a80_0 *sub_141738a80(struct s_141738a80_0 *a1, uint8_t a2)
{
    uint8_t v1, v3;
    struct s_141738a80_32 *v2;
    int32_t v4, v7;
    uint64_t v5;
    void *v6;
    uint32_t v8;
    uint16_t v9;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint32_u *)shadow_2 = 0xffffffff;
    *(uint16_u *)&shadow_2[4] = 0;
    v1 = 0;
    for (;;) {
        v2 = (struct s_141738a80_32 *)sub_141738850(*(uint64_u *)&g_142557468);
        if (v2 == NULL) {
            a1->f0x0_32 = 0xffffffff;
            a1->f0x4_16 = 0;
            break;
        }
        v3 = v2->f0x38_8;
        v2->f0x38_8 = v3 == 0 ? 1 : v3;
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
            v3 = v2->f0x38_8;
            v2->f0x38_8 = v3 == 0 ? 1 : v3;
        }
        v6 = (void *)v2->f0x20_64;
        if (v6 == NULL) {
            v7 = v2->f0x30_32;
            if (v7 > 2039) {
                v6 = NULL;
                goto continue_b17;
            }
            v6 = (void *)v2->f0x18_64;
            v2->f0x18_64 = v7 == 2039 ? 0 : (uint64_t)v6 - 8;
        } else {
            v2->f0x20_64 = *(uint64_u *)v6;
        }
        if (v6 == NULL) goto continue_b17;
        v8 = v2->f0x30_32;
        if (v8 == 0) {
            v1 = *(uint64_u *)(*(uint64_u *)&g_142557468 + 16) == 0 ? 1 : (uint32_t)v1;
        }
        v2->f0x30_32 = v8 + 1;
    continue_b17:
        v2->f0x38_8 = 0;
        if (v6 != NULL) {
            if (v1 != 0) {
                sub_141738d10(*(uint64_u *)&g_142557468);
            }
            *(uint32_u *)shadow_2 = v2->f0x34_32;
            v9 = (uint16_t)(((uint64_t)v6 - (uint64_t)v2 - 64) >> 3) << 1;
            *(uint16_u *)&shadow_2[4] = v9;
            if (a2 != 0) {
                *(uint16_u *)&shadow_2[4] = (a2 & 1) | v9;
            }
            a1->f0x0_64 = *(uint64_u *)shadow_2;
            return a1;
        }
    }
    return a1;
}
