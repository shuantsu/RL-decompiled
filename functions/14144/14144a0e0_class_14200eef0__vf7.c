/* class_14200eef0::vf7 @ 0x14144a0e0
 * name: class_14200eef0::vf7 (vtable); C name class_14200eef0__vf7
 * 1044 bytes, 20 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144a146 sub_141363bf0
 *   0x14144a154 sub_141363bf0
 *   0x14144a23c (indirect)
 *   0x14144a248 (indirect)
 *   0x14144a272 (indirect)
 *   0x14144a27d (indirect)
 *   0x14144a28d (indirect)
 *   0x14144a2b5 (indirect)
 *   0x14144a2f0 (indirect)
 *   0x14144a304 (indirect)
 *   0x14144a337 (indirect)
 *   0x14144a350 (indirect)
 *   0x14144a4a9 (indirect)
 *   0x14144a4db __security_check_cookie
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * class: class_14200eef0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200eef0 vtable_14200eef0 [code]
 * interface:
 *   signature: void class_14200eef0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144a0e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144a0e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a0e0_2) == 24, "");

struct s_14144a0e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a0e0_1) == 16, "");

struct class_14200eef0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32 */

struct s_14144a0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144a0e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a0e0_32) == 24, "");

struct s_14144a0e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a0e0_33) == 8, "");

struct s_14144a0e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a0e0_34) == 8, "");

struct s_14144a0e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a0e0_35) == 73, "");

struct s_14144a0e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a0e0_36) == 73, "");

// 0x14144a0e0 class_14200eef0__vf7 (1044 bytes)
// likely: that there is no result (heuristic)
void class_14200eef0__vf7(struct class_14200eef0 *this, struct s_14144a0e0_1 *a2, struct s_14144a0e0_2 *a3, void *a4)
{
    struct s_14144a0e0_32 *v1;
    struct s_14144a0e0_33 *v2;
    int32_t v3, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v23, v30, v32, v38, v61,
        v62;
    uint32_t v4, v8, v12, v31, v33, v43, v44, v51, v56;
    struct s_14144a0e0_34 *v7;
    void *v20, *v22, *v24, *v25, *v26, *v27, *v29, *v36, *v37, *v40, *v42, *v60;
    uint64_t v28, v34, v35, v39, v41, v47, v48, v49, v50, v59;
    struct s_14144a0e0_36 *v45;
    bool v46;
    uint128_t v52, v53, v54, v55;
    uint8_t v57, v58;
    uint8_t local_148[4];
    uint8_t local_144[4];
    uint8_t local_140;
    uint8_t local_13f;
    uint8_t local_13e;
    uint8_t local_13d;
    uint8_t local_13c;
    uint8_t local_13b;
    uint8_t local_13a;
    uint8_t local_139;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint128_t local_100;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint128_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];

    v1 = *(ptr_u *)a4;
    *(uint64_u *)local_128 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    sub_141363bf0(a3, 0, &local_c0);
    sub_141363bf0(v1, 0, &local_a0);
    v2 = (struct s_14144a0e0_33 *)a3->f0x10_64;
    v3 = this->f0x1c_32;
    v4 = this->f0x28_32;
    v5 = v2->f0x0_32;
    v6 = v2->f0x4_32;
    v7 = (struct s_14144a0e0_34 *)v1->f0x10_64;
    v8 = this->f0x2c_32 - v3;
    local_138 = v8;
    v9 = v7->f0x4_32;
    v10 = v7->f0x0_32;
    v11 = this->f0x18_32;
    v12 = v4 - v11;
    local_134 = v12;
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
    v15 = (v11 < 0 ? *(uint32_u *)local_128 : (uint32_t)v11) + v12;
    v16 = v9 > v13 ? v13 : v9;
    v17 = (v10 > v14 ? v14 : v10) + v12;
    v18 = (v3 < 0 ? 0 : v3) + v8;
    v19 = v16 + v8;
    if (v19 < 0 || v6 < v18 || v5 < v15 || v17 < 0) {
        return;
    }
    *(uint32_u *)local_128 = v15 > 0 ? v15 : 0;
    v20 = (void *)a2->f0x8_64;
    *(uint32_u *)local_144 = v17 > v5 ? v5 : v17;
    v21 = v18 > 0 ? v18 : 0;
    v22 = *(ptr_u *)v20;
    v23 = v19 > v6 ? v6 : v19;
    local_130 = v21;
    local_12c = v23;
    v24 = (void *)VTCALL(v22, 58)(v20, (uint32_t)v23, (uint32_t)v16, (uint32_t)v15) /* likely */;
    v25 = (void *)VCALL(v24, 15)(v24) /* likely */;
    local_118 = 0;
    local_120 = (uint64_t)v25;
    local_110 = (uint64_t)a3;
    local_108 = 0;
    local_100 = 0;
    VCALL(v25, 1)(v25, &local_120) /* likely */;
    v26 = (void *)a2->f0x8_64;
    v27 = (void *)VCALL(v26, 58)(v26) /* likely */;
    v28 = *(uint64_u *)a4;
    v29 = (void *)VCALL(v27, 15)(v27) /* likely */;
    local_e0 = v28;
    local_e8 = 0;
    local_d8 = 0;
    local_f0 = (uint64_t)v29;
    local_d0 = 0;
    VCALL(v29, 1)(v29, &local_f0) /* likely */;
    if (v21 >= (int32_t)local_12c) {
        return;
    }
    v30 = *(uint32_u *)&g_1423a8898;
    v31 = -local_138;
    v32 = *(uint32_u *)local_144;
    v33 = local_134;
    local_138 = v31;
    v34 = (uint32_t)v21;
    v35 = v31;
    do {
        v36 = (void *)local_120;
        VCALL(v36, 2)(v36, &local_120, (uint32_t)v34) /* likely */;
        v37 = (void *)local_f0;
        VCALL(v37, 2)(v37, &local_f0, (uint32_t)(v35 + v34)) /* likely */;
        v38 = *(uint32_u *)local_128;
        if (v38 >= v32) goto continue_b18;
        v39 = (uint32_t)v38;
        do {
            v40 = (void *)local_120;
            v41 = (uint32_t)v39;
            VCALL(v40, 5)(v40, &local_13c, &local_120, v41) /* likely */;
            v42 = (void *)local_f0;
            VCALL(v42, 5)(v42, &local_140, &local_f0, (uint32_t)(-v33 + v39)) /* likely */;
            v43 = local_13d;
            v44 = local_139;
            *(uint32_u *)local_80 = this->f0x30_32;
            *(uint32_u *)&local_80[4] = this->f0x34_32;
            *(uint32_u *)&local_80[8] = this->f0x38_32;
            *(uint32_u *)&local_80[12] = this->f0x3c_32;
            *(uint32_u *)local_60 = local_13e;
            *(uint32_u *)&local_60[4] = local_13f;
            *(uint32_u *)&local_60[8] = local_140;
            *(uint32_u *)local_70 = local_13a;
            *(uint32_u *)&local_70[4] = local_13b;
            *(uint32_u *)&local_70[8] = local_13c;
            v45 = (struct s_14144a0e0_36 *)this->f0x8_64;
            *(uint32_u *)&local_60[12] = *(uint8_t *)(this->f0x10_64 + 72) == 0 ? 255 : v43;
            v46 = v45->f0x48_8 == 0;
            *(uint32_u *)&local_70[12] = v46 ? 255 : v44;
            if (v30 < 2) {
                v47 = 0;
                v48 = (uint64_t)local_148;
                v49 = 4;
                do {
                    v50 = (uint64_t)&local_70[8] + v47;
                    v51 = *(uint32_u *)(v50 - 24);
                    v47 = v47 + 4;
                    *(uint8_t *)v48 = (uint8_t)((*(uint32_u *)(v50 - 8) * (256 - v51) + *(uint32_u *)(&local_70[8] + v47 + 4) * v51) >> 8);
                    v48 = v48 + 1;
                    v49 = v49 - 1;
                } while (v49 != 0);
            } else {
                v52 = *(uint128_u *)local_80;
                v53 = v_lshr32x4(v_add32x4(v_mul32x4(v_sub32x4(u128(0x10000000100, 0x10000000100), v52), *(uint128_u *)local_70), v_mul32x4(*(uint128_u *)local_60, v52)), 8);
                v54 = v_shuffle16x8(v53, v53, 0, 2, 1, 3, 4, 5, 6, 7);
                v55 = v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 6, 5, 7);
                *(uint32_u *)local_148 = v_truncsatsu16to8x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3) & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
            }
            v56 = *(uint8_t *)&local_148[3];
            *(uint8_t *)&local_144[2] = *(uint8_t *)local_148;
            *(uint8_t *)&local_144[1] = *(uint8_t *)&local_148[1];
            v57 = *(uint8_t *)&local_148[2];
            v58 = v46 ? 255 : v56;
            *(uint8_t *)&local_144[3] = v58;
            *(uint8_t *)local_144 = v57;
            v59 = *(uint32_u *)local_144;
            *(uint8_t *)&local_148[3] = v58;
            v60 = (void *)local_120;
            VCALL(v60, 3)(v60, &local_120, v41, v59) /* likely */;
            v61 = (uint32_t)v39 + 1;
            v39 = (uint32_t)v61;
        } while (v61 < v32);
        v34 = local_130;
        v33 = local_134;
    continue_b18:
        v35 = local_138;
        v62 = (uint32_t)v34 + 1;
        local_130 = v62;
        v34 = (uint32_t)v62;
    } while (v62 < (int32_t)local_12c);
    return;
}
