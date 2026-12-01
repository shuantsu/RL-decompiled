/* sub_140393820 @ 0x140393820
 * 442 bytes, 23 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039384b sub_140393630
 *   0x1403938d7 memcpy (import)
 *   0x1403938ee sub_140324820
 *   0x14039396b sub_140324c10
 *   0x14039398b sub_140324e20
 *   0x1403939bf sub_1403963c0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b69310 g_141b69310 read|addr|indexed 2
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140393820(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140393820_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393820_1) == 16, "");

struct s_140393630_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140393820 sub_140393820 (442 bytes)
// likely: the result (heuristic)
struct s_140393820_1 *sub_140393820(struct s_140393630_0 *a1, struct s_140393820_1 *a2, uint32_t a3)
{
    uint32_t v1, v18;
    int32_t v2, v3, v12, v14, v15, v16;
    void *v4, *v5, *v8, *v13;
    uint64_t v6, v10, v17;
    int64_t v7;
    uint16_t v9, v11;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_140393630(a1, &local_30);
    v1 = *(uint32_u *)local_28;
    v2 = v1 == 0 ? 0 : v1 - 1;
    v3 = v2 - 1;
    v4 = (void *)local_30;
    if (v3 >= 0) {
        v5 = v4 + ((int64_t)v3 << 1);
        v6 = (uint32_t)v3;
        v7 = v3;
        do {
            v8 = v5;
            v9 = 46;
            v10 = 0;
            while (*(uint16_u *)v8 == v9) {
                v10 = v10 + 1;
                v11 = *(uint16_u *)(g_141b69310 + (v10 << 1));
                if (v11 == 0) break;
                v8 = v8 + 2;
                v9 = v11;
            }
            if (*(uint16_u *)(g_141b69310 + (v10 << 1)) != 0) goto continue_1403938ac;
            if ((uint32_t)v6 == -1) break;
            v12 = (a3 == 0) + v6;
            if (v12 < 0 || v12 > v2) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v12, 0x7fffffff, v1 != 0 ? (uint64_t)v4 : (uint64_t)&g_141a682c0, v2) /* likely */;
                a2->f0x0_64 = 0;
                a2->f0x8_64 = 0;
                v13 = (void *)local_30;
            } else {
                v14 = v2 - v12;
                v15 = v14 < 2147483647 ? v14 : 2147483647;
                v16 = v15 == 0 ? 0 : v15 + 1;
                a2->f0x0_64 = 0;
                a2->f0x8_32 = v16;
                a2->f0xc_32 = v16;
                if (v16 < 1) {
                    v17 = 0;
                    v13 = v4;
                } else {
                    v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                    a2->f0x0_64 = v17;
                    v13 = (void *)local_30;
                }
                v18 = a2->f0x8_32;
                if (v18 != 0) {
                    sub_140324e20(v17, (v1 != 0 ? (uint64_t)v4 : (uint64_t)&g_141a682c0) + ((int64_t)v12 << 1), v18) /* likely */;
                    v13 = (void *)local_30;
                }
            }
            *(uint64_u *)local_28 = 0;
            v4 = v13;
            goto L_b8;
        continue_1403938ac:
            v7 = v7 - 1;
            v5 = v5 - 2;
            v6 = (uint32_t)v6 - 1;
        } while (v7 > -1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    *(uint64_u *)local_28 = 0;
L_b8:
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
