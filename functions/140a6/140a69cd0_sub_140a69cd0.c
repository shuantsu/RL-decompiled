/* sub_140a69cd0 @ 0x140a69cd0
 * 943 bytes, 43 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a69e62 sub_1402d7bd0
 *   0x140a69e9a sub_140324c10
 *   0x140a69ed3 sub_1402d7bd0
 *   0x140a69efa sub_140324c10
 *   0x140a6a01c sub_140324c10
 *   0x140a6a060 sub_140a54990
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425018f0 g_1425018f0 read|write 4
 *   0x142501e28 g_142501e28 read|write 8
 *   0x142501e30 g_142501e30 read|write 4
 *   0x142501e34 g_142501e34 read|write 4
 *   0x142501e38 g_142501e38 read|write 8
 *   0x142501e40 g_142501e40 read|write 4
 *   0x142501e44 g_142501e44 read|write 4
 *   0x142501e48 g_142501e48 read|write 8
 *   0x142501e50 g_142501e50 read|write 4
 *   0x142501e54 g_142501e54 read|write 4
 * interface:
 *   signature: void sub_140a69cd0()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a69cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_140a69cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a69cd0_32) == 24, "");

struct s_140a69cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a69cd0_33) == 276, "");

// 0x140a69cd0 sub_140a69cd0 (943 bytes)
// likely: that there is no result (heuristic)
void sub_140a69cd0(void)
{
    uint64_t v1, v4, v10, v16, v17, v20, v27, v28, v30, v34, v36;
    int32_t v2, v3, v5, v9, v12, v13, v14, v15, v24, v25, v32, v35, v38;
    struct s_140a69cd0_32 *v6;
    void *v7, *v11, *v31;
    struct s_140a69cd0_33 *v8;
    uint128_t v18, v19, v21, v22, v23;
    uint32_t v26, v29, v33, v37;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    if (*(int32_u *)&g_142501e30 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v1 = v1 + 96;
            v3 = v2 + 1;
            *(uint32_u *)(v1 + *(uint64_u *)&g_142501e28 - 16) = 0;
            v2 = v3;
        } while (v2 < *(int32_u *)&g_142501e30);
    }
    if (*(int32_u *)&g_142501e50 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + *(uint64_u *)&g_142501e48);
            if (v6 == NULL) goto continue_b30;
            v7 = (void *)v6->f0x8_64;
            v8 = (struct s_140a69cd0_33 *)v6->f0x10_64;
            if (v7 == NULL || v8 == NULL) goto continue_b30;
            v9 = v8->f0x110_32;
            if (v9 != -1) {
                if (v9 >= 0 && v9 < *(int32_u *)&g_142501e30) {
                    v10 = (int64_t)v9 * 96 + *(uint64_u *)&g_142501e28;
                    if (*(uint64_u *)v10 == (uint64_t)v8) {
                        v11 = (void *)(v10 + 80);
                        if (*(uint32_u *)v11 != 0) {
                            if (*(uint32_u *)(v10 + 88) == *(uint32_u *)&g_1425018f0) goto continue_b30;
                        }
                        *(uint32_u *)(v10 + 88) = *(uint32_u *)&g_1425018f0;
                        *(ptr_u *)v10 = v8;
                        *(ptr_u *)(v10 + 8) = v6;
                        *(uint128_u *)(v10 + 16) = *(uint128_u *)(v7 + 32);
                        *(uint128_u *)(v10 + 32) = *(uint128_u *)(v7 + 48);
                        *(uint128_u *)(v10 + 48) = *(uint128_u *)(v7 + 64);
                        *(uint128_u *)(v10 + 64) = *(uint128_u *)(v7 + 80);
                        *(uint64_u *)v11 = 1;
                        goto continue_b30;
                    }
                }
                v8->f0x110_32 = 0xffffffff;
            }
            v12 = *(uint32_u *)&g_142501e40;
            if (v12 < 1) {
                v13 = *(uint32_u *)&g_142501e30;
                v14 = *(uint32_u *)&g_142501e34;
                *(uint64_u *)local_38 = 0;
                v15 = v13 + 1;
                *(uint32_u *)&g_142501e30 = v15;
                if (v15 > v14) {
                    v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 96);
                    v17 = *(uint64_u *)&g_142501e28;
                    *(uint32_u *)&g_142501e34 = v16;
                    if (v17 != 0 || (int32_t)v16 >= 1) {
                        *(uint64_u *)&g_142501e28 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 5, 8) /* likely */;
                    }
                }
                v18 = local_78;
                v19 = local_68;
                v20 = (int64_t)v13 * 96 + *(uint64_u *)&g_142501e28;
                *(uint128_u *)v20 = 0;
                *(uint128_u *)(v20 + 16) = v18;
                v21 = local_58;
                *(uint128_u *)(v20 + 32) = v19;
                v22 = local_48;
                *(uint128_u *)(v20 + 48) = v21;
                v23 = *(uint128_u *)local_38;
                *(uint128_u *)(v20 + 64) = v22;
                *(uint128_u *)(v20 + 80) = v23;
                v24 = v13;
            } else {
                v25 = v12 - 1;
                v24 = *(uint32_u *)(*(uint64_u *)&g_142501e38 + ((int64_t)v25 << 2));
                v26 = *(uint32_u *)&g_142501e44;
                *(uint32_u *)&g_142501e40 = v25;
                v27 = sub_1402d7bd0((uint32_t)v25, v26, 4);
                if ((uint32_t)v27 != *(uint32_u *)&g_142501e44) {
                    v28 = *(uint64_u *)&g_142501e38;
                    *(uint32_u *)&g_142501e44 = v27;
                    if (v28 != 0 || (int32_t)v27 >= 1) {
                        *(uint64_u *)&g_142501e38 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
                    }
                }
            }
            v29 = *(uint32_u *)&g_1425018f0;
            v30 = (int64_t)v24 * 96 + *(uint64_u *)&g_142501e28;
            v31 = (void *)(v30 + 80);
            if (*(uint32_u *)v31 == 0 || *(uint32_u *)(v30 + 88) != v29) {
                *(uint32_u *)(v30 + 88) = v29;
                *(ptr_u *)v30 = v8;
                *(ptr_u *)(v30 + 8) = v6;
                *(uint128_u *)(v30 + 16) = *(uint128_u *)(v7 + 32);
                *(uint128_u *)(v30 + 32) = *(uint128_u *)(v7 + 48);
                *(uint128_u *)(v30 + 48) = *(uint128_u *)(v7 + 64);
                *(uint128_u *)(v30 + 64) = *(uint128_u *)(v7 + 80);
                *(uint64_u *)v31 = 1;
            }
            v8->f0x110_32 = v24;
        continue_b30:
            v32 = v5 + 1;
            v4 = v4 + 8;
            v5 = v32;
        } while (v5 < *(int32_u *)&g_142501e50);
    }
    v33 = *(uint32_u *)&g_142501e54;
    *(uint32_u *)&g_142501e50 = 0;
    if (v33 != 0) {
        v34 = *(uint64_u *)&g_142501e48;
        *(uint32_u *)&g_142501e54 = 0;
        if (v34 != 0) {
            *(uint64_u *)&g_142501e48 = sub_140324c10(v34, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)&g_1425018f0 = *(uint32_u *)&g_1425018f0 + 1;
    v35 = *(uint32_u *)&g_142501e30 - 1;
    if (v35 < 0) {
        return;
    }
    v36 = (int64_t)v35 * 96;
    v37 = v35;
    do {
        if (*(uint32_u *)(v36 + *(uint64_u *)&g_142501e28 + 84) != 0) {
            sub_140a54990(v37);
        }
        v38 = v37 - 1;
        v36 = v36 - 96;
        v37 = v38;
    } while ((int32_t)v37 > -1);
    return;
}
