/* sub_1408e2f10 @ 0x1408e2f10
 * 557 bytes, 33 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e2f51 sub_140324c10
 *   0x1408e2f78 sub_1405f1e20
 *   0x1408e2f84 sub_1405f5540
 *   0x1408e2fb9 sub_1405f28a0
 *   0x1408e302e sub_1408e42a0
 *   0x1408e3051 sub_1402d7bd0
 *   0x1408e3070 sub_140324c10
 *   0x1408e30d6 sub_1403a6150
 *   0x1408e30ee sub_1403ac8f0
 *   0x1408e3119 sub_140396550
 *   0x1408e312e sub_140324820
 * structure: 19 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cdda40 u"ERROR: Same Morph Target (%s) is used in the morph node. Ign..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f9f60 g_1424f9f60 read|write 8
 * interface:
 *   signature: void sub_1408e2f10(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e2f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1408e2f10_32 * */
    uint8_t _pad_0x2a0[312];
    uint64_t f0x3d8_64; /* pointer */
    uint32_t f0x3e0_32;
    uint32_t f0x3e4_32;
    uint64_t f0x3e8_64; /* pointer */
    uint32_t f0x3f0_32;
    uint8_t _pad_0x3f4[176];
    uint32_t f0x4a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2f10_0) == 1192, "");

struct s_1408e2f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408e2f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2f10_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408e2f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408e2f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2f10_33) == 136, "");

struct s_1408e2f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2f10_34) == 60, "");

struct s_1408e42a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1408e2f10_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e2f10_35) == 4, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408e2f10 sub_1408e2f10 (557 bytes)
// likely: that there is no result (heuristic)
void sub_1408e2f10(struct s_1408e2f10_0 *a1)
{
    uint64_t v1, v5, v12, v13, v20;
    struct s_1408e2f10_32 *v2;
    void *v3, *v9, *v15;
    struct s_1408e2f10_33 *v4;
    int32_t v6, v7, v16, v17, v18, v19, v21;
    struct s_1408e2f10_34 *v8;
    int64_t v10;
    struct s_1408e2f10_35 *v11;
    struct s_1408e42a0_1 *v14;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x3e0_32 = 0;
    if (a1->f0x3e4_32 != 0) {
        a1->f0x3e4_32 = 0;
        v1 = a1->f0x3d8_64;
        if (v1 != 0) {
            a1->f0x3d8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = (struct s_1408e2f10_32 *)a1->f0x298_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1424f9f60;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
            sub_1405f5540();
            v3 = *(ptr_u *)&g_1424f9f60;
            if (v3 == NULL) {
                sub_1405f28a0(v2);
                goto L_b12;
            }
        }
        v4 = (struct s_1408e2f10_33 *)v2->f0x50_64;
        if (v4 != NULL) {
            while (v4 != v3) {
                v4 = (struct s_1408e2f10_33 *)v4->f0x80_64;
                if (v4 == NULL) goto L_b12;
            }
            sub_1405f28a0(v2);
        }
    }
L_b12:
    if (a1->f0x4a4_32 != 0) {
        return;
    }
    if ((int32_t)a1->f0x3f0_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = a1->f0x3e0_32;
        if (v7 >= 1) {
            v8 = *(ptr_u *)(v5 + a1->f0x3e8_64);
            v9 = (void *)a1->f0x3d8_64;
            v10 = 0;
            do {
                if ((uint64_t)v8 != *(uint64_u *)v9) goto continue_1408e3009;
                if (v8->f0x38_32 == -1) {
                    v11 = (struct s_1408e2f10_35 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
                } else {
                    v11 = (void *)v8 + 72;
                }
                sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)v11->f0x0_32 << 3)), &local_38);
                sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"ERROR: Same Morph Target (%s) is used in the morph node. Ignoring animation morph data.", *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_30 = 0;
                v12 = local_38;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    local_38 = 0;
                }
                goto continue_b25;
            continue_1408e3009:
                v10 = v10 + 1;
                v9 = v9 + 16;
            } while (v10 < v7);
        }
        v13 = v5 + a1->f0x3e8_64;
        v14 = *(ptr_u *)v13;
        if (v14 == NULL) goto continue_b25;
        sub_1408e42a0(a1, v14, *(uint32_u *)(v13 + 8)) /* likely */;
        v15 = (void *)a1->f0x3e8_64;
        v16 = a1->f0x3e0_32;
        v17 = v16 + 1;
        a1->f0x3e0_32 = v17;
        v18 = a1->f0x3e4_32;
        if (v17 <= v18) {
            *(uint128_u *)(a1->f0x3d8_64 + ((int64_t)v16 << 4)) = *(uint128_u *)(v15 + v5);
        } else {
            v19 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 16);
            a1->f0x3e4_32 = v19;
            v20 = a1->f0x3d8_64;
            if (v20 != 0 || v19 >= 1) {
                a1->f0x3d8_64 = sub_140324c10(v20, (uint32_t)(v19 << 4), 8) /* likely */;
                *(uint128_u *)(a1->f0x3d8_64 + ((int64_t)v16 << 4)) = *(uint128_u *)(v15 + v5);
            } else {
                *(uint128_u *)(a1->f0x3d8_64 + ((int64_t)v16 << 4)) = *(uint128_u *)(v15 + v5);
            }
        }
    continue_b25:
        v21 = v6 + 1;
        v5 = v5 + 16;
        v6 = v21;
    } while (v6 < (int32_t)a1->f0x3f0_32);
    return;
}
