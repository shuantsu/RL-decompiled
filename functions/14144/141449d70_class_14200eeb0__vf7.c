/* class_14200eeb0::vf7 @ 0x141449d70
 * name: class_14200eeb0::vf7 (vtable); C name class_14200eeb0__vf7
 * 878 bytes, 31 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141449db2 (indirect)
 *   0x141449dbe (indirect)
 *   0x141449de6 (indirect)
 *   0x141449e4b (indirect)
 *   0x141449e80 (indirect)
 *   0x141449ecc (indirect)
 *   0x141449ed8 (indirect)
 *   0x141449efe (indirect)
 *   0x141449f09 (indirect)
 *   0x141449f19 (indirect)
 *   0x141449f3d (indirect)
 *   0x141449f56 (indirect)
 *   0x141449f6f (indirect)
 *   0x141449ff0 (indirect)
 *   0x14144a001 (indirect)
 *   0x14144a053 (indirect)
 *   0x14144a072 (indirect)
 * structure: 18 ifs, 0 switches, 4 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200eeb0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200eeb0 vtable_14200eeb0 [code]
 * interface:
 *   signature: void class_14200eeb0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200eeb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_64 */

struct s_141449d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449d70_1) == 16, "");

struct s_141449d70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141449d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449d70_2) == 24, "");

struct s_141449d70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449d70_32) == 8, "");

struct s_141449d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449d70_33) == 8, "");

struct s_141449d70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141449d70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449d70_34) == 24, "");

struct s_141449d70_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449d70_35) == 8, "");

// 0x141449d70 class_14200eeb0__vf7 (878 bytes)
// likely: that there is no result (heuristic)
void class_14200eeb0__vf7(struct class_14200eeb0 *this, struct s_141449d70_1 *a2, struct s_141449d70_2 *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v9, *v25, *v26, *v35, *v36, *v43, *v44, *v55, *v59, *v62,
        *v63;
    uint64_t v7, v12;
    uint32_t v10, v11, v13, v14, v15, v16, v17, v18, v21, v22, v23, v27, v28, v31, v32, v33, v37, v39,
        v40, v42, v54, v58;
    int32_t v19, v20, v24, v29, v30, v34, v38, v41, v46, v47, v48, v49, v50, v51, v52, v53, v56, v57,
        v60, v61;
    struct s_141449d70_32 *v45;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint8_t local_68[3];
    uint8_t local_65;
    uint8_t local_60[3];
    uint8_t local_5d;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint128_t local_38;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x8_64;
    v2 = *(ptr_u *)v1;
    if (this->f0x10_64 != 0) {
        v3 = (void *)VTCALL(v2, 58)(v1) /* likely */;
        v4 = (void *)VCALL(v3, 15)(v3) /* likely */;
        local_88 = (uint64_t)a3;
        local_98 = (uint64_t)v4;
        local_90 = 0;
        local_80 = 0;
        local_78 = 0;
        VCALL(v4, 1)(v4, &local_98) /* likely */;
        v5 = (void *)a2->f0x8_64;
        v6 = (void *)VCALL(v5, 58)(v5) /* likely */;
        v7 = *(uint64_u *)a4;
        v8 = (void *)VCALL(v6, 15)(v6) /* likely */;
        local_50 = 0;
        local_58 = (uint64_t)v8;
        local_48 = v7;
        local_40 = 0;
        local_38 = 0;
        VCALL(v8, 1)(v8, &local_58) /* likely */;
        v9 = (void *)this->f0x10_64;
        v10 = *(uint32_u *)(a3->f0x10_64 + 4);
        *(uint32_u *)shadow_0 = *(uint32_u *)(VCALL(v9, 5)(v9, local_60) /* likely */ + 4);
        v11 = *(uint32_u *)a3->f0x10_64;
        v12 = VCALL(v9, 5)(v9, local_68) /* likely */;
        v13 = *(uint32_u *)shadow_0;
        v14 = this->f0x34_32;
        v15 = *(uint32_u *)v12;
        v16 = v11 < v15 ? v11 : v15;
        v17 = this->f0x2c_32;
        v18 = v10 < v13 ? v10 : v13;
        v19 = v14 - v17;
        *(uint32_u *)shadow_0 = v18;
        v20 = v19 < 0 ? 0 : v19;
        if (v20 >= (int32_t)(v19 + v18)) goto L_b28;
        v21 = v17;
        v22 = v14;
        v23 = v20;
        for (;;) {
            v24 = v21 - v22 + v23;
            if ((int32_t)v23 < 0 || (int32_t)v23 >= *(int32_u *)(a3->f0x10_64 + 4) || v24 < 0 || v24 >= *(int32_u *)(*(uint64_u *)(*(uint64_u *)a4 + 16) + 4)) goto L_b28;
            v25 = (void *)local_98;
            VCALL(v25, 2)(v25, &local_98, v23) /* likely */;
            v26 = (void *)local_58;
            VCALL(v26, 2)(v26, &local_58, (uint32_t)v24) /* likely */;
            v27 = this->f0x30_32;
            v28 = this->f0x28_32;
            v29 = v27 - v28;
            v30 = v29 < 0 ? 0 : v29;
            if (v30 >= (int32_t)(v29 + v16)) goto continue_b27;
            v31 = v28;
            v32 = v27;
            v33 = v30;
            do {
                v34 = v31 - v32 + v33;
                if ((int32_t)v33 < 0 || (int32_t)v33 >= *(int32_u *)a3->f0x10_64 || v34 < 0 || v34 >= *(int32_u *)*(uint64_u *)(*(uint64_u *)a4 + 16)) break;
                v35 = (void *)local_98;
                VCALL(v35, 5)(v35, local_68, &local_98, v33) /* likely */;
                if (local_65 >= this->f0x38_32) {
                    v36 = (void *)local_58;
                    VCALL(v36, 5)(v36, local_60, &local_58, (uint32_t)v34) /* likely */;
                    if (local_5d >= this->f0x3c_32) goto break_b11;
                }
                v37 = this->f0x30_32;
                v38 = v33 + 1;
                v39 = this->f0x28_32;
                v31 = v39;
                v32 = v37;
                v33 = v38;
            } while ((int32_t)v33 < (int32_t)(v32 - v31 + v16));
        continue_b27:
            v40 = this->f0x34_32;
            v41 = v23 + 1;
            v42 = this->f0x2c_32;
            if (v41 >= (int32_t)(v40 - v42 + *(uint32_u *)shadow_0)) goto L_b28;
            v21 = v42;
            v22 = v40;
            v23 = v41;
        }
    } else {
        v43 = (void *)VTCALL(v2, 58)(v1) /* likely */;
        v44 = (void *)VCALL(v43, 15)(v43) /* likely */;
        local_88 = (uint64_t)a3;
        local_98 = (uint64_t)v44;
        local_90 = 0;
        local_80 = 0;
        local_78 = 0;
        VCALL(v44, 1)(v44, &local_98) /* likely */;
        v45 = (struct s_141449d70_32 *)a3->f0x10_64;
        v46 = this->f0x24_32 - this->f0x1c_32;
        v47 = v45->f0x4_32;
        v48 = this->f0x20_32 - this->f0x18_32;
        v49 = v45->f0x0_32;
        v50 = v49 < v48 ? v49 : v48;
        v51 = v47 < v46 ? v47 : v46;
        v52 = this->f0x1c_32 - this->f0x2c_32;
        v53 = v52 < 0 ? 0 : v52;
        if (v53 >= v52 + v51) goto L_b28;
        v54 = v53;
        for (;;) {
            if ((int32_t)v54 < 0 || (int32_t)v54 >= *(int32_u *)(a3->f0x10_64 + 4)) goto L_b28;
            v55 = (void *)local_98;
            VCALL(v55, 2)(v55, &local_98, v54) /* likely */;
            v56 = this->f0x18_32 - this->f0x28_32;
            v57 = v56 < 0 ? 0 : v56;
            if (v57 >= v56 + v50) goto continue_b9;
            v58 = v57;
            do {
                if ((int32_t)v58 < 0 || (int32_t)v58 >= *(int32_u *)a3->f0x10_64) break;
                v59 = (void *)local_98;
                VCALL(v59, 5)(v59, shadow_0, &local_98, v58) /* likely */;
                if (*(uint8_t *)&shadow_0[3] >= this->f0x38_32) goto break_b11;
                v60 = v58 + 1;
                v58 = v60;
            } while ((int32_t)v58 < (int32_t)(this->f0x18_32 - this->f0x28_32 + v50));
        continue_b9:
            v61 = v54 + 1;
            if (v61 >= (int32_t)(this->f0x1c_32 - this->f0x2c_32 + v51)) goto L_b28;
            v54 = v61;
        }
    }
break_b11:
    v62 = (void *)this->f0x40_64;
    if (v62 == NULL) {
        return;
    }
    *(uint8_t *)v62 = 1;
    return;
L_b28:
    v63 = (void *)this->f0x40_64;
    if (v63 == NULL) {
        return;
    }
    *(uint8_t *)v63 = 0;
    return;
}
