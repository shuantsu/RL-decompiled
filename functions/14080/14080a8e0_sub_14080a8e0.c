/* sub_14080a8e0 @ 0x14080a8e0
 * 826 bytes, 37 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080a910 sub_14080a8e0
 *   0x14080a930 sub_1402d7bd0
 *   0x14080a951 sub_140324c10
 *   0x14080a96b sub_14080a8e0
 *   0x14080a98f sub_1402d7bd0
 *   0x14080a9b0 sub_140324c10
 *   0x14080a9ca sub_14080a8e0
 *   0x14080a9ee sub_1402d7bd0
 *   0x14080aa0f sub_140324c10
 *   0x14080aa29 sub_14080a8e0
 *   0x14080aa4d sub_1402d7bd0
 *   0x14080aa6e sub_140324c10
 *   0x14080aa88 sub_14080a8e0
 *   0x14080aaac sub_1402d7bd0
 *   0x14080aacd sub_140324c10
 *   0x14080aae7 sub_14080a8e0
 *   0x14080ab0b sub_1402d7bd0
 *   0x14080ab2c sub_140324c10
 *   0x14080ab49 sub_14080a8e0
 *   0x14080ab70 sub_1402d7bd0
 *   0x14080ab91 sub_140324c10
 *   0x14080abae sub_14080a8e0
 *   0x14080abda sub_1402d7bd0
 *   0x14080abfb sub_140324c10
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14080a8e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080a8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a8e0_0) == 24, "");

struct s_14080a8e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a8e0_1) == 16, "");

// 0x14080a8e0 sub_14080a8e0 (826 bytes)
// likely: that there is no result (heuristic)
void sub_14080a8e0(struct s_14080a8e0_0 *a1, struct s_14080a8e0_1 *a2)
{
    uint64_t v1, v4, v6, v7, v9, v12, v13, v15, v18, v19, v21, v24, v25, v27, v30, v31, v33, v36, v37,
        v39, v42, v43, v45, v48, v49;
    int32_t v2, v3, v5, v8, v10, v11, v14, v16, v17, v20, v22, v23, v26, v28, v29, v32, v34, v35, v38,
        v40, v41, v44, v46, v47;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    sub_14080a8e0(v1, a2) /* likely */;
    v2 = a2->f0x8_32;
    v3 = a2->f0xc_32;
    v4 = a1->f0x10_64;
    v5 = v2 + 1;
    a2->f0x8_32 = v5;
    if (v5 > v3) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v3, 8);
        a2->f0xc_32 = v6;
        v7 = a2->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v2 << 3)) = v4;
    sub_14080a8e0(a1->f0x10_64 + 24, a2) /* likely */;
    v8 = a2->f0x8_32;
    v9 = a1->f0x10_64 + 24;
    v10 = v8 + 1;
    a2->f0x8_32 = v10;
    v11 = a2->f0xc_32;
    if (v10 > v11) {
        v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 8);
        a2->f0xc_32 = v12;
        v13 = a2->f0x0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v8 << 3)) = v9;
    sub_14080a8e0(a1->f0x10_64 + 48, a2) /* likely */;
    v14 = a2->f0x8_32;
    v15 = a1->f0x10_64 + 48;
    v16 = v14 + 1;
    a2->f0x8_32 = v16;
    v17 = a2->f0xc_32;
    if (v16 > v17) {
        v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
        a2->f0xc_32 = v18;
        v19 = a2->f0x0_64;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v14 << 3)) = v15;
    sub_14080a8e0(a1->f0x10_64 + 72, a2) /* likely */;
    v20 = a2->f0x8_32;
    v21 = a1->f0x10_64 + 72;
    v22 = v20 + 1;
    a2->f0x8_32 = v22;
    v23 = a2->f0xc_32;
    if (v22 > v23) {
        v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 8);
        a2->f0xc_32 = v24;
        v25 = a2->f0x0_64;
        if (v25 != 0 || (int32_t)v24 >= 1) {
            a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v20 << 3)) = v21;
    sub_14080a8e0(a1->f0x10_64 + 96, a2) /* likely */;
    v26 = a2->f0x8_32;
    v27 = a1->f0x10_64 + 96;
    v28 = v26 + 1;
    a2->f0x8_32 = v28;
    v29 = a2->f0xc_32;
    if (v28 > v29) {
        v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 8);
        a2->f0xc_32 = v30;
        v31 = a2->f0x0_64;
        if (v31 != 0 || (int32_t)v30 >= 1) {
            a2->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v26 << 3)) = v27;
    sub_14080a8e0(a1->f0x10_64 + 120, a2) /* likely */;
    v32 = a2->f0x8_32;
    v33 = a1->f0x10_64 + 120;
    v34 = v32 + 1;
    a2->f0x8_32 = v34;
    v35 = a2->f0xc_32;
    if (v34 > v35) {
        v36 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 8);
        a2->f0xc_32 = v36;
        v37 = a2->f0x0_64;
        if (v37 != 0 || (int32_t)v36 >= 1) {
            a2->f0x0_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v32 << 3)) = v33;
    sub_14080a8e0(a1->f0x10_64 + 144, a2) /* likely */;
    v38 = a2->f0x8_32;
    v39 = a1->f0x10_64 + 144;
    v40 = v38 + 1;
    a2->f0x8_32 = v40;
    v41 = a2->f0xc_32;
    if (v40 > v41) {
        v42 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v41, 8);
        a2->f0xc_32 = v42;
        v43 = a2->f0x0_64;
        if (v43 != 0 || (int32_t)v42 >= 1) {
            a2->f0x0_64 = sub_140324c10(v43, (uint32_t)(v42 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v38 << 3)) = v39;
    sub_14080a8e0(a1->f0x10_64 + 168, a2) /* likely */;
    v44 = a2->f0x8_32;
    v45 = a1->f0x10_64 + 168;
    v46 = v44 + 1;
    a2->f0x8_32 = v46;
    v47 = a2->f0xc_32;
    if (v46 > v47) {
        v48 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 8);
        a2->f0xc_32 = v48;
        v49 = a2->f0x0_64;
        if (v49 != 0 || (int32_t)v48 >= 1) {
            a2->f0x0_64 = sub_140324c10(v49, (uint32_t)(v48 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v44 << 3)) = v45;
    return;
}
