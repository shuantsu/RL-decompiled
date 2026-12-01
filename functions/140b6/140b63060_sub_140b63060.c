/* sub_140b63060 @ 0x140b63060
 * 650 bytes, 30 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b630f0 sub_1403ad9a0
 *   0x140b630fc sub_1403ae6f0
 *   0x140b6311a sub_1403c3700
 *   0x140b6314b sub_1402d7bd0
 *   0x140b63171 sub_140324c10
 *   0x140b631a7 sub_1403ada40
 *   0x140b631d3 sub_1403b9410
 *   0x140b631f8 sub_1403c4d50
 *   0x140b63228 sub_140396550
 *   0x140b6323d sub_140324820
 *   0x140b63251 sub_1403c4d50
 *   0x140b63294 sub_140396550
 *   0x140b632a9 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141d566c0 u"Created named interface (%s) of type (%s)"
 *   0x141d56720 u"Failed to load class (%s) for named interface (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1425097b8 g_1425097b8 write 4
 *   0x1425097bc g_1425097bc write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d57908 slot 78, class_141d8a4a8 slot 78
 * vtable slots:
 *   slot 78 of 0x141d57908 vtable_141d57908 [code]
 *   slot 78 of 0x141d8a4a8 vtable_141d8a4a8 [code]
 * interface:
 *   signature: i32@rax sub_140b63060(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b63060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[23];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint64_t f0x298_64; /* pointer */
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[44];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b63060_0) == 724, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140b63060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b63060_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b63060_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b63060_33) == 12, "");

// 0x140b63060 sub_140b63060 (650 bytes)
// likely: the result (heuristic)
int32_t sub_140b63060(struct s_140b63060_0 *a1)
{
    uint64_t v1, v9, v10, v11, v16, v17, v18, v20, v22, v23;
    int32_t v2, v12, v13, v14, v15, v24;
    void *v3, *v4, *v5;
    struct s_1403ab3f0_0 *v6;
    struct s_1403b9410_0 *v7;
    struct s_140b63060_33 *v8;
    struct s_1403b9410_1 *v19;
    struct s_140b63060_32 *v21;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)&g_1425097b8 = a1->f0x270_8;
    *(uint32_u *)&g_1425097bc = a1->f0x2d0_32;
    if ((int32_t)a1->f0x2a0_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x298_64 + v1);
        v4 = v3 + 16;
        if (*(uint32_u *)v4 == 0) {
            v5 = (void *)&g_141a682c0;
        } else {
            v5 = *(ptr_u *)(v3 + 8);
        }
        v6 = *(ptr_u *)&g_142471e78;
        if (v6 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v6 = *(ptr_u *)&g_142471e78;
        }
        v7 = (struct s_1403b9410_0 *)sub_1403c3700(v6, 0, v5, 0, 0, 0);
        if (v7 == NULL) {
            v8 = (struct s_140b63060_33 *)sub_1403c4d50(v3, &local_38);
            if (v8->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = v8->f0x0_64;
            }
            if (*(uint32_u *)v4 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)(v3 + 8);
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to load class (%s) for named interface (%s)", v10, v9) /* likely */;
            local_30 = 0;
            v11 = local_38;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_38 = 0;
            }
        } else {
            v12 = a1->f0x290_32;
            v13 = v12 + 1;
            a1->f0x290_32 = v13;
            v14 = a1->f0x294_32;
            if (v13 > v14) {
                v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 16);
                a1->f0x294_32 = v15;
                v16 = a1->f0x288_64;
                if (v16 != 0 || v15 >= 1) {
                    a1->f0x288_64 = sub_140324c10(v16, (uint32_t)(v15 << 4), 8) /* likely */;
                }
            }
            v17 = (int64_t)v12 << 4;
            *(uint128_u *)(a1->f0x288_64 + v17) = 0;
            v18 = a1->f0x288_64 + v17;
            *(uint64_u *)v18 = *(uint64_u *)v3;
            shadow_0 = 0;
            v19 = (struct s_1403b9410_1 *)sub_1403ada40();
            *(uint64_u *)(v18 + 8) = sub_1403b9410(v7, v19, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            if (*(uint32_u *)v4 == 0) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = *(uint64_u *)(v3 + 8);
            }
            v21 = (struct s_140b63060_32 *)sub_1403c4d50(v3, &local_48);
            if (v21->f0x8_32 == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = v21->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Created named interface (%s) of type (%s)", v22, v20) /* likely */;
            local_40 = 0;
            v23 = local_48;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_48 = 0;
            }
        }
        v24 = v2 + 1;
        v1 = v1 + 24;
        v2 = v24;
    } while (v2 < (int32_t)a1->f0x2a0_32);
    return 1;
}
