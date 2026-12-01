/* class_141c20c78::vf266 @ 0x1407d2b30
 * name: class_141c20c78::vf266 (vtable); C name class_141c20c78__vf266
 * 807 bytes, 39 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d2b83 sub_1402d7bd0
 *   0x1407d2ba2 sub_140324c10
 *   0x1407d2be0 sub_1402d7bd0
 *   0x1407d2bff sub_140324c10
 *   0x1407d2c3d sub_1402d7bd0
 *   0x1407d2c5c sub_140324c10
 *   0x1407d2c9a sub_1402d7bd0
 *   0x1407d2cb9 sub_140324c10
 *   0x1407d2cf7 sub_1402d7bd0
 *   0x1407d2d16 sub_140324c10
 *   0x1407d2d67 sub_1402d7bd0
 *   0x1407d2d86 sub_140324c10
 *   0x1407d2dad sub_1402d7bd0
 *   0x1407d2dcc sub_140324c10
 *   0x1407d2e0a sub_1402d7bd0
 *   0x1407d2e29 sub_140324c10
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c20c78 (slot 266, introduced)
 * vtable slots:
 *   slot 266 of 0x141c20c78 vtable_141c20c78 [code]
 * interface:
 *   signature: void class_141c20c78__vf266(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d2b30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d2b30_1) == 16, "");

struct s_1407d2b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d2b30_32) == 1108, "");

// 0x1407d2b30 class_141c20c78__vf266 (807 bytes)
// likely: that there is no result (heuristic)
void class_141c20c78__vf266(uint64_t a1, struct s_1407d2b30_1 *a2, uint8_t a3)
{
    int32_t v1, v2, v3, v4, v8, v9, v10, v11, v15, v21, v25, v26, v27, v28, v32, v33, v34, v35, v37, v38,
        v39, v40, v41, v45, v46, v47, v48, v51;
    uint64_t v5, v12, v18, v20, v22, v29, v36, v42, v49, v50, v52;
    uint128_t v6, v14, v23, v30, v43;
    void *v7, *v13, *v24, *v31, *v44;
    int64_t v16, v19;
    uint32_t v17;
    uint8_t local_18[16];

    v1 = a2->f0x8_32;
    v2 = a2->f0xc_32;
    v3 = v1 + 1;
    a2->f0x8_32 = v3;
    *(uint32_u *)&local_18[8] = 0;
    if (a3 != 1) {
        *(ptr_u *)local_18 = (void *)sub_1407dd860;
        if (v3 > v2) {
            v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 16);
            a2->f0xc_32 = v4;
            v5 = a2->f0x0_64;
            if (v5 != 0 || v4 >= 1) {
                a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
            }
        }
        v6 = *(uint128_u *)local_18;
        v7 = (void *)a2->f0x0_64;
        *(uint32_u *)&local_18[8] = 0;
        *(uint128_u *)(v7 + ((int64_t)v1 << 4)) = v6;
        v8 = a2->f0x8_32;
        v9 = a2->f0xc_32;
        *(ptr_u *)local_18 = (void *)sub_1407dd3a0;
        v10 = v8 + 1;
        a2->f0x8_32 = v10;
        if (v10 > v9) {
            v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 16);
            a2->f0xc_32 = v11;
            v12 = a2->f0x0_64;
            if (v12 != 0 || v11 >= 1) {
                a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 4), 8) /* likely */;
            }
        }
        v13 = (void *)a2->f0x0_64;
        v14 = *(uint128_u *)local_18;
        *(uint32_u *)&local_18[8] = 0;
        *(uint128_u *)(v13 + ((int64_t)v8 << 4)) = v14;
        v15 = a2->f0x8_32;
        v16 = a2->f0xc_32;
        v17 = v15 + 1;
        a2->f0x8_32 = v17;
        v18 = (uint64_t)sub_1407e3370;
        v19 = v17;
        v20 = v15;
    } else {
        v18 = (uint64_t)sub_1407ddd50;
        v19 = (uint32_t)v3;
        v16 = (uint32_t)v2;
        v20 = v1;
    }
    *(uint64_u *)local_18 = v18;
    if ((int32_t)v19 > (int32_t)v16) {
        v21 = (uint32_t)sub_1402d7bd0(v19, v16, 16);
        a2->f0xc_32 = v21;
        v22 = a2->f0x0_64;
        if (v22 != 0 || v21 >= 1) {
            a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 4), 8) /* likely */;
        }
    }
    v23 = *(uint128_u *)local_18;
    v24 = (void *)a2->f0x0_64;
    *(uint32_u *)&local_18[8] = 0;
    *(uint128_u *)(v24 + (v20 << 4)) = v23;
    v25 = a2->f0x8_32;
    v26 = a2->f0xc_32;
    *(ptr_u *)local_18 = (void *)sub_1407e34c0;
    v27 = v25 + 1;
    a2->f0x8_32 = v27;
    if (v27 > v26) {
        v28 = (uint32_t)sub_1402d7bd0((uint32_t)v27, (uint32_t)v26, 16);
        a2->f0xc_32 = v28;
        v29 = a2->f0x0_64;
        if (v29 != 0 || v28 >= 1) {
            a2->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 << 4), 8) /* likely */;
        }
    }
    v30 = *(uint128_u *)local_18;
    v31 = (void *)a2->f0x0_64;
    *(uint32_u *)&local_18[8] = 0;
    *(uint128_u *)(v31 + ((int64_t)v25 << 4)) = v30;
    v32 = a2->f0x8_32;
    v33 = a2->f0xc_32;
    *(ptr_u *)local_18 = (void *)sub_1407e3470;
    v34 = v32 + 1;
    a2->f0x8_32 = v34;
    if (v34 > v33) {
        v35 = (uint32_t)sub_1402d7bd0((uint32_t)v34, (uint32_t)v33, 16);
        a2->f0xc_32 = v35;
        v36 = a2->f0x0_64;
        if (v36 != 0 || v35 >= 1) {
            a2->f0x0_64 = sub_140324c10(v36, (uint32_t)(v35 << 4), 8) /* likely */;
        }
    }
    *(uint128_u *)(a2->f0x0_64 + ((int64_t)v32 << 4)) = *(uint128_u *)local_18;
    v37 = a2->f0x8_32;
    v38 = a2->f0xc_32;
    v39 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104);
    v40 = v37 + 1;
    a2->f0x8_32 = v40;
    *(uint32_u *)&local_18[8] = 0;
    if (v39 > -1) {
        *(ptr_u *)local_18 = (void *)sub_1407dd800;
        if (v40 > v38) {
            v41 = (uint32_t)sub_1402d7bd0((uint32_t)v40, (uint32_t)v38, 16);
            a2->f0xc_32 = v41;
            v42 = a2->f0x0_64;
            if (v42 != 0 || v41 >= 1) {
                a2->f0x0_64 = sub_140324c10(v42, (uint32_t)(v41 << 4), 8) /* likely */;
            }
        }
        v43 = *(uint128_u *)local_18;
        v44 = (void *)a2->f0x0_64;
        *(uint32_u *)&local_18[8] = 0;
        *(uint128_u *)(v44 + ((int64_t)v37 << 4)) = v43;
        v45 = a2->f0x8_32;
        v46 = a2->f0xc_32;
        *(ptr_u *)local_18 = (void *)sub_1407dd310;
        v47 = v45 + 1;
        a2->f0x8_32 = v47;
        if (v47 > v46) {
            v48 = (uint32_t)sub_1402d7bd0((uint32_t)v47, (uint32_t)v46, 16);
            a2->f0xc_32 = v48;
            v49 = a2->f0x0_64;
            if (v49 != 0 || v48 >= 1) {
                a2->f0x0_64 = sub_140324c10(v49, (uint32_t)(v48 << 4), 8) /* likely */;
            }
        }
        v50 = v45;
    } else {
        *(ptr_u *)local_18 = (void *)sub_1407ddf90;
        if (v40 > v38) {
            v51 = (uint32_t)sub_1402d7bd0((uint32_t)v40, (uint32_t)v38, 16);
            a2->f0xc_32 = v51;
            v52 = a2->f0x0_64;
            if (v52 != 0 || v51 >= 1) {
                a2->f0x0_64 = sub_140324c10(v52, (uint32_t)(v51 << 4), 8) /* likely */;
            }
        }
        v50 = v37;
    }
    *(uint128_u *)(a2->f0x0_64 + (v50 << 4)) = *(uint128_u *)local_18;
    return;
}
