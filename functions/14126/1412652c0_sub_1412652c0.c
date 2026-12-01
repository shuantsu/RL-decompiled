/* sub_1412652c0 @ 0x1412652c0
 * 394 bytes, 20 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412652dd __chkstk
 *   0x1412652f5 sub_1411ec540
 *   0x141265309 sub_1411ec790
 *   0x14126532d sub_1411ec540
 *   0x141265340 sub_1411ec540
 *   0x141265355 sub_1411ec790
 *   0x141265366 sub_1412ba8f0
 *   0x141265381 sub_141264c30
 *   0x141265393 sub_1411ec540
 *   0x1412653b4 ossl_policy_data_new
 *   0x1412653dc ossl_policy_level_add_node
 *   0x1412653ed sub_1411ec540
 *   0x14126540e ossl_policy_level_add_node
 *   0x14126541f sub_1412998e0
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412652c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412ba750_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412ba750_0; /* likely: accessed elsewhere (types.h) */

struct s_1412ba750_3; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412652c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412652c0_33 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412652c0_32) == 20, "");

struct s_1412652c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64; /* struct s_1412376e0_0 * */
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* struct s_1411ec790_0 * */
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412652c0_33) == 32, "");

struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412376e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412652c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412652c0_34) == 24, "");

struct s_1412652c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412652c0_35) == 24, "");

struct s_1412ba750_2; /* likely: accessed elsewhere (types.h) */

// 0x1412652c0 sub_1412652c0 (394 bytes)
// likely: the result (heuristic)
int32_t sub_1412652c0(struct s_1412ba750_0 *a1, void *a2, struct s_1412ba750_3 *a3)
{
    void *v1;
    uint32_t v2, v7;
    struct s_1412652c0_32 *v3;
    struct s_1412652c0_33 *v4, *v10;
    struct s_1411ec790_0 *v5;
    uint64_t v6, v12;
    struct s_1412376b0_1 *v8;
    int32_t v9, v13;
    struct s_1412652c0_34 *v11;
    struct s_1412ba750_2 *v14;

    __chkstk();
    v1 = (void *)a1 - 24;
    if ((int32_t)sub_1411ec540(*(uint64_u *)v1) >= 1) {
        v2 = 0;
        for (;;) {
            v3 = (struct s_1412652c0_32 *)sub_1411ec790(*(uint64_u *)v1, v2);
            if ((*(uint32_u *)((void *)a1 - 8) & 0x400) == 0) {
                v4 = (struct s_1412652c0_33 *)v3->f0x0_64;
                if ((v4->f0x0_8 & 1) != 0) {
                    v5 = (struct s_1411ec790_0 *)v4->f0x18_64;
                    v6 = sub_1411ec540(v5);
                    if (v3->f0x10_32 == (uint32_t)v6) goto continue_b13;
                    if ((int32_t)sub_1411ec540(v5) < 1) goto continue_b13;
                    v7 = 0;
                    for (;;) {
                        v8 = (struct s_1412376b0_1 *)sub_1411ec790(v5, v7);
                        if (sub_1412ba8f0(a1, v3, v8) == 0) {
                            if ((uint32_t)sub_141264c30(a1, a2, v8, v3, a3) == 0) {
                                return 0;
                            }
                        }
                        v9 = v7 + 1;
                        if (v9 < (int32_t)sub_1411ec540(v5)) {
                            v7 = v9;
                        } else {
                            break;
                        }
                    }
                    goto continue_b13;
                }
            }
            if (v3->f0x10_32 != 0) goto continue_b13;
            v10 = (struct s_1412652c0_33 *)v3->f0x0_64;
            v11 = (struct s_1412652c0_34 *)ossl_policy_data_new(0, v10->f0x8_64, v10->f0x0_32 & 0x10);
            if (v11 == NULL) {
                return 0;
            }
            v12 = *(uint64_u *)(*(uint64_u *)a2 + 16);
            v11->f0x0_32 = v11->f0x0_32 | 4;
            v11->f0x10_64 = v12;
            if (ossl_policy_level_add_node(a1, v11, v3, a3) == 0) {
                sub_1412998e0(v11);
                return 0;
            }
        continue_b13:
            v13 = v2 + 1;
            if (v13 < (int32_t)sub_1411ec540(*(uint64_u *)v1)) {
                v2 = v13;
            } else {
                break;
            }
        }
    }
    v14 = *(ptr_u *)((void *)a1 - 16);
    if (v14 != NULL) {
        if (ossl_policy_level_add_node(a1, *(uint64_u *)a2, v14, 0) == 0) {
            return 0;
        }
    }
    return 1;
}
