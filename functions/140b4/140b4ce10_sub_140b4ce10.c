/* sub_140b4ce10 @ 0x140b4ce10
 * 885 bytes, 35 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4ce77 (indirect)
 *   0x140b4ce98 (indirect)
 *   0x140b4cebb (indirect)
 *   0x140b4ced8 (indirect)
 *   0x140b4cf20 (indirect)
 *   0x140b4cf42 (indirect)
 *   0x140b4cf66 (indirect)
 *   0x140b4cf83 (indirect)
 *   0x140b4d021 (indirect)
 *   0x140b4d046 (indirect)
 *   0x140b4d06d (indirect)
 *   0x140b4d08a (indirect)
 *   0x140b4d0d5 (indirect)
 *   0x140b4d0fa (indirect)
 *   0x140b4d121 (indirect)
 *   0x140b4d13e (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d511e0 u"FluidHeight"
 *   0x141d511f8 u"FluidNormal"
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140b4ce10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4ce10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[52];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[51];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4ce10_0) == 180, "");

// 0x140b4ce10 sub_140b4ce10 (885 bytes)
// likely: that there is no result (heuristic)
void sub_140b4ce10(struct s_140b4ce10_0 *a1)
{
    void *v1, *v4, *v9, *v10, *v11, *v13, *v16, *v19, *v20, *v21, *v38, *v43, *v44, *v45, *v47, *v52,
        *v53, *v54;
    uint64_t v2, v3, v5, v6, v7, v8, v12, v14, v15, v17, v18, v23, v30, v37, v39, v40, v41, v42, v46,
        v48, v49, v50, v51;
    uint32_t v22, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35;
    bool v36;
    uint8_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1 + 112;
    v2 = 3;
    do {
        v3 = a1->f0x2c_32;
        v4 = *(ptr_u *)&g_1424f43b0;
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 272);
        local_40 = 0;
        local_48 = 2;
        *(uint32_u *)local_50 = 1;
        local_58 = a1->f0x64_8;
        ((fn_t)v5)(v4, &shadow_0, v3) /* likely */;
        v6 = shadow_0;
        v7 = *(uint64_u *)v1;
        if (v6 == 0) {
            v8 = v6;
        } else {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 199)(v9, v6) /* likely */;
            v8 = shadow_0;
        }
        *(uint64_u *)v1 = v6;
        if (v7 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 225)(v10, v7) /* likely */;
            v8 = shadow_0;
        }
        if (v8 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 225)(v11, v8) /* likely */;
        }
        v12 = a1->f0x2c_32;
        v13 = *(ptr_u *)&g_1424f43b0;
        v14 = *(uint64_u *)(*(uint64_u *)v13 + 480);
        local_40 = (uint64_t)u"FluidHeight";
        local_48 = 0;
        *(uint64_u *)local_50 = *(uint64_u *)v1;
        local_58 = a1->f0x68_8;
        ((fn_t)v14)(v13, &shadow_1, v12) /* likely */;
        v15 = shadow_1;
        v16 = v1 + 24;
        v17 = *(uint64_u *)v16;
        if (v15 == 0) {
            v18 = v15;
        } else {
            v19 = *(ptr_u *)&g_1424f43b0;
            VCALL(v19, 201)(v19, v15) /* likely */;
            v18 = shadow_1;
        }
        *(uint64_u *)v16 = v15;
        if (v17 != 0) {
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 227)(v20, v17) /* likely */;
            v18 = shadow_1;
        }
        if (v18 != 0) {
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 227)(v21, v18) /* likely */;
        }
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    v22 = *(uint32_u *)&g_1422c2a40;
    if (v22 == 4) {
        v23 = v22;
    } else {
        v24 = v22 - 8;
        if (v24 > 4) {
            v25 = 1;
            goto L_b20;
        }
        v23 = v24;
    }
    v26 = a1->f0x2c_32;
    if (v26 != 0) {
        v27 = (uint32_t)(v26 == 0 ? v23 : (uint64_t)(31 - clz32(v26))) << 26;
        v28 = (int32_t)(0x7c000000 - v27) >> 31;
        if (v26 != 1) {
            v29 = v26 - 1;
            v30 = v27;
            v31 = 31 - (uint32_t)(v29 == 0 ? v30 : (uint64_t)(31 - clz32(v29)));
            v25 = (32 - v31) & ~v28;
        } else {
            v32 = 32;
            v25 = (32 - v32) & ~v28;
        }
    } else {
        v33 = v26 - 1;
        v34 = 0xffffffff;
        v35 = 31 - (uint32_t)(v33 == 0 ? v23 : (uint64_t)(31 - clz32(v33)));
        v25 = (32 - v35) & ~v34;
    }
L_b20:
    v36 = v25 == 1;
    v37 = a1->f0x2c_32;
    v38 = *(ptr_u *)&g_1424f43b0;
    v39 = *(uint64_u *)(*(uint64_u *)v38 + 272);
    local_40 = 0;
    local_48 = v36 ? (uint32_t)2 : 2050;
    *(uint32_u *)local_50 = v25;
    local_58 = a1->f0x6c_8;
    ((fn_t)v39)(v38, &shadow_0, v37) /* likely */;
    v40 = shadow_0;
    v41 = a1->f0xa0_64;
    if (v40 == 0) {
        v42 = v40;
    } else {
        v43 = *(ptr_u *)&g_1424f43b0;
        VCALL(v43, 199)(v43, v40) /* likely */;
        v42 = shadow_0;
    }
    a1->f0xa0_64 = v40;
    if (v41 != 0) {
        v44 = *(ptr_u *)&g_1424f43b0;
        VCALL(v44, 225)(v44, v41) /* likely */;
        v42 = shadow_0;
    }
    if (v42 != 0) {
        v45 = *(ptr_u *)&g_1424f43b0;
        VCALL(v45, 225)(v45, v42) /* likely */;
    }
    v46 = a1->f0x2c_32;
    v47 = *(ptr_u *)&g_1424f43b0;
    v48 = *(uint64_u *)(*(uint64_u *)v47 + 480);
    local_40 = (uint64_t)u"FluidNormal";
    local_48 = v36 ? (uint32_t)0 : 16;
    *(uint64_u *)local_50 = a1->f0xa0_64;
    local_58 = a1->f0x6c_8;
    ((fn_t)v48)(v47, &shadow_0, v46) /* likely */;
    v49 = shadow_0;
    v50 = a1->f0xa8_64;
    if (v49 == 0) {
        v51 = v49;
    } else {
        v52 = *(ptr_u *)&g_1424f43b0;
        VCALL(v52, 201)(v52, v49) /* likely */;
        v51 = shadow_0;
    }
    a1->f0xa8_64 = v49;
    if (v50 != 0) {
        v53 = *(ptr_u *)&g_1424f43b0;
        VCALL(v53, 227)(v53, v50) /* likely */;
        v51 = shadow_0;
    }
    if (v51 != 0) {
        v54 = *(ptr_u *)&g_1424f43b0;
        VCALL(v54, 227)(v54, v51) /* likely */;
    }
    a1->f0xb0_32 = 0;
    return;
}
