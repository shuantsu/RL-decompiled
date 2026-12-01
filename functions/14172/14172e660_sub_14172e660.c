/* sub_14172e660 @ 0x14172e660
 * 1334 bytes, 36 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172e723 (indirect)
 *   0x14172eb42 sub_14172d4a0
 * structure: 18 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14172e660(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, v128 a3@xmm3)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172e660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct class_4504 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172e660_0) == 24, "");

struct MeshExt__ClothMesh; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x30_64 */

// 0x14172e660 sub_14172e660 (1334 bytes)
// likely: the result (heuristic)
int8_t sub_14172e660(struct s_14172e660_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    struct MeshExt__ClothMesh *v1;
    int64_t v2, v3, v58;
    uint128_t v4, v7, v8, v15, v16, v17, v18, v19, v22, v29, v30, v31, v35, v38, v39, v40;
    float v5, v6;
    uint32_t v9, v12, v21, v23, v26, v32, v41, v43, v45, v46, v47, v50, v51, v59, v60;
    void *v10, *v24, *v25, *v27, *v28, *v33, *v34, *v36, *v37, *v42, *v44, *v52;
    bool v11;
    uint64_t v13, v14, v20, v48, v49, v53, v54, v55, v56, v57;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct MeshExt__ClothMesh *)a1->f0x10_64;
    v2 = a3;
    v3 = a2;
    v4 = v_shuffle32x4(a4, a4, 0, 0, 4, 4);
    v5 = (float)v2 * as_f32((uint32_t)a4);
    v6 = (float)v3 * as_f32((uint32_t)a4);
    v7 = ((uint128_t)as_u32(v5) << 96) | (((uint128_t)as_u32(v5) << 64) | (((uint64_t)as_u32(v5) << 32) | as_u32(v5)));
    local_e8 = v7;
    v8 = ((uint128_t)as_u32(v6) << 96) | (((uint128_t)as_u32(v6) << 64) | (((uint64_t)as_u32(v6) << 32) | as_u32(v6)));
    local_f8 = v8;
    if (v1 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 0;
    }
    v9 = a2 - 1;
    v2 = v1->vt->vf1(v1, a1->f0x0_64, a2 * a3, (uint32_t)(((uint64_t)(a3 * 3) << 1) - 6) * v9) /* likely */;
    if ((uint8_t)v2 == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 0;
    }
    v10 = *(ptr_u *)(a1->f0x10_64 + 16);
    v11 = a3 == 0;
    if (!v11) {
        v12 = 0;
        v13 = 0;
        do {
            if (a2 == 0) goto continue_b12;
            if (a2 < 8) {
                v14 = 0;
            } else {
                v15 = v_sitof32x4(((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12)));
                v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v8);
                v17 = v_fsub32x4(v_fmul32x4(v_fadd32x4(v_fcmp_olt32x4(v15, 0) & u128(0x4f8000004f800000, 0x4f8000004f800000), v15), v4), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v7));
                v18 = v_shuffle32x4(v17, v17, 1, 1, 6, 7);
                v19 = v_shuffle32x4(v18, v18, 2, 6, 3, 7);
                v20 = (uint32_t)(v13 + 2);
                v21 = 0;
                do {
                    v22 = v_sitof32x4(v_add32x4(((uint128_t)v21 << 96) | (((uint128_t)v21 << 64) | (((uint64_t)v21 << 32) | v21)), u128(0x300000002, 0x100000000)));
                    v23 = v21 + 8;
                    v24 = v10 + (uint64_t)(uint32_t)(v20 - 2) * 12;
                    *(uint32_u *)(v24 + 4) = 0;
                    v25 = v10 + (uint64_t)(uint32_t)(v20 + 1) * 12;
                    *(uint32_u *)(v25 + 4) = 0;
                    v26 = v_shuffle32x4(v19, v19, 2, 6, 3, 7);
                    *(uint32_u *)(v25 + 8) = v26;
                    *(uint32_u *)(v24 + 8) = v17;
                    v27 = v10 + (uint64_t)(uint32_t)(v20 - 1) * 12;
                    *(uint32_u *)(v27 + 4) = 0;
                    *(uint32_u *)(v27 + 8) = v18;
                    v28 = v10 + v20 * 12;
                    *(uint32_u *)(v28 + 4) = 0;
                    *(uint32_u *)(v28 + 8) = v19;
                    v29 = v_fsub32x4(v_fmul32x4(v_fadd32x4(v_fcmp_olt32x4(v22, 0) & u128(0x4f8000004f800000, 0x4f8000004f800000), v22), v4), v16);
                    *(uint32_u *)v24 = v29;
                    v30 = v_shuffle32x4(v29, v29, 1, 1, 6, 7);
                    *(uint32_u *)v27 = v30;
                    v31 = v_shuffle32x4(v30, v30, 2, 6, 3, 7);
                    *(uint32_u *)v28 = v31;
                    *(uint32_u *)v25 = v_shuffle32x4(v31, v31, 2, 6, 3, 7);
                    v32 = v20 + (2 - (uint32_t)v13);
                    v33 = v10 + (uint64_t)(uint32_t)(v20 + 2) * 12;
                    *(uint32_u *)(v33 + 4) = 0;
                    v34 = v10 + (uint64_t)(uint32_t)(v20 + 3) * 12;
                    *(uint32_u *)(v34 + 4) = 0;
                    *(uint32_u *)(v33 + 8) = v17;
                    v35 = v_sitof32x4(v_add32x4(((uint128_t)v32 << 96) | (((uint128_t)v32 << 64) | (((uint64_t)v32 << 32) | v32)), u128(0x300000002, 0x100000000)));
                    v36 = v10 + (uint64_t)(uint32_t)(v20 + 4) * 12;
                    *(uint32_u *)(v36 + 4) = 0;
                    v37 = v10 + (uint64_t)(uint32_t)(v20 + 5) * 12;
                    *(uint32_u *)(v37 + 4) = 0;
                    *(uint32_u *)(v34 + 8) = v18;
                    *(uint32_u *)(v36 + 8) = v19;
                    *(uint32_u *)(v37 + 8) = v26;
                    v38 = v_fsub32x4(v_fmul32x4(v_fadd32x4(v_fcmp_olt32x4(v35, 0) & u128(0x4f8000004f800000, 0x4f8000004f800000), v35), v4), v16);
                    *(uint32_u *)v33 = v38;
                    v39 = v_shuffle32x4(v38, v38, 1, 1, 6, 7);
                    *(uint32_u *)v34 = v39;
                    v40 = v_shuffle32x4(v39, v39, 2, 6, 3, 7);
                    *(uint32_u *)v36 = v40;
                    *(uint32_u *)v37 = v_shuffle32x4(v40, v40, 2, 6, 3, 7);
                    v20 = (uint32_t)v20 + 8;
                    v21 = v23;
                } while (v21 < (a2 & 0xfffffff8));
                v14 = v23;
            }
            if ((uint32_t)v14 >= a2) goto continue_b12;
            do {
                v41 = (uint32_t)v14 + 1;
                v42 = v10 + (uint64_t)(uint32_t)(v13 + v14) * 12;
                *(float_u *)(v42 + 8) = (float)(int64_t)(uint64_t)v12 * as_f32((uint32_t)a4) - v5 * 0.5f;
                *(uint32_u *)(v42 + 4) = 0;
                *(float_u *)v42 = (float)(int64_t)(uint64_t)(uint32_t)v14 * as_f32((uint32_t)a4) - v6 * 0.5f;
                v14 = v41;
            } while (v41 < a2);
        continue_b12:
            v43 = v12 + 1;
            v12 = v43;
            v13 = (uint32_t)v13 + a2;
        } while (v12 < a3);
    }
    v44 = *(ptr_u *)(a1->f0x10_64 + 24);
    if (a3 != 1) {
        v45 = a2 + 1;
        v46 = 0;
        v47 = 0;
        do {
            if (a2 == 1) goto continue_b19;
            v48 = v45;
            v49 = v9;
            do {
                v50 = 0xffffffff - a2 + v48;
                *(uint32_u *)(v44 + ((uint64_t)v46 << 2)) = v50;
                *(uint32_u *)(v44 + ((uint64_t)(v46 + 1) << 2)) = v48 - 1;
                *(uint32_u *)(v44 + ((uint64_t)(v46 + 2) << 2)) = v48;
                *(uint32_u *)(v44 + ((uint64_t)(v46 + 3) << 2)) = v48;
                *(uint32_u *)(v44 + ((uint64_t)(v46 + 4) << 2)) = -a2 + v48;
                *(uint32_u *)(v44 + ((uint64_t)(v46 + 5) << 2)) = v50;
                v46 = v46 + 6;
                v48 = (uint32_t)v48 + 1;
                v49 = v49 - 1;
            } while (v49 != 0);
        continue_b19:
            v51 = v47 + 1;
            v45 = v45 + a2;
            v47 = v51;
        } while (v47 < a3 - 1);
    }
    v52 = *(ptr_u *)(a1->f0x10_64 + 48);
    if (v11) {
        v53 = sub_14172d4a0(a1->f0x10_64, a1->f0x8_64);
        return v53;
    }
    v54 = 0;
    v55 = 0;
    v56 = 0;
    do {
        if (a2 == 0) goto continue_14172eb2d;
        v57 = (uint32_t)v54;
        v58 = v3;
        do {
            v59 = -(uint32_t)(v54 + v55) + v57;
            if (((uint8_t)(v59 + v56) & 0xf) == 0 || ((uint8_t)v59 & 0xf) == 0) {
                *(uint32_u *)(v52 + ((uint64_t)(uint32_t)v57 << 2)) = 128;
            } else {
                *(uint32_u *)(v52 + ((uint64_t)(uint32_t)v57 << 2)) = 0;
            }
            v57 = (uint32_t)v57 + 1;
            v58 = v58 - 1;
        } while (v58 != 0);
    continue_14172eb2d:
        v60 = (uint32_t)v55 + 1;
        v54 = (uint32_t)v54 + a2;
        v55 = v60;
        v56 = (uint32_t)v56 + 2;
    } while (v60 < a3);
    v53 = sub_14172d4a0(a1->f0x10_64, a1->f0x8_64);
    return v53;
}
