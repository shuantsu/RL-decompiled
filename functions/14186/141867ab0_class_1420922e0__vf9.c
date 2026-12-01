/* class_1420922e0::vf9 @ 0x141867ab0
 * name: class_1420922e0::vf9 (vtable); C name class_1420922e0__vf9
 * 959 bytes, 35 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141867cca (indirect)
 *   0x141867cd6 (indirect)
 * structure: 14 ifs, 1 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420922e0 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 9 of 0x1420922e0 vtable_1420922e0 [code]
 * interface:
 *   signature: void class_1420922e0__vf9(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420922e0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x94_32, f0xa8_64 */

struct s_141867ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141867ab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867ab0_32) == 1224, "");

struct s_141867ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint8_t _pad_0x158[40];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[184];
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t _pad_0x248[64];
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[40];
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[40];
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint8_t _pad_0x2f0[40];
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[40];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[40];
    uint32_t f0x378_32;
    uint32_t f0x37c_32;
    uint8_t _pad_0x380[40];
    uint32_t f0x3a8_32;
    uint32_t f0x3ac_32;
    uint8_t _pad_0x3b0[40];
    uint32_t f0x3d8_32;
    uint32_t f0x3dc_32;
    uint8_t _pad_0x3e0[40];
    uint32_t f0x408_32;
    uint32_t f0x40c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867ab0_33) == 1040, "");

struct s_141867ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867ab0_34) == 16, "");

struct s_141867ab0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[400];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[12];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867ab0_35) == 425, "");

// 0x141867ab0 class_1420922e0__vf9 (959 bytes)
// likely: that there is no result (heuristic)
void class_1420922e0__vf9(struct class_1420922e0 *this)
{
    uint32_t v1, v22;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v13, v15, v23, v24, v26, v28, v29, v31, v33, v34, v36, v38,
        v39, v41, v43, v44, v46, v48, v49, v51, v55, v56, v58, v60, v61, v63, v65, v66, v68, v70, v71,
        v73;
    int32_t v4, v6, v9, v11, v14, v16, v25, v27, v30, v32, v35, v37, v40, v42, v45, v47, v50, v52, v53,
        v57, v59, v62, v64, v67, v69, v72, v74;
    void *v17, *v18, *v19, *v54;
    struct s_141867ab0_34 *v20, *v75;
    struct s_141867ab0_35 *v21;

    v1 = this->f0x94_32;
    if (v1 < 2) {
        if (v1 < 4) {
            if (v1 >= 11) {
                v2 = this->f0xa8_64 + 1216;
                v3 = *(uint64_u *)v2 + 384;
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
                v4 = *(uint32_u *)v3;
                v5 = *(uint64_u *)v2 + 388;
                v6 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v4 < v6 ? v6 : v4;
            }
        } else {
            v7 = this->f0xa8_64 + 1216;
            v8 = *(uint64_u *)v7 + 336;
            *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            v9 = *(uint32_u *)v8;
            v10 = *(uint64_u *)v7 + 340;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v9 < v11 ? v11 : v9;
        }
    } else {
        v12 = this->f0xa8_64 + 1216;
        v13 = *(uint64_u *)v12 + 288;
        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
        v14 = *(uint32_u *)v13;
        v15 = *(uint64_u *)v12 + 292;
        v16 = *(uint32_u *)v15;
        *(uint32_u *)v15 = v14 < v16 ? v16 : v14;
    }
    v17 = (void *)this->f0x58_64;
    v18 = (void *)this->f0x60_64;
    if (v17 == v18) {
        return;
    }
    v19 = v17;
    for (;;) {
        v20 = *(ptr_u *)v17;
        v17 = v19 + 8;
        if (v20->f0xc_32 == 0) break;
        if (v17 == v18) {
            return;
        }
        v19 = v17;
    }
    v21 = (struct s_141867ab0_35 *)(v20 == NULL ? 0 : (uint64_t)v20 - 8);
    if (v21 == NULL) {
        return;
    }
    for (;;) {
        v22 = v21->f0x198_32;
        if (v22 <= 7) {
            switch ((int64_t)(int32_t)v22) {
            case 0:
                v23 = this->f0xa8_64 + 1216;
                v24 = *(uint64_u *)v23 + 984;
                *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                v25 = *(uint32_u *)v24;
                v26 = *(uint64_u *)v23 + 988;
                v27 = *(uint32_u *)v26;
                *(uint32_u *)v26 = v25 < v27 ? v27 : v25;
                break;
            case 1:
                v28 = this->f0xa8_64 + 1216;
                v29 = *(uint64_u *)v28 + 696;
                *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
                v30 = *(uint32_u *)v29;
                v31 = *(uint64_u *)v28 + 700;
                v32 = *(uint32_u *)v31;
                *(uint32_u *)v31 = v30 < v32 ? v32 : v30;
                break;
            case 2:
                v33 = this->f0xa8_64 + 1216;
                v34 = *(uint64_u *)v33 + 648;
                *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
                v35 = *(uint32_u *)v34;
                v36 = *(uint64_u *)v33 + 652;
                v37 = *(uint32_u *)v36;
                *(uint32_u *)v36 = v35 < v37 ? v37 : v35;
                break;
            case 3:
                v38 = this->f0xa8_64 + 1216;
                v39 = *(uint64_u *)v38 + 744;
                *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
                v40 = *(uint32_u *)v39;
                v41 = *(uint64_u *)v38 + 748;
                v42 = *(uint32_u *)v41;
                *(uint32_u *)v41 = v40 < v42 ? v42 : v40;
                break;
            case 4:
                v43 = this->f0xa8_64 + 1216;
                v44 = *(uint64_u *)v43 + 888;
                *(uint32_u *)v44 = *(uint32_u *)v44 + 1;
                v45 = *(uint32_u *)v44;
                v46 = *(uint64_u *)v43 + 892;
                v47 = *(uint32_u *)v46;
                *(uint32_u *)v46 = v45 < v47 ? v47 : v45;
                break;
            case 5:
                v48 = this->f0xa8_64 + 1216;
                v49 = *(uint64_u *)v48 + 792;
                *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
                v50 = *(uint32_u *)v49;
                v51 = *(uint64_u *)v48 + 796;
                v52 = *(uint32_u *)v51;
                v53 = v50 < v52 ? v52 : v50;
                *(uint32_u *)v51 = v53;
                v54 = (void *)VCALL(v21, 81)(v21, (uint32_t)v53) /* likely */;
                if ((uint8_t)VCALL(v54, 10)(v54) /* likely */ == 0) {
                    v55 = this->f0xa8_64 + 1216;
                    v56 = *(uint64_u *)v55 + 840;
                    *(uint32_u *)v56 = *(uint32_u *)v56 + 1;
                    v57 = *(uint32_u *)v56;
                    v58 = *(uint64_u *)v55 + 844;
                    v59 = *(uint32_u *)v58;
                    *(uint32_u *)v58 = v57 < v59 ? v59 : v57;
                }
                break;
            case 6:
                v60 = this->f0xa8_64 + 1216;
                v61 = *(uint64_u *)v60 + 1032;
                *(uint32_u *)v61 = *(uint32_u *)v61 + 1;
                v62 = *(uint32_u *)v61;
                v63 = *(uint64_u *)v60 + 1036;
                v64 = *(uint32_u *)v63;
                *(uint32_u *)v63 = v62 < v64 ? v64 : v62;
                break;
            case 7:
                v65 = this->f0xa8_64 + 1216;
                v66 = *(uint64_u *)v65 + 936;
                *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
                v67 = *(uint32_u *)v66;
                v68 = *(uint64_u *)v65 + 940;
                v69 = *(uint32_u *)v68;
                *(uint32_u *)v68 = v67 < v69 ? v69 : v67;
                break;
            default:
                __unreachable();
            }
        }
        if ((v21->f0x1a8_8 & 7) != 0) {
            v70 = this->f0xa8_64 + 1216;
            v71 = *(uint64_u *)v70 + 576;
            *(uint32_u *)v71 = *(uint32_u *)v71 + 1;
            v72 = *(uint32_u *)v71;
            v73 = *(uint64_u *)v70 + 580;
            v74 = *(uint32_u *)v73;
            *(uint32_u *)v73 = v72 < v74 ? v74 : v72;
        }
        if (v17 == v18) {
            return;
        }
        for (;;) {
            v75 = *(ptr_u *)v17;
            v17 = v17 + 8;
            if (v75->f0xc_32 == 0) goto continue_141867e47;
            if (v17 == v18) break;
        }
        return;
    continue_141867e47:
        v21 = (struct s_141867ab0_35 *)(v75 == NULL ? 0 : (uint64_t)v75 - 8);
        if (v21 == NULL) {
            return;
        }
    }
}
