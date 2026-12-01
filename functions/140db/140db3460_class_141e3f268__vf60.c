/* class_141e3f268::vf60 @ 0x140db3460
 * name: class_141e3f268::vf60 (vtable); C name class_141e3f268__vf60
 * 1258 bytes, 54 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5380, unwind sub_1419f53b0, unwind sub_1419f53c0, unwind sub_1419f53d0, unwind sub_1419f53e0, unwind sub_1419f53f0, unwind sub_1419f5400, unwind sub_1419f5410 (+1)
 * calls:
 *   0x140db34fd sub_140dc1500
 *   0x140db3568 (indirect)
 *   0x140db35e4 (indirect)
 *   0x140db3656 (indirect)
 *   0x140db3692 (indirect)
 *   0x140db36a1 sub_140db6690
 *   0x140db36c3 (indirect)
 *   0x140db36d4 sub_140db6690
 *   0x140db370b (indirect)
 *   0x140db371c sub_140db6690
 *   0x140db3757 (indirect)
 *   0x140db378e (indirect)
 *   0x140db3796 sub_14038f5c0
 *   0x140db37f0 (indirect)
 *   0x140db3804 (indirect)
 *   0x140db3818 (indirect)
 *   0x140db382b (indirect)
 *   0x140db383e (indirect)
 *   0x140db3866 (indirect)
 *   0x140db388c void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140db38bb (indirect)
 *   0x140db38cf (indirect)
 *   0x140db38e0 (indirect)
 *   0x140db38f1 (indirect)
 *   0x140db3901 (indirect)
 *   0x140db3912 (indirect)
 *   0x140db3923 (indirect)
 *   0x140db3931 __security_check_cookie
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f060 g_141e3f060 stored
 *   0x1422dc4fc g_1422dc4fc read|addr|indexed 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 60, overrides _purecall) [likely]
 * vtable slots:
 *   slot 60 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xec_32, f0xf0_32 */

// 0x140db3460 class_141e3f268__vf60 (1258 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf60(struct class_141e3f268 *this, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    uint8_t v1;
    void *v2, *v16, *v17, *v18, *v20, *v22, *v23, *v29, *v30, *v31, *v32, *v34, *v35, *v36, *v37, *v41,
        *v42, *v43, *v44, *v45, *v46, *v47, *v49, *v50, *v51, *v52, *v53, *v54, *v55;
    uint64_t v3, v38, v40, v48;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v19, v21, v24, v25, v26, v28, v33;
    bool v11, v27, v39;
    uint64_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_fc[20];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[8];

    *(uint32_u *)local_c8 = a4;
    local_d0 = a3;
    local_b8 = (uint64_t)a2;
    local_108 = (uint64_t)a2;
    v1 = a5;
    v2 = (void *)a6;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 16;
    if ((uint8_t)(v1 - 11) < 3 || v1 == 22) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    v5 = *(uint32_u *)(g_1422dc4fc + (uint64_t)v1 * 48);
    local_10c = v5;
    local_120 = 3;
    local_11c = 4;
    local_110 = 0;
    sub_140dc1500(this);
    v6 = this->f0xec_32;
    v7 = a7;
    if (v6 < 2 || ((uint8_t)v7 & 8) == 0) {
        v8 = v7;
        v9 = 1;
        v10 = local_110;
    } else {
        local_120 = 5;
        local_11c = 6;
        v8 = v7 | 1;
        v9 = v6;
        v10 = this->f0xf0_32;
    }
    local_128 = 0;
    v11 = v3 == 0;
    if (v11 || ((uint8_t)v8 & 1) != 0) {
        local_b0 = local_d0;
        local_ac = *(uint32_u *)local_c8;
        local_a8 = 1;
        local_a4 = 1;
        *(uint32_u *)local_a0 = v5;
        *(uint32_u *)&local_a0[4] = v9;
        local_98 = v10;
        local_94 = 0;
        v12 = v4 != 0 ? (uint32_t)64 : 40;
        local_90 = v12;
        v13 = v8 & 0x40;
        if (v13 == 0) {
            v14 = v12;
        } else {
            v15 = v12 | 0x80;
            local_90 = v15;
            v14 = v15;
        }
        if (local_10c == 44) {
            local_90 = v14 | 8;
        }
        local_8c = 0;
        v16 = (void *)this->f0xa0_64;
        v17 = *(ptr_u *)v16;
        local_128 = 0;
        VTCALL(v17, 5)(v16, &local_b0, 0, &local_128) /* likely */;
        v18 = (void *)local_128;
        v19 = v13;
    } else {
        v20 = *(ptr_u *)(v3 + 192);
        if (v20 == NULL) {
            v18 = NULL;
        } else {
            local_128 = (uint64_t)v20;
            VCALL(v20, 1)(v20, v20, 0) /* likely */;
            v18 = (void *)local_128;
        }
        v19 = v8 & 0x40;
    }
    local_108 = 0;
    local_d8 = 0;
    local_e0 = 0;
    local_118 = 0;
    local_e8 = 0;
    if (v4 == 0) {
        VCALL(v18, 10)(v18, &local_80) /* likely */;
        *(uint64_u *)&local_fc[8] = 0;
        local_100 = (uint32_t)sub_140db6690(*(uint32_u *)local_70, 0);
        v21 = local_11c;
        *(uint32_u *)local_fc = v21;
        *(uint32_u *)&local_fc[4] = 0;
        v22 = (void *)this->f0xa0_64;
        v23 = *(ptr_u *)v22;
        local_108 = 0;
        VTCALL(v23, 9)(v22, local_128, &local_100, &local_108) /* likely */;
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        local_b0 = (uint32_t)sub_140db6690(*(uint32_u *)local_70, 0);
        v24 = v21;
        v25 = ((uint8_t)v8 & 0x10) != 0 ? (uint32_t)0xffffffff : 1;
    } else {
        v26 = local_10c;
        v27 = v26 == 44;
        v28 = v27 ? 45 : v26;
        *(uint64_u *)&local_fc[4] = 0;
        *(uint64_u *)&local_fc[12] = 0;
        local_100 = v28;
        *(uint32_u *)local_fc = local_120;
        v29 = (void *)this->f0xa0_64;
        v30 = *(ptr_u *)v29;
        local_d8 = 0;
        VTCALL(v30, 10)(v29, v18, &local_100, &local_d8) /* likely */;
        *(uint64_u *)local_70 = 0;
        local_78 = 1;
        local_80 = v28;
        local_7c = local_120;
        v31 = (void *)this->f0xa0_64;
        v32 = *(ptr_u *)v31;
        local_e0 = 0;
        VTCALL(v32, 10)(v31, local_128, &local_80, &local_e0) /* likely */;
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        v33 = (uint32_t)sub_140db6690(v26, 0);
        local_b0 = v27 ? 46 : v33;
        v24 = local_11c;
        v25 = 1;
    }
    v34 = (void *)this->f0xa0_64;
    local_ac = v24;
    local_a4 = v25;
    v35 = *(ptr_u *)v34;
    local_118 = 0;
    VTCALL(v35, 7)(v34, local_128, &local_b0, &local_118) /* likely */;
    if (v19 != 0) {
        *(uint64_u *)&local_fc[8] = 0;
        local_100 = 0;
        *(uint64_u *)local_fc = 4;
        v36 = (void *)this->f0xa0_64;
        v37 = *(ptr_u *)v36;
        local_e8 = 0;
        VTCALL(v37, 8)(v36, local_128, &local_100, &local_e8) /* likely */;
    }
    v38 = sub_14038f5c0(184) /* likely */;
    *(uint64_u *)local_c8 = v38;
    v39 = v38 == 0;
    if (v39) {
        v40 = v38;
    } else {
        v41 = (void *)local_128;
        v42 = (void *)local_e8;
        v43 = (void *)local_118;
        v44 = (void *)local_e0;
        v45 = (void *)local_d8;
        v46 = (void *)local_108;
        *(uint32_u *)(v38 + 8) = 0;
        *(ptr_u *)v38 = (void *)&g_141e3f060;
        *(ptr_u *)(v38 + 16) = (void *)&g_141b5d378;
        *(ptr_u *)(v38 + 24) = v46;
        if (v46 != NULL) {
            VCALL(v46, 1)(v46) /* likely */;
        }
        *(ptr_u *)(v38 + 32) = v45;
        if (v45 != NULL) {
            VCALL(v45, 1)(v45) /* likely */;
        }
        *(ptr_u *)(v38 + 40) = v44;
        if (v44 != NULL) {
            VCALL(v44, 1)(v44) /* likely */;
        }
        *(ptr_u *)(v38 + 48) = v43;
        if (v43 != NULL) {
            VCALL(v43, 1)(v43) /* likely */;
        }
        *(ptr_u *)(v38 + 56) = v42;
        if (v42 != NULL) {
            VCALL(v42, 1)(v42) /* likely */;
        }
        *(uint64_u *)(v38 + 64) = v3;
        if (!v11) {
            v47 = (void *)(v3 + 8);
            *(uint32_u *)v47 = *(uint32_u *)v47 + 1;
        }
        *(uint64_u *)(v38 + 72) = 0;
        *(ptr_u *)(v38 + 80) = v41;
        if (v41 != NULL) {
            VCALL(v41, 1)(v41) /* likely */;
        }
        local_138 = (uint64_t)sub_1402d3310;
        eh_vector_constructor_iterator(v38 + 88, 16, 6, sub_1402d32a0);
        v40 = 0;
        a2 = (void *)local_b8;
    }
    v48 = v39 ? v40 : v38 + 16;
    *(uint64_u *)a2 = v48;
    if (v48 != 0) {
        v49 = *(ptr_u *)&g_1424f43b0;
        VCALL(v49, 201)(v49, v48) /* likely */;
    }
    v50 = (void *)local_e8;
    if (v50 != NULL) {
        VCALL(v50, 2)(v50) /* likely */;
    }
    v51 = (void *)local_118;
    if (v51 != NULL) {
        VCALL(v51, 2)(v51) /* likely */;
    }
    v52 = (void *)local_e0;
    if (v52 != NULL) {
        VCALL(v52, 2)(v52) /* likely */;
    }
    v53 = (void *)local_d8;
    if (v53 != NULL) {
        VCALL(v53, 2)(v53) /* likely */;
    }
    v54 = (void *)local_108;
    if (v54 != NULL) {
        VCALL(v54, 2)(v54) /* likely */;
    }
    v55 = (void *)local_128;
    if (v55 != NULL) {
        VCALL(v55, 2)(v55) /* likely */;
    }
    return a2;
}
