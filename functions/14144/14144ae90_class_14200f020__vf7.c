/* class_14200f020::vf7 @ 0x14144ae90
 * name: class_14200f020::vf7 (vtable); C name class_14200f020__vf7
 * 865 bytes, 33 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144aebd (indirect)
 *   0x14144aec9 (indirect)
 *   0x14144aef2 (indirect)
 *   0x14144afd1 (indirect)
 *   0x14144afe7 (indirect)
 *   0x14144b00e (indirect)
 *   0x14144b01d (indirect)
 *   0x14144b042 (indirect)
 *   0x14144b167 (indirect)
 *   0x14144b181 (indirect)
 *   0x14144b197 (indirect)
 *   0x14144b1b1 (indirect)
 * structure: 23 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142015030 g_142015030 read|addr|indexed 4
 * class: class_14200f020 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200f020 vtable_14200f020 [code]
 * interface:
 *   signature: void class_14200f020__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f020; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x40_64 */

struct s_14144ae90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ae90_1) == 16, "");

struct s_14144ae90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144ae90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ae90_2) == 24, "");

struct s_14144ae90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ae90_32) == 8, "");

struct s_14144ae90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144ae90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ae90_33) == 24, "");

struct s_14144ae90_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ae90_34) == 8, "");

// 0x14144ae90 class_14200f020__vf7 (865 bytes)
// likely: that there is no result (heuristic)
void class_14200f020__vf7(struct class_14200f020 *this, struct s_14144ae90_1 *a2, struct s_14144ae90_2 *a3, void *a4)
{
    void *v1, *v2, *v3, *v20, *v23, *v25, *v26, *v27, *v29, *v54, *v58, *v59, *v60, *v62;
    struct s_14144ae90_32 *v4, *v30;
    int32_t v5, v6, v7, v8, v9, v10, v32, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44;
    uint32_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v24, v31, v33, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v55, v56, v57, v61;
    uint64_t v28;
    struct s_14144ae90_34 *v36;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint128_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x8_64;
    v2 = (void *)VCALL(v1, 58)(v1) /* likely */;
    v3 = (void *)VCALL(v2, 15)(v2) /* likely */;
    local_88 = (uint64_t)a3;
    local_98 = (uint64_t)v3;
    local_90 = 0;
    local_80 = 0;
    local_78 = 0;
    VCALL(v3, 1)(v3, &local_98) /* likely */;
    if (this->f0x8_64 == this->f0x10_64) {
        v4 = (struct s_14144ae90_32 *)a3->f0x10_64;
        v5 = this->f0x1c_32;
        v6 = v4->f0x4_32;
        v7 = v4->f0x0_32;
        if (v6 < v5) {
            this->f0x40_64 = 0;
            return;
        }
        v8 = this->f0x24_32;
        if (v8 < 0) {
            this->f0x40_64 = 0;
            return;
        }
        v9 = this->f0x20_32;
        if (v9 < 0) {
            this->f0x40_64 = 0;
            return;
        }
        v10 = this->f0x18_32;
        if (v7 < v10) {
            this->f0x40_64 = 0;
            return;
        }
        v11 = (v7 > v9 ? v9 : v7) - (v10 < 0 ? 0 : v10);
        v12 = ((v6 > v8 ? v8 : v6) - (v5 < 0 ? 0 : v5)) * v11;
        if (v12 < 2) {
            v13 = 0;
        } else {
            v14 = 0;
            do {
                v15 = v14 + 1;
                v14 = v15;
            } while (v12 > (uint32_t)1 << ((uint8_t)v14 & 0x1f));
            v13 = v15;
        }
        v16 = this->f0x30_32;
        if (this->f0x34_32 != 0) {
            v17 = 0;
            for (;;) {
                v18 = *(uint32_u *)(g_142015030 + ((uint64_t)v13 << 2));
                do {
                    v19 = (-(v16 & 1) & v18) ^ ((int32_t)v16 >> 1);
                    v16 = v19;
                } while (v16 > v12);
                v20 = (void *)local_98;
                v21 = v19 - 1;
                v22 = v21 % v11;
                VCALL(v20, 2)(v20, &local_98, v21 / v11) /* likely */;
                v23 = (void *)local_98;
                VCALL(v23, 3)(v23, &local_98, v22, this->f0x38_32) /* likely */;
                v24 = v17 + 1;
                if (v24 < this->f0x34_32) {
                    v16 = v19;
                    v17 = v24;
                } else {
                    v16 = v19;
                    break;
                }
            }
        }
        v25 = (void *)this->f0x40_64;
        if (v25 == NULL) {
            return;
        }
        *(uint32_u *)v25 = v16;
        return;
    }
    v26 = (void *)a2->f0x8_64;
    v27 = (void *)VCALL(v26, 58)(v26) /* likely */;
    v28 = *(uint64_u *)a4;
    v29 = (void *)VCALL(v27, 15)(v27) /* likely */;
    local_60 = 0;
    local_68 = (uint64_t)v29;
    local_58 = v28;
    local_50 = 0;
    local_48 = 0;
    VCALL(v29, 1)(v29, &local_68) /* likely */;
    v30 = (struct s_14144ae90_32 *)a3->f0x10_64;
    v31 = this->f0x2c_32;
    v32 = v30->f0x0_32 - this->f0x28_32 - this->f0x28_32;
    v33 = v30->f0x4_32 - v31;
    if (v32 < 1) {
        this->f0x40_64 = 0;
        return;
    }
    v34 = v33 - v31;
    if (v34 < 1) {
        this->f0x40_64 = 0;
        return;
    }
    v35 = this->f0x24_32;
    v36 = *(ptr_u *)(*(uint64_u *)a4 + 16);
    v37 = v36->f0x0_32;
    v38 = v36->f0x4_32;
    if (v35 < 0) {
        this->f0x40_64 = 0;
        return;
    }
    v39 = this->f0x1c_32;
    if (v38 < v39) {
        this->f0x40_64 = 0;
        return;
    }
    v40 = this->f0x18_32;
    if (v37 < v40) {
        this->f0x40_64 = 0;
        return;
    }
    v41 = this->f0x20_32;
    if (v41 < 0) {
        this->f0x40_64 = 0;
        return;
    }
    v42 = (v41 > v37 ? v37 : v41) - (v40 > 0 ? v40 : 0);
    v43 = (v35 > v38 ? v38 : v35) - (v39 > 0 ? v39 : 0);
    v44 = v42 < v32 ? v42 : v32;
    shadow_1 = v44;
    v45 = (v43 < v34 ? v43 : v34) * v44;
    if (v45 < 2) {
        v46 = 0;
    } else {
        v47 = 0;
        do {
            v48 = v47 + 1;
            v47 = v48;
        } while (v45 > (uint32_t)1 << ((uint8_t)v47 & 0x1f));
        v46 = v48;
    }
    v49 = this->f0x30_32;
    if (this->f0x34_32 != 0) {
        v50 = v44;
        v51 = 0;
        for (;;) {
            v52 = *(uint32_u *)(g_142015030 + ((uint64_t)v46 << 2));
            do {
                v53 = (-(v49 & 1) & v52) ^ ((int32_t)v49 >> 1);
                v49 = v53;
            } while (v49 > v45);
            v54 = (void *)local_68;
            v55 = v53 - 1;
            v56 = v55 / v50;
            v57 = v55 % v50;
            VCALL(v54, 2)(v54, &local_68, this->f0x1c_32 + v56) /* likely */;
            v58 = (void *)local_68;
            VCALL(v58, 5)(v58, &shadow_0, &local_68, this->f0x18_32 + v57) /* likely */;
            v59 = (void *)local_98;
            VCALL(v59, 2)(v59, &local_98, this->f0x2c_32 + v56) /* likely */;
            v60 = (void *)local_98;
            VCALL(v60, 3)(v60, &local_98, this->f0x28_32 + v57, shadow_0) /* likely */;
            v61 = v51 + 1;
            if (v61 < this->f0x34_32) {
                v49 = v53;
                v50 = shadow_1;
                v51 = v61;
            } else {
                v49 = v53;
                break;
            }
        }
    }
    v62 = (void *)this->f0x40_64;
    if (v62 == NULL) {
        return;
    }
    *(uint32_u *)v62 = v49;
    return;
}
