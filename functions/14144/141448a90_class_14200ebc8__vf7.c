/* class_14200ebc8::vf7 @ 0x141448a90
 * name: class_14200ebc8::vf7 (vtable); C name class_14200ebc8__vf7
 * 940 bytes, 26 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141448aea sub_141363bf0
 *   0x141448af8 sub_141363bf0
 *   0x141448c26 (indirect)
 *   0x141448c32 (indirect)
 *   0x141448c61 (indirect)
 *   0x141448c6c (indirect)
 *   0x141448c80 (indirect)
 *   0x141448ca6 (indirect)
 *   0x141448cd0 (indirect)
 *   0x141448ce2 (indirect)
 *   0x141448d35 (indirect)
 *   0x141448d4c (indirect)
 *   0x141448def (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1ba8 g_1423a1ba8 read|addr|arg|indexed 1
 * class: class_14200ebc8 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200ebc8 vtable_14200ebc8 [code]
 * interface:
 *   signature: void class_14200ebc8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141448a90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141448a90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448a90_2) == 24, "");

struct class_14200ebc8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32 */

struct s_141448a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141448a90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448a90_32) == 24, "");

struct s_141448a90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448a90_33) == 8, "");

struct s_141448a90_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448a90_34) == 8, "");

struct s_141448a90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448a90_35) == 16, "");

struct s_141448a90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448a90_36) == 73, "");

struct s_141448a90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448a90_37) == 73, "");

// 0x141448a90 class_14200ebc8__vf7 (940 bytes)
// likely: that there is no result (heuristic)
void class_14200ebc8__vf7(struct class_14200ebc8 *this, uint64_t a2, struct s_141448a90_2 *a3, void *a4)
{
    struct s_141448a90_32 *v1;
    struct s_141448a90_33 *v2;
    int32_t v3, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v56, v57;
    uint32_t v4, v5, v12, v38, v41, v51, v52;
    struct s_141448a90_34 *v8;
    uint8_t v26, v28, v53, v54;
    uint64_t v29, v33, v36, v39, v40, v44, v45, v46, v47, v49;
    void *v30, *v31, *v32, *v34, *v35, *v37, *v42, *v43, *v48, *v50, *v55;
    uint8_t local_138;
    uint8_t local_137;
    uint8_t local_134[4];
    uint8_t local_130;
    uint8_t local_12f;
    uint8_t local_12e;
    uint8_t local_12d;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint128_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint128_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = *(ptr_u *)a4;
    *(ptr_u *)local_120 = a3;
    *(uint64_u *)local_108 = a2;
    *(ptr_u *)local_128 = a4;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    sub_141363bf0(a3, 0, &local_90);
    sub_141363bf0(v1, 0, &local_70);
    v2 = (struct s_141448a90_33 *)a3->f0x10_64;
    v3 = this->f0x1c_32;
    v4 = this->f0x2c_32;
    v5 = v4 - v3;
    v6 = v2->f0x0_32;
    v7 = v2->f0x4_32;
    v8 = (struct s_141448a90_34 *)v1->f0x10_64;
    v9 = v8->f0x4_32;
    v10 = v8->f0x0_32;
    v11 = this->f0x18_32;
    v12 = this->f0x28_32 - v11;
    local_114 = v12;
    if (v9 < v3) {
        return;
    }
    v13 = this->f0x24_32;
    if (v13 < 0) {
        return;
    }
    v14 = this->f0x20_32;
    if (v14 < 0 || v10 < v11) {
        return;
    }
    v15 = v10 > v14 ? v14 : v10;
    v16 = (v11 < 0 ? 0 : v11) + v12;
    v17 = v15 + v12;
    v18 = v9 > v13 ? v13 : v9;
    v19 = (v3 < 0 ? 0 : v3) + v5;
    v20 = v18 + v5;
    if (v20 < 0 || v7 < v19 || v6 < v16 || v17 < 0) {
        return;
    }
    v21 = v16 > 0 ? v16 : 0;
    local_110 = v21;
    v22 = v17 > v6 ? v6 : v17;
    v23 = v19 > 0 ? v19 : 0;
    v24 = this->f0x30_32;
    local_118 = v23;
    v25 = v20 > v7 ? v7 : v20;
    local_100 = v25;
    if (v24 > 8) {
        v26 = 255;
    } else {
        v26 = *(uint8_t *)(g_1423a1ba8 + v24);
    }
    v27 = this->f0x34_32;
    local_138 = v26;
    if (v27 > 8) {
        v28 = 255;
    } else {
        v28 = *(uint8_t *)(g_1423a1ba8 + v27);
    }
    local_137 = v28;
    if (v26 == 255 || v28 == 255) {
        return;
    }
    v29 = *(uint64_u *)local_108 + 8;
    v30 = *(ptr_u *)v29;
    v31 = (void *)VCALL(v30, 58)(v30, g_1423a1ba8, (uint32_t)v18, (uint32_t)v16) /* likely */;
    v32 = (void *)VCALL(v31, 15)(v31) /* likely */;
    v33 = *(uint64_u *)local_120;
    local_e8 = 0;
    local_e0 = v33;
    local_d8 = 0;
    local_f0 = (uint64_t)v32;
    local_d0 = 0;
    VCALL(v32, 1)(v32, &local_f0) /* likely */;
    v34 = *(ptr_u *)v29;
    v35 = (void *)VCALL(v34, 58)(v34) /* likely */;
    v36 = *(uint64_u *)*(uint64_u *)local_128;
    v37 = (void *)VCALL(v35, 15)(v35) /* likely */;
    local_b0 = v36;
    local_b8 = 0;
    local_a8 = 0;
    local_c0 = (uint64_t)v37;
    local_a0 = 0;
    VCALL(v37, 1)(v37, &local_c0) /* likely */;
    if (v23 >= v25) {
        return;
    }
    v38 = v3 - v4;
    *(uint32_u *)local_108 = v38;
    v39 = (uint32_t)v23;
    v40 = v38;
    v41 = v21;
    do {
        v42 = (void *)local_f0;
        VCALL(v42, 2)(v42, &local_f0, (uint32_t)v39) /* likely */;
        v43 = (void *)local_c0;
        VCALL(v43, 2)(v43, &local_c0, (uint32_t)(v39 + v40)) /* likely */;
        if ((int32_t)v41 >= v22) goto continue_b22;
        v44 = (uint64_t)local_120 + local_138;
        v45 = local_137 + (uint64_t)&local_130;
        v46 = -local_114;
        v47 = v41;
        do {
            v48 = (void *)local_f0;
            v49 = (uint32_t)v47;
            VCALL(v48, 5)(v48, local_134, &local_f0, v49) /* likely */;
            v50 = (void *)local_c0;
            VCALL(v50, 5)(v50, local_128, &local_c0, (uint32_t)(v46 + v47)) /* likely */;
            v51 = *(uint8_t *)&local_128[3];
            local_130 = *(uint8_t *)&local_134[2];
            local_12f = *(uint8_t *)&local_134[1];
            local_12e = *(uint8_t *)local_134;
            local_12d = *(uint8_t *)&local_134[3];
            *(uint8_t *)local_120 = *(uint8_t *)&local_128[2];
            *(uint8_t *)&local_120[1] = *(uint8_t *)&local_128[1];
            *(uint8_t *)&local_120[2] = *(uint8_t *)local_128;
            *(uint8_t *)&local_120[3] = *(uint8_t *)(this->f0x10_64 + 72) == 0 ? 255 : v51;
            *(uint8_t *)v45 = *(uint8_t *)v44;
            v52 = local_12d;
            v53 = *(uint8_t *)(this->f0x8_64 + 72);
            *(uint8_t *)&local_134[2] = local_130;
            v54 = local_12f;
            *(uint8_t *)&local_134[3] = v53 == 0 ? 255 : v52;
            v55 = (void *)local_f0;
            *(uint8_t *)&local_134[1] = v54;
            *(uint8_t *)local_134 = local_12e;
            VCALL(v55, 3)(v55, &local_f0, v49, *(uint32_u *)local_134) /* likely */;
            v56 = (uint32_t)v47 + 1;
            v47 = (uint32_t)v56;
        } while (v56 < v22);
        v39 = local_118;
        v40 = *(uint32_u *)local_108;
        v41 = local_110;
    continue_b22:
        v57 = (uint32_t)v39 + 1;
        local_118 = v57;
        v39 = (uint32_t)v57;
    } while (v57 < (int32_t)local_100);
    return;
}
