/* sub_14052bc70 @ 0x14052bc70
 * 1763 bytes, 75 blocks, 425 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052bc8e sub_1405778a0
 *   0x14052bcdb (indirect)
 *   0x14052bd21 (indirect)
 *   0x14052bd67 (indirect)
 *   0x14052bdad (indirect)
 *   0x14052bdf3 (indirect)
 *   0x14052be39 (indirect)
 *   0x14052be7f (indirect)
 *   0x14052bec5 (indirect)
 *   0x14052bf0b (indirect)
 *   0x14052bf51 (indirect)
 *   0x14052bf97 (indirect)
 *   0x14052bfdd (indirect)
 *   0x14052c023 (indirect)
 *   0x14052c069 (indirect)
 *   0x14052c0af (indirect)
 *   0x14052c0f5 (indirect)
 *   0x14052c13b (indirect)
 *   0x14052c181 (indirect)
 *   0x14052c1c7 (indirect)
 *   0x14052c20d (indirect)
 *   0x14052c253 (indirect)
 *   0x14052c29f (indirect)
 *   0x14052c2ee (indirect)
 *   0x14052c33d (indirect)
 * structure: 49 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f61b0 g_1424f61b0 stored
 *   0x1424f61b4 g_1424f61b4 stored
 *   0x1424f61b8 g_1424f61b8 stored
 *   0x1424f61bc g_1424f61bc stored
 *   0x1424f61c0 g_1424f61c0 stored
 *   0x1424f61c4 g_1424f61c4 stored
 *   0x1424f61c8 g_1424f61c8 stored
 *   0x1424f61cc g_1424f61cc stored
 *   0x1424f61d0 g_1424f61d0 stored
 *   0x1424f61d4 g_1424f61d4 stored
 *   0x1424f61d8 g_1424f61d8 stored
 *   0x1424f61dc g_1424f61dc stored
 *   0x1424f61e0 g_1424f61e0 stored
 *   0x1424f61e4 g_1424f61e4 stored
 *   0x1424f61e8 g_1424f61e8 stored
 *   (9 more)
 * interface:
 *   signature: void sub_14052bc70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14052bc70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052bc70_1) == 104, "");

struct s_14052bc70_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint16_t f0x4c_16;
    uint16_t f0x4e_16;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint16_t f0x54_16;
    uint16_t f0x56_16;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint16_t f0x64_16;
    uint16_t f0x66_16;
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
    uint16_t f0x6c_16;
    uint16_t f0x6e_16;
    uint16_t f0x70_16;
    uint16_t f0x72_16;
    uint16_t f0x74_16;
    uint16_t f0x76_16;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint16_t f0x7c_16;
    uint16_t f0x7e_16;
    uint16_t f0x80_16;
    uint16_t f0x82_16;
    uint16_t f0x84_16;
    uint16_t f0x86_16;
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
    uint16_t f0x8c_16;
    uint16_t f0x8e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052bc70_0) == 144, "");

// 0x14052bc70 sub_14052bc70 (1763 bytes)
// likely: that there is no result (heuristic)
void sub_14052bc70(struct s_14052bc70_0 *a1, struct s_14052bc70_1 *a2)
{
    uint16_t v1, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56,
        v59, v62, v65, v68, v71;
    uint64_t v2;
    uint32_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57,
        v60, v63, v66, v69, v72;
    void *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34, *v37, *v40, *v43, *v46, *v49,
        *v52, *v55, *v58, *v61, *v64, *v67, *v70, *v73;

    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = a1->f0x4_16;
    v2 = a2->f0x60_64;
    if (v1 != 0) {
        v3 = v1 > 3 ? 4 : (uint32_t)v1;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 140)(v4, v2, a1->f0x0_16, a1->f0x2_16, v3, &g_1424f61b0, 0xffffffff) /* likely */;
        }
    }
    v5 = a1->f0xa_16;
    if (v5 != 0) {
        v6 = v5 > 3 ? 4 : (uint32_t)v5;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 140)(v7, v2, a1->f0x6_16, a1->f0x8_16, v6, &g_1424f61b4, 0xffffffff) /* likely */;
        }
    }
    v8 = a1->f0x10_16;
    if (v8 != 0) {
        v9 = v8 > 3 ? 4 : (uint32_t)v8;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 140)(v10, v2, a1->f0xc_16, a1->f0xe_16, v9, &g_1424f61b8, 0xffffffff) /* likely */;
        }
    }
    v11 = a1->f0x16_16;
    if (v11 != 0) {
        v12 = v11 > 3 ? 4 : (uint32_t)v11;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 140)(v13, v2, a1->f0x12_16, a1->f0x14_16, v12, &g_1424f61bc, 0xffffffff) /* likely */;
        }
    }
    v14 = a1->f0x1c_16;
    if (v14 != 0) {
        v15 = v14 > 3 ? 4 : (uint32_t)v14;
        if (v15 != 0) {
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 140)(v16, v2, a1->f0x18_16, a1->f0x1a_16, v15, &g_1424f61c0, 0xffffffff) /* likely */;
        }
    }
    v17 = a1->f0x22_16;
    if (v17 != 0) {
        v18 = v17 > 3 ? 4 : (uint32_t)v17;
        if (v18 != 0) {
            v19 = *(ptr_u *)&g_1424f43b0;
            VCALL(v19, 140)(v19, v2, a1->f0x1e_16, a1->f0x20_16, v18, &g_1424f61c4, 0xffffffff) /* likely */;
        }
    }
    v20 = a1->f0x28_16;
    if (v20 != 0) {
        v21 = v20 > 3 ? 4 : (uint32_t)v20;
        if (v21 != 0) {
            v22 = *(ptr_u *)&g_1424f43b0;
            VCALL(v22, 140)(v22, v2, a1->f0x24_16, a1->f0x26_16, v21, &g_1424f61c8, 0xffffffff) /* likely */;
        }
    }
    v23 = a1->f0x2e_16;
    if (v23 != 0) {
        v24 = v23 > 3 ? 4 : (uint32_t)v23;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 140)(v25, v2, a1->f0x2a_16, a1->f0x2c_16, v24, &g_1424f61cc, 0xffffffff) /* likely */;
        }
    }
    v26 = a1->f0x34_16;
    if (v26 != 0) {
        v27 = v26 > 3 ? 4 : (uint32_t)v26;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 140)(v28, v2, a1->f0x30_16, a1->f0x32_16, v27, &g_1424f61d0, 0xffffffff) /* likely */;
        }
    }
    v29 = a1->f0x3a_16;
    if (v29 != 0) {
        v30 = v29 > 3 ? 4 : (uint32_t)v29;
        if (v30 != 0) {
            v31 = *(ptr_u *)&g_1424f43b0;
            VCALL(v31, 140)(v31, v2, a1->f0x36_16, a1->f0x38_16, v30, &g_1424f61d4, 0xffffffff) /* likely */;
        }
    }
    v32 = a1->f0x40_16;
    if (v32 != 0) {
        v33 = v32 > 3 ? 4 : (uint32_t)v32;
        if (v33 != 0) {
            v34 = *(ptr_u *)&g_1424f43b0;
            VCALL(v34, 140)(v34, v2, a1->f0x3c_16, a1->f0x3e_16, v33, &g_1424f61d8, 0xffffffff) /* likely */;
        }
    }
    v35 = a1->f0x46_16;
    if (v35 != 0) {
        v36 = v35 > 3 ? 4 : (uint32_t)v35;
        if (v36 != 0) {
            v37 = *(ptr_u *)&g_1424f43b0;
            VCALL(v37, 140)(v37, v2, a1->f0x42_16, a1->f0x44_16, v36, &g_1424f61dc, 0xffffffff) /* likely */;
        }
    }
    v38 = a1->f0x4c_16;
    if (v38 != 0) {
        v39 = v38 > 3 ? 4 : (uint32_t)v38;
        if (v39 != 0) {
            v40 = *(ptr_u *)&g_1424f43b0;
            VCALL(v40, 140)(v40, v2, a1->f0x48_16, a1->f0x4a_16, v39, &g_1424f61e0, 0xffffffff) /* likely */;
        }
    }
    v41 = a1->f0x52_16;
    if (v41 != 0) {
        v42 = v41 > 3 ? 4 : (uint32_t)v41;
        if (v42 != 0) {
            v43 = *(ptr_u *)&g_1424f43b0;
            VCALL(v43, 140)(v43, v2, a1->f0x4e_16, a1->f0x50_16, v42, &g_1424f61e4, 0xffffffff) /* likely */;
        }
    }
    v44 = a1->f0x58_16;
    if (v44 != 0) {
        v45 = v44 > 3 ? 4 : (uint32_t)v44;
        if (v45 != 0) {
            v46 = *(ptr_u *)&g_1424f43b0;
            VCALL(v46, 140)(v46, v2, a1->f0x54_16, a1->f0x56_16, v45, &g_1424f61e8, 0xffffffff) /* likely */;
        }
    }
    v47 = a1->f0x5e_16;
    if (v47 != 0) {
        v48 = v47 > 3 ? 4 : (uint32_t)v47;
        if (v48 != 0) {
            v49 = *(ptr_u *)&g_1424f43b0;
            VCALL(v49, 140)(v49, v2, a1->f0x5a_16, a1->f0x5c_16, v48, &g_1424f61ec, 0xffffffff) /* likely */;
        }
    }
    v50 = a1->f0x64_16;
    if (v50 != 0) {
        v51 = v50 > 3 ? 4 : (uint32_t)v50;
        if (v51 != 0) {
            v52 = *(ptr_u *)&g_1424f43b0;
            VCALL(v52, 140)(v52, v2, a1->f0x60_16, a1->f0x62_16, v51, &g_1424f61f0, 0xffffffff) /* likely */;
        }
    }
    v53 = a1->f0x6a_16;
    if (v53 != 0) {
        v54 = v53 > 3 ? 4 : (uint32_t)v53;
        if (v54 != 0) {
            v55 = *(ptr_u *)&g_1424f43b0;
            VCALL(v55, 140)(v55, v2, a1->f0x66_16, a1->f0x68_16, v54, &g_1424f61f4, 0xffffffff) /* likely */;
        }
    }
    v56 = a1->f0x70_16;
    if (v56 != 0) {
        v57 = v56 > 3 ? 4 : (uint32_t)v56;
        if (v57 != 0) {
            v58 = *(ptr_u *)&g_1424f43b0;
            VCALL(v58, 140)(v58, v2, a1->f0x6c_16, a1->f0x6e_16, v57, &g_1424f61f8, 0xffffffff) /* likely */;
        }
    }
    v59 = a1->f0x76_16;
    if (v59 != 0) {
        v60 = v59 > 3 ? 4 : (uint32_t)v59;
        if (v60 != 0) {
            v61 = *(ptr_u *)&g_1424f43b0;
            VCALL(v61, 140)(v61, v2, a1->f0x72_16, a1->f0x74_16, v60, &g_1424f61fc, 0xffffffff) /* likely */;
        }
    }
    v62 = a1->f0x7c_16;
    if (v62 != 0) {
        v63 = v62 > 3 ? 4 : (uint32_t)v62;
        if (v63 != 0) {
            v64 = *(ptr_u *)&g_1424f43b0;
            VCALL(v64, 140)(v64, v2, a1->f0x78_16, a1->f0x7a_16, v63, &g_1424f6200, 0xffffffff) /* likely */;
        }
    }
    v65 = a1->f0x82_16;
    if (v65 != 0) {
        v66 = v65 > 3 ? 4 : (uint32_t)v65;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_1424f43b0;
            VCALL(v67, 140)(v67, v2, a1->f0x7e_16, a1->f0x80_16, v66, &g_1424f6204, 0xffffffff) /* likely */;
        }
    }
    v68 = a1->f0x88_16;
    if (v68 != 0) {
        v69 = v68 > 3 ? 4 : (uint32_t)v68;
        if (v69 != 0) {
            v70 = *(ptr_u *)&g_1424f43b0;
            VCALL(v70, 140)(v70, v2, a1->f0x84_16, a1->f0x86_16, v69, &g_1424f6208, 0xffffffff) /* likely */;
        }
    }
    v71 = a1->f0x8e_16;
    if (v71 != 0) {
        v72 = v71 > 3 ? 4 : (uint32_t)v71;
        if (v72 != 0) {
            v73 = *(ptr_u *)&g_1424f43b0;
            VCALL(v73, 140)(v73, v2, a1->f0x8a_16, a1->f0x8c_16, v72, &g_1424f620c, 0xffffffff) /* likely */;
        }
    }
    return;
}
