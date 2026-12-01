/* sub_140871c60 @ 0x140871c60
 * 477 bytes, 28 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140871ca1 sub_1402d7bd0
 *   0x140871cbf sub_140324c10
 *   0x140871cf0 sub_1402d7bd0
 *   0x140871d18 sub_140324c10
 *   0x140871d41 sub_140616990
 *   0x140871d4d sub_14061c630
 *   0x140871dbc sub_1402d7bd0
 *   0x140871de0 sub_140324c10
 *   0x140871e17 sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb2d8 g_1424fb2d8 read|write 8
 * interface:
 *   signature: i64@rax sub_140871c60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140871c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140871c60_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871c60_32) == 116, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140871c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140871c60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871c60_33) == 136, "");

// 0x140871c60 sub_140871c60 (477 bytes)
// likely: the result (heuristic)
void *sub_140871c60(uint64_t a1)
{
    uint64_t v1, v8, v11, v14, v16;
    void *v2, *v9;
    int32_t v3, v12, v15, v17;
    uint32_t v4, v7, v13;
    struct s_140871c60_32 *v5, *v6;
    struct s_140871c60_33 *v10;
    uint64_t local_38;
    uint8_t local_30[8];

    local_38 = 0;
    *(uint64_u *)local_30 = 1;
    v1 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_30[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
        local_38 = (uint64_t)v2;
    }
    *(uint64_u *)v2 = a1;
    v3 = 1;
    v4 = v1;
    v5 = NULL;
    for (;;) {
        if (v3 >= 1) {
            v6 = *(ptr_u *)(v2 + ((int64_t)v3 << 3) - 8);
            v7 = v3 - 1;
            *(uint32_u *)local_30 = v7;
            v8 = sub_1402d7bd0(v7, v4, 8);
            if ((uint32_t)v8 != v4) {
                v4 = v8;
                *(uint32_u *)&local_30[4] = v8;
                if (v2 != NULL || (int32_t)v8 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v8 << 3), 8) /* likely */;
                    local_38 = (uint64_t)v2;
                }
            }
            if (v6 == NULL) {
                v3 = v7;
                goto continue_b24;
            }
            v9 = *(ptr_u *)&g_1424fb2d8;
            if (v9 == NULL) {
                *(uint64_u *)&g_1424fb2d8 = sub_140616990(u"Engine");
                sub_14061c630();
                v9 = *(ptr_u *)&g_1424fb2d8;
                if (v9 == NULL) {
                    v5 = v6;
                    goto L_b16;
                }
            }
            v10 = (struct s_140871c60_33 *)v6->f0x50_64;
            while (v10 != NULL) {
                if (v10 == v9) {
                    v5 = v6;
                    goto L_b16;
                }
                v10 = (struct s_140871c60_33 *)v10->f0x80_64;
            }
            v5 = NULL;
        L_b16:
            if ((int32_t)v6->f0x70_32 < 1) {
                v3 = v7;
                goto continue_b24;
            }
            v11 = 0;
            v12 = v7;
            v13 = 0;
            while (v5 == NULL) {
                v14 = v6->f0x68_64 + v11;
                v15 = v12 + 1;
                *(uint32_u *)local_30 = v15;
                if (v15 <= (int32_t)v4) goto continue_b23;
                v16 = sub_1402d7bd0((uint32_t)v15, v4, 8);
                v4 = v16;
                *(uint32_u *)&local_30[4] = v16;
                if (v2 != NULL || (int32_t)v16 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v16 << 3), 8) /* likely */;
                    local_38 = (uint64_t)v2;
                }
            continue_b23:
                *(uint64_u *)(v2 + ((int64_t)v12 << 3)) = *(uint64_u *)v14;
                v17 = v13 + 1;
                if (v17 >= (int32_t)v6->f0x70_32) {
                    v3 = v15;
                    goto continue_b24;
                }
                v11 = v11 + 8;
                v12 = v15;
                v13 = v17;
            }
        }
    L_b25:
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
        return (void *)v5;
    continue_b24:
        if (v5 != NULL) goto L_b25;
    }
}
