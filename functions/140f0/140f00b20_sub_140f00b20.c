/* sub_140f00b20 @ 0x140f00b20
 * 441 bytes, 24 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f00b68 sub_140324c10
 *   0x140f00b8f memcpy (import)
 *   0x140f00b9f sub_140f1cab0
 *   0x140f00bab sub_140efb630
 *   0x140f00bc1 sub_140398300
 *   0x140f00bf8 sub_140395780
 *   0x140f00c2c sub_140324c10
 *   0x140f00c52 memcpy (import)
 *   0x140f00c67 sub_140324820
 *   0x140f00c8a sub_140324c10
 *   0x140f00ca6 memcpy (import)
 *   0x140f00cbb sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7c5f8 u"Series%d"
 *   0x141e7c610 u"TAGame"
 *   0x141e7c620 u"ProductSeries"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f00b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed74a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140f00b20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00b20_1) == 16, "");

struct s_140f00b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[60];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00b20_0) == 216, "");

struct s_140f00b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00b20_32) == 12, "");

// 0x140f00b20 sub_140f00b20 (441 bytes)
// likely: the result (heuristic)
struct s_140f00b20_1 *sub_140f00b20(struct s_140f00b20_0 *a1, struct s_140f00b20_1 *a2)
{
    int32_t v1, v5, v7, v10, v12, v15;
    uint32_t v2;
    uint64_t v3, v6, v8, v9, v11, v13, v14;
    struct s_140f00b20_32 *v4;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0xd0_32;
    if ((v1 == 0 ? 0 : v1 - 1) < 1) {
        v2 = a1->f0x88_32;
        if ((uint32_t)sub_140f1cab0(a1) != 0) {
            sub_140efb630(a1, /*out rax*/ &v3);
            v2 = v3;
        }
        sub_140398300(&local_40, u"Series%d", v2) /* likely */;
        v4 = (struct s_140f00b20_32 *)sub_140395780(&local_30, u"ProductSeries", *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, u"TAGame", 0, 0);
        if ((void *)&a1->f0xc8_64 != v4) {
            v5 = v4->f0x8_32;
            a1->f0xd4_32 = v5;
            a1->f0xd0_32 = v5;
            v6 = a1->f0xc8_64;
            if (v6 != 0 || v5 >= 1) {
                v6 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
                a1->f0xc8_64 = v6;
            }
            v7 = a1->f0xd0_32;
            if (v7 != 0) {
                if (v4->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = v4->f0x0_64;
                }
                memcpy(v6, v8, (int64_t)v7 << 1) /* likely */;
            }
        }
        local_28 = 0;
        v9 = local_30;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        v10 = a1->f0xd0_32;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v10;
        a2->f0xc_32 = v10;
        if (v10 < 1) {
            v11 = 0;
        } else {
            v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
            a2->f0x0_64 = v11;
        }
        v12 = a2->f0x8_32;
        if (v12 != 0) {
            memcpy(v11, a1->f0xc8_64, (int64_t)v12 << 1) /* likely */;
        }
        *(uint64_u *)local_38 = 0;
        v13 = local_40;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v1;
        a2->f0xc_32 = v1;
        if (v1 < 1) {
            v14 = 0;
        } else {
            v14 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a2->f0x0_64 = v14;
        }
        v15 = a2->f0x8_32;
        if (v15 != 0) {
            memcpy(v14, a1->f0xc8_64, (int64_t)v15 << 1) /* likely */;
        }
    }
    return a2;
}
