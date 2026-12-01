/* class_14200ef88::vf7 @ 0x14144a730
 * name: class_14200ef88::vf7 (vtable); C name class_14200ef88__vf7
 * 885 bytes, 20 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144a796 sub_141363bf0
 *   0x14144a7a4 sub_141363bf0
 *   0x14144a88e (indirect)
 *   0x14144a89a (indirect)
 *   0x14144a8c0 (indirect)
 *   0x14144a8cb (indirect)
 *   0x14144a8da (indirect)
 *   0x14144a906 (indirect)
 *   0x14144a940 (indirect)
 *   0x14144a954 (indirect)
 *   0x14144a986 (indirect)
 *   0x14144aa54 (indirect)
 *   0x14144aa8c __security_check_cookie
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14200ef88 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200ef88 vtable_14200ef88 [code]
 * interface:
 *   signature: void class_14200ef88__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144a730_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144a730_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a730_2) == 24, "");

struct s_14144a730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a730_1) == 16, "");

struct class_14200ef88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_64, f0x38_32 */

struct s_14144a730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144a730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a730_32) == 24, "");

struct s_14144a730_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a730_33) == 8, "");

struct s_14144a730_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a730_34) == 8, "");

struct s_14144a730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a730_35) == 73, "");

struct s_14144a730_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144a730_36) == 73, "");

// 0x14144a730 class_14200ef88__vf7 (885 bytes)
// likely: that there is no result (heuristic)
void class_14200ef88__vf7(struct class_14200ef88 *this, struct s_14144a730_1 *a2, struct s_14144a730_2 *a3, void *a4)
{
    struct s_14144a730_32 *v1;
    struct s_14144a730_33 *v2;
    int32_t v3, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v23, v30, v36, v53, v54;
    uint32_t v4, v8, v12, v31, v43, v44, v45, v49, v51;
    struct s_14144a730_34 *v7;
    void *v20, *v22, *v24, *v25, *v26, *v27, *v29, *v34, *v35, *v39, *v52;
    uint64_t v28, v32, v33, v37, v38, v46, v47, v48, v50;
    uint8_t v40, v41, v42;
    uint8_t local_128[4];
    uint8_t local_124;
    uint8_t local_123;
    uint8_t local_122;
    uint8_t local_121;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint128_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint128_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;

    v1 = *(ptr_u *)a4;
    *(uint64_u *)local_110 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    sub_141363bf0(a3, 0, &local_a0);
    sub_141363bf0(v1, 0, &local_80);
    v2 = (struct s_14144a730_33 *)a3->f0x10_64;
    v3 = this->f0x1c_32;
    v4 = this->f0x28_32;
    v5 = v2->f0x0_32;
    v6 = v2->f0x4_32;
    v7 = (struct s_14144a730_34 *)v1->f0x10_64;
    v8 = this->f0x2c_32 - v3;
    local_120 = v8;
    v9 = v7->f0x4_32;
    v10 = v7->f0x0_32;
    v11 = this->f0x18_32;
    v12 = v4 - v11;
    local_108 = v12;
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
    v15 = (v11 < 0 ? *(uint32_u *)local_110 : (uint32_t)v11) + v12;
    v16 = v9 > v13 ? v13 : v9;
    v17 = (v10 > v14 ? v14 : v10) + v12;
    v18 = (v3 < 0 ? 0 : v3) + v8;
    v19 = v16 + v8;
    if (v19 < 0 || v6 < v18 || v5 < v15 || v17 < 0) {
        return;
    }
    *(uint32_u *)local_110 = v15 > 0 ? v15 : 0;
    v20 = (void *)a2->f0x8_64;
    *(uint32_u *)local_128 = v17 > v5 ? v5 : v17;
    v21 = v18 > 0 ? v18 : 0;
    v22 = *(ptr_u *)v20;
    v23 = v19 > v6 ? v6 : v19;
    local_11c = v21;
    local_118 = v23;
    v24 = (void *)VTCALL(v22, 58)(v20, (uint32_t)v23, (uint32_t)v16, (uint32_t)v15) /* likely */;
    v25 = (void *)VCALL(v24, 15)(v24) /* likely */;
    local_c8 = 0;
    local_d0 = (uint64_t)v25;
    local_c0 = (uint64_t)a3;
    local_b8 = 0;
    local_b0 = 0;
    VCALL(v25, 1)(v25, &local_d0) /* likely */;
    v26 = (void *)a2->f0x8_64;
    v27 = (void *)VCALL(v26, 58)(v26) /* likely */;
    v28 = *(uint64_u *)a4;
    v29 = (void *)VCALL(v27, 15)(v27) /* likely */;
    local_f0 = v28;
    local_f8 = 0;
    local_e8 = 0;
    local_100 = (uint64_t)v29;
    local_e0 = 0;
    VCALL(v29, 1)(v29, &local_100) /* likely */;
    if (v21 >= (int32_t)local_118) {
        return;
    }
    v30 = *(uint32_u *)local_128;
    v31 = -local_120;
    local_120 = v31;
    v32 = (uint32_t)v21;
    v33 = v31;
    do {
        v34 = (void *)local_d0;
        VCALL(v34, 2)(v34, &local_d0, (uint32_t)v32) /* likely */;
        v35 = (void *)local_100;
        VCALL(v35, 2)(v35, &local_100, (uint32_t)(v33 + v32)) /* likely */;
        v36 = *(uint32_u *)local_110;
        if (v36 >= v30) goto continue_b18;
        v37 = -local_108;
        v38 = (uint32_t)v36;
        do {
            v39 = (void *)local_100;
            VCALL(v39, 5)(v39, &local_124, &local_100, (uint32_t)(v37 + v38)) /* likely */;
            v40 = local_124;
            v41 = local_122;
            v42 = local_123;
            v43 = *(uint8_t *)(this->f0x10_64 + 72) == 0 ? 255 : (uint32_t)local_121;
            *(uint8_t *)&local_128[2] = v40;
            v44 = this->f0x38_32;
            local_54 = v43 << 24;
            local_60 = (uint32_t)v41 << 16;
            local_5c = (uint32_t)v42 << 8;
            local_121 = v43;
            *(uint8_t *)&local_128[3] = v43;
            local_58 = v40;
            *(uint8_t *)local_128 = v41;
            *(uint8_t *)&local_128[1] = v42;
            v45 = 1;
            v46 = (uint64_t)local_128;
            v47 = 0;
            v48 = (uint64_t)&local_60;
            v49 = 0;
            v50 = 4;
            do {
                if ((v45 & v44) != 0) {
                    *(uint32_u *)v48 = *(uint32_u *)(this->f0x30_64 + ((*(uint8_t *)v46 + v47) << 2));
                }
                v51 = v49 + *(uint32_u *)v48;
                v45 = rol32(v45, 1);
                v46 = v46 + 1;
                v47 = v47 + 256;
                v48 = v48 + 4;
                v49 = v51;
                v50 = v50 - 1;
            } while (v50 != 0);
            v52 = (void *)local_d0;
            VCALL(v52, 3)(v52, &local_d0, (uint32_t)v38, *(uint8_t *)(this->f0x8_64 + 72) != 0 ? v51 : v51 | 0xff000000) /* likely */;
            v53 = (uint32_t)v38 + 1;
            v38 = (uint32_t)v53;
        } while (v53 < v30);
        v32 = local_11c;
        v33 = local_120;
    continue_b18:
        v54 = (uint32_t)v32 + 1;
        local_11c = v54;
        v32 = (uint32_t)v54;
    } while (v54 < (int32_t)local_118);
    return;
}
