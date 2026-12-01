/* tree_init @ 0x141264f50
 * name: tree_init (string, likely)
 * source (likely, from 5 reporter calls): crypto\x509\pcy_tree.c:162-175
 * name from strings (likely, unique): "tree_init" in crypto\x509\pcy_tree.c:162-175
 * 868 bytes, 44 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141264f69 __chkstk
 *   0x141264f80 sub_1411ec540
 *   0x141264feb sub_1411ec790
 *   0x141264ffd sub_141202ca0
 *   0x141265005 sub_141242660
 *   0x14126502f sub_1411ec790
 *   0x14126503a sub_141202d50
 *   0x14126504f sub_141242660
 *   0x1412650bf sub_1411e1a00
 *   0x1412650d1 sub_1411f1920
 *   0x1412650e9 sub_1411f1a40
 *   0x1412650fa sub_1411f1b40
 *   0x14126512a sub_1411e1a00
 *   0x141265148 sub_1411e1720
 *   0x14126514d sub_1411f1920
 *   0x141265165 sub_1411f1a40
 *   0x141265176 sub_1411f1b40
 *   0x141265189 sub_1411f2270
 *   0x141265196 ossl_policy_data_new
 *   0x1412651af ossl_policy_level_add_node
 *   0x1412651bc sub_1412998e0
 *   0x1412651c4 sub_141264ab0
 *   0x1412651fa sub_1411ec790
 *   0x141265205 sub_141202d50
 *   0x14126520f sub_141242660
 *   0x14126521a sub_1411e82c0
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91000 "crypto\\x509\\pcy_tree.c"
 *   0x141f91018 "tree_init"
 * interface:
 *   signature: i32@rax tree_init(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141203020_0; /* likely: accessed elsewhere (types.h) */

struct s_141202d50_0; /* likely: accessed elsewhere (types.h) */

struct s_141264f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264f50_32) == 24, "");

struct s_141264f50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412ba750_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264f50_33) == 12, "");

struct s_1412ba750_0; /* likely: accessed elsewhere (types.h) */

struct s_1412376e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412998e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141264f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411e82c0_0 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264f50_34) == 36, "");

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141264f50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264f50_35) == 28, "");

// 0x141264f50 tree_init (868 bytes)
// likely: the result (heuristic)
int32_t tree_init(void *a1, struct s_1411ec790_0 *a2, uint16_t a3)
{
    int32_t v1, v3, v7, v13, v14, v15, v28, v29, v30, v31, v32;
    uint64_t v2, v11, v22, v23, v25;
    bool v4;
    uint32_t v5, v8, v9, v16, v20, v27;
    struct s_141203020_0 *v6;
    struct s_141202d50_0 *v10;
    struct s_141264f50_32 *v12;
    struct s_141264f50_33 *v17;
    struct s_1412ba750_0 *v18;
    struct s_1412998e0_0 *v19;
    struct s_141264f50_34 *v21;
    struct s_1411e82c0_0 *v24;
    struct s_141264f50_35 *v26;
    uint64_t local_58;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a2);
    *(uint64_u *)a1 = 0;
    v2 = (uint32_t)((a3 >> 8) & 1 ? 0 : v1);
    if (v1 == 1) {
        return 2;
    }
    v3 = v1 - 2;
    v4 = v3 < 0;
    if (!v4) {
        v5 = v3;
        do {
            v6 = (struct s_141203020_0 *)sub_1411ec790(a2, v5);
            sub_141202ca0(v6, 0xffffffff, 0) /* likely */;
            if (sub_141242660(v6) == 0) {
                return 0;
            }
            v7 = v5 - 1;
            v5 = v7;
        } while ((int32_t)v5 > -1);
    }
    if (v4) {
        v8 = 1;
    } else {
        v8 = 1;
        v9 = v3;
        do {
            if ((int32_t)v2 <= 0 && ((uint8_t)v8 & 2) != 0) break;
            v10 = (struct s_141202d50_0 *)sub_1411ec790(a2, v9);
            v11 = sub_141202d50(v10);
            if ((v11 >> 11) & 1) {
                return 0xffffffff;
            }
            v12 = (struct s_141264f50_32 *)sub_141242660(v10);
            if (((uint8_t)v8 & 1) != 0) {
                v8 = v12->f0x8_64 == 0 ? 2 : v8;
            }
            if ((int32_t)v2 < 1) goto continue_b14;
            v13 = ((uint8_t)v11 & 0x20) != 0 ? (uint32_t)v2 : (uint32_t)(v2 - 1);
            v14 = v12->f0x14_32;
            if (v14 < 0) {
                v2 = (uint32_t)v13;
            } else {
                v2 = (uint32_t)(v14 < v13 ? v14 : v13);
            }
        continue_b14:
            v15 = v9 - 1;
            v9 = v15;
        } while ((int32_t)v9 > -1);
    }
    v16 = (uint32_t)v2 != 0 ? v8 : v8 | 4;
    if (((uint8_t)v16 & 1) == 0) {
        return v16;
    }
    v17 = (struct s_141264f50_33 *)sub_1411e1a00(48);
    local_58 = (uint64_t)v17;
    if (v17 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\pcy_tree.c", 162, "tree_init");
        sub_1411f1b40((uint32_t)((uint64_t)v17 + 34), 0xc0100, 0) /* likely */;
        return 0;
    }
    v18 = (struct s_1412ba750_0 *)sub_1411e1a00((int64_t)v1 << 5);
    v17->f0x0_64 = (uint64_t)v18;
    if (v18 == NULL) {
        sub_1411e1720();
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\pcy_tree.c", 175, "tree_init");
        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
        return 0;
    }
    v17->f0x8_32 = v1;
    v19 = (struct s_1412998e0_0 *)ossl_policy_data_new(0, sub_1411f2270(746), 0);
    if (v19 == NULL) {
        sub_141264ab0(v17);
        return 0;
    }
    if (ossl_policy_level_add_node(v18, v19, 0, v17) != 0) {
        if (v4) {
            *(ptr_u *)a1 = v17;
            return v16;
        }
        v20 = v3;
        v21 = (void *)v18 + 24;
        v22 = (uint32_t)((a3 >> 9) & 1 ? 0 : v1);
        v23 = (uint32_t)((a3 >> 10) & 1 ? 0 : v1);
        do {
            v24 = (struct s_1411e82c0_0 *)sub_1411ec790(a2, v20);
            v25 = sub_141202d50(v24);
            v26 = (struct s_141264f50_35 *)sub_141242660(v24);
            sub_1411e82c0(v24);
            v21->f0x8_64 = (uint64_t)v24;
            if (v26->f0x0_64 == 0) {
                v21->f0x20_32 = v21->f0x20_32 | 0x200;
            }
            v27 = (uint32_t)v25 & 0x20;
            if ((uint32_t)v22 != 0) {
                v28 = v27 != 0 ? (uint32_t)v22 : (uint32_t)(v22 - 1);
                v29 = v26->f0x10_32;
                if (v29 < 0) {
                    v22 = (uint32_t)v28;
                } else {
                    v22 = (uint32_t)(v29 < v28 ? v29 : v28);
                }
            } else if (v27 == 0 || v20 == 0) {
                v21->f0x20_32 = v21->f0x20_32 | 0x200;
            }
            if ((uint32_t)v23 != 0) {
                v30 = v27 != 0 ? (uint32_t)v23 : (uint32_t)(v23 - 1);
                v31 = v26->f0x18_32;
                if (v31 < 0) {
                    v23 = (uint32_t)v30;
                } else {
                    v23 = (uint32_t)(v31 < v30 ? v31 : v30);
                }
            } else {
                v21->f0x20_32 = v21->f0x20_32 | 0x400;
            }
            v32 = v20 - 1;
            v20 = v32;
            v21 = (void *)v21 + 32;
        } while ((int32_t)v20 > -1);
        *(ptr_u *)a1 = v17;
        return v16;
    }
    sub_1412998e0(v19);
    sub_141264ab0(v17);
    return 0;
}
