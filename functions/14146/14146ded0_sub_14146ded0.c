/* sub_14146ded0 @ 0x14146ded0
 * 1030 bytes, 41 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146df03 (indirect)
 *   0x14146df19 sub_1413742b0
 *   0x14146df26 sub_1413742b0
 *   0x14146df9c sub_14146a3b0
 *   0x14146dfb5 sub_1413f1f50
 *   0x14146dfc2 sub_14144e740
 *   0x14146dfd0 sub_14135f700
 *   0x14146dfde sub_14135f720
 *   0x14146e001 (indirect)
 *   0x14146e022 (indirect)
 *   0x14146e03d sub_1413f1da0
 *   0x14146e04a sub_1413f01a0
 *   0x14146e056 sub_1413f0ff0
 *   0x14146e06d sub_14144e740
 *   0x14146e07f sub_1413f01a0
 *   0x14146e091 (indirect)
 *   0x14146e0a5 sub_1413742b0
 *   0x14146e0b1 sub_1413742b0
 *   0x14146e0ed sub_1413f1330
 *   0x14146e0f7 sub_1413f12d0
 *   0x14146e109 sub_1413f1f50
 *   0x14146e116 sub_14144e740
 *   0x14146e124 sub_14135f700
 *   0x14146e132 sub_14135f720
 *   0x14146e158 (indirect)
 *   0x14146e179 (indirect)
 *   0x14146e18d sub_1413f1da0
 *   0x14146e19a sub_1413f01a0
 *   0x14146e1a6 sub_1413f0ff0
 *   0x14146e1b0 sub_1413f0ff0
 *   0x14146e1be sub_14135f700
 *   0x14146e1cc sub_14135f720
 *   0x14146e1ef (indirect)
 *   0x14146e210 (indirect)
 *   0x14146e223 sub_141455490
 *   0x14146e242 sub_1414553b0
 *   0x14146e256 sub_1413f0ff0
 *   0x14146e264 sub_14135f700
 *   0x14146e272 sub_14135f720
 *   0x14146e296 (indirect)
 *   0x14146e2b6 (indirect)
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14146ded0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0xfc_32 */

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_14146ded0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ded0_32) == 130, "");

struct s_1413f1f50_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f01a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14146ded0 sub_14146ded0 (1030 bytes)
// likely: that there is no result (heuristic)
void sub_14146ded0(struct class_1420159c0 *a1)
{
    void *v1, *v7, *v11, *v12, *v14, *v15, *v16, *v18, *v21, *v22, *v24, *v25, *v26, *v29, *v32, *v33,
        *v35, *v36, *v37, *v39, *v43, *v44, *v46, *v47, *v48, *v50;
    uint64_t v2, v8;
    struct class_142016588 *v3, *v40;
    struct class_142016550 *v4;
    struct s_1413f1f50_0 *v5;
    struct s_1413f01a0_1 *v6;
    struct s_14135f700_0 *v9;
    struct s_14135f720_0 *v10;
    uint32_t v13, v17, v23, v27, v28, v34, v38, v45, v49;
    struct s_14135f700_0 *v19;
    struct s_14135f720_0 *v20;
    struct s_14135f700_0 *v30;
    struct s_14135f720_0 *v31;
    struct s_14135f700_0 *v41;
    struct s_14135f720_0 *v42;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_170;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148;
    uint16_t local_146;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8;
    uint16_t local_f6;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = *(ptr_u *)&g_14251f348;
    v2 = VCALL(v1, 15)(v1, a1) /* likely */;
    local_188 = 1;
    sub_1413742b0(&local_180, v2);
    sub_1413742b0(&local_170, v2);
    v3 = (struct class_142016588 *)a1->f0xe0_64;
    local_160 = 0;
    local_158 = 0;
    local_150 = 0xff000000;
    local_14c = 0;
    local_148 = 0;
    local_146 = 0;
    local_1c8 = 1;
    local_1c0 = 0;
    local_1b8 = 0;
    local_1b0 = 0;
    v4 = (struct class_142016550 *)v3->f0x10_64;
    v5 = (struct s_1413f1f50_0 *)v4->f0x38_64;
    v6 = (struct s_1413f01a0_1 *)v4->f0x30_64;
    if (((uint8_t)(*(uint16_u *)(a1->f0xd8_64 + 128) >> 11) & 1) != 0) {
        if (v5 != NULL) {
            sub_14144e740(&local_188, v5);
        }
        if (v6 != NULL) {
            sub_1413f01a0(&local_1c8, v6);
        }
        v7 = *(ptr_u *)&g_14251f348;
        v8 = VCALL(v7, 15)(v7, a1) /* likely */;
        local_138 = 1;
        sub_1413742b0(&local_130, v8);
        sub_1413742b0(&local_120, v8);
        local_110 = 0;
        local_108 = 0;
        local_100 = 0xff000000;
        local_fc = 0;
        local_f8 = 0;
        local_f6 = 0;
        local_1a8 = 1;
        local_1a0 = 0;
        local_198 = 0;
        local_190 = 0;
        sub_1413f1330(&local_138);
        sub_1413f12d0(&local_1a8);
        sub_14144e740(&local_188, sub_1413f1f50(&local_138, local_a0, &local_188));
        v9 = (struct s_14135f700_0 *)local_70;
        if (v9 != NULL) {
            sub_14135f700(v9);
        }
        v10 = (struct s_14135f720_0 *)local_78;
        if (v10 != NULL) {
            sub_14135f720(v10);
        }
        v11 = (void *)(local_88 & 0xfffffffffffffffc);
        v12 = v11 + 8;
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 - 1;
        if (v13 == 1) {
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v11) /* likely */;
        }
        v15 = (void *)(local_98 & 0xfffffffffffffffc);
        v16 = v15 + 8;
        v17 = *(uint32_u *)v16;
        *(uint32_u *)v16 = v17 - 1;
        if (v17 == 1) {
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v15) /* likely */;
        }
        sub_1413f01a0(&local_1c8, sub_1413f1da0(&local_1a8, local_38, &local_1c8));
        sub_1413f0ff0(local_38);
        sub_1413f0ff0(&local_1a8);
        v19 = (struct s_14135f700_0 *)local_108;
        if (v19 != NULL) {
            sub_14135f700(v19);
        }
        v20 = (struct s_14135f720_0 *)local_110;
        if (v20 != NULL) {
            sub_14135f720(v20);
        }
        v21 = (void *)(local_120 & 0xfffffffffffffffc);
        v22 = v21 + 8;
        v23 = *(uint32_u *)v22;
        *(uint32_u *)v22 = v23 - 1;
        if (v23 == 1) {
            v24 = *(ptr_u *)&g_14251f348;
            VCALL(v24, 12)(v24, v21) /* likely */;
        }
        v25 = (void *)(local_130 & 0xfffffffffffffffc);
        v26 = v25 + 8;
        v27 = *(uint32_u *)v26;
        *(uint32_u *)v26 = v27 - 1;
        if (v27 != 1) {
            v28 = 0xffffffff;
        } else {
            v29 = *(ptr_u *)&g_14251f348;
            VCALL(v29, 12)(v29, v25) /* likely */;
            v28 = 0xffffffff;
        }
    } else {
        sub_14146a3b0(a1, &local_188, &local_1c8);
        if (v5 != NULL) {
            sub_14144e740(&local_188, sub_1413f1f50(v5, local_e8, &local_188));
            v30 = (struct s_14135f700_0 *)local_b8;
            if (v30 != NULL) {
                sub_14135f700(v30);
            }
            v31 = (struct s_14135f720_0 *)local_c0;
            if (v31 != NULL) {
                sub_14135f720(v31);
            }
            v32 = (void *)(local_d0 & 0xfffffffffffffffc);
            v33 = v32 + 8;
            v34 = *(uint32_u *)v33;
            *(uint32_u *)v33 = v34 - 1;
            if (v34 == 1) {
                v35 = *(ptr_u *)&g_14251f348;
                VCALL(v35, 12)(v35, v32) /* likely */;
            }
            v36 = (void *)(local_e0 & 0xfffffffffffffffc);
            v37 = v36 + 8;
            v38 = *(uint32_u *)v37;
            *(uint32_u *)v37 = v38 - 1;
            if (v38 == 1) {
                v39 = *(ptr_u *)&g_14251f348;
                VCALL(v39, 12)(v39, v36) /* likely */;
            }
        }
        if (v6 == NULL) {
            v28 = 0xffffffff;
        } else {
            sub_1413f01a0(&local_1c8, sub_1413f1da0(v6, local_58, &local_1c8));
            sub_1413f0ff0(local_58);
            v28 = 0xffffffff;
        }
    }
    sub_141455490(*(uint64_u *)(a1->f0xe0_64 + 16), &local_188);
    v40 = (struct class_142016588 *)a1->f0xe0_64;
    a1->f0xfc_32 = a1->f0xfc_32 | 0x10000;
    sub_1414553b0(v40->f0x10_64, &local_1c8);
    a1->f0xfc_32 = a1->f0xfc_32 | 0x10000;
    sub_1413f0ff0(&local_1c8);
    v41 = (struct s_14135f700_0 *)local_158;
    if (v41 != NULL) {
        sub_14135f700(v41);
    }
    v42 = (struct s_14135f720_0 *)local_160;
    if (v42 != NULL) {
        sub_14135f720(v42);
    }
    v43 = (void *)(local_170 & 0xfffffffffffffffc);
    v44 = v43 + 8;
    v45 = *(uint32_u *)v44;
    *(uint32_u *)v44 = v45 + v28;
    if (v45 == 1) {
        v46 = *(ptr_u *)&g_14251f348;
        VCALL(v46, 12)(v46, v43) /* likely */;
    }
    v47 = (void *)(local_180 & 0xfffffffffffffffc);
    v48 = v47 + 8;
    v49 = *(uint32_u *)v48;
    *(uint32_u *)v48 = v49 + v28;
    if (v49 == 1) {
        v50 = *(ptr_u *)&g_14251f348;
        VCALL(v50, 12)(v50, v47) /* likely */;
    }
    return;
}
