/* sub_14172eba0 @ 0x14172eba0
 * 1241 bytes, 39 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172ebf9 (indirect)
 *   0x14172ece8 sinf (import)
 *   0x14172ecf4 cosf (import)
 *   0x14172ed1f cosf (import)
 *   0x14172ed38 sinf (import)
 *   0x14172f05a sub_14172d4a0
 * structure: 20 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14172eba0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172eba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct class_4504 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172eba0_0) == 24, "");

struct MeshExt__ClothMesh; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x30_64 */

// 0x14172eba0 sub_14172eba0 (1241 bytes)
// likely: the result (heuristic)
int8_t sub_14172eba0(struct s_14172eba0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v4, v7, v12, v23, v24, v26, v30, v31, v32, v36, v37, v40, v43, v44, v45, v48, v52;
    struct MeshExt__ClothMesh *v2;
    int64_t v3, v51;
    void *v5, *v16, *v17, *v19, *v25, *v27, *v28, *v46;
    uint64_t v6, v33, v34, v35, v38, v39, v41, v42, v47, v49, v50, v53;
    uint128_t v8, v10, v11, v14, v18;
    float v9, v13, v15, v20, v21, v22;
    bool v29;

    v1 = a2 * a3;
    v2 = (struct MeshExt__ClothMesh *)a1->f0x10_64;
    v3 = a2;
    if (v2 == NULL) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    rax = v2->vt->vf1(v2, a1->f0x0_64, v1 + 2, v1 * 6) /* likely */;
    if ((uint8_t)rax == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v4 = a3 + 1;
    v5 = *(ptr_u *)(a1->f0x10_64 + 16);
    if (v4 < 2) {
        v6 = 0;
    } else {
        v7 = 1;
        v6 = 0;
        do {
            v8 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v7 * (1.0f / (float)(int64_t)(uint64_t)v4) * 3.1415927f - 1.5707964f);
            if (a2 == 0) goto continue_b10;
            v9 = (float)v3;
            v10 = sinf(v8, v9) /* likely */;
            v11 = cosf(v8) /* likely */;
            v12 = 0;
            do {
                v13 = (float)(int64_t)(uint64_t)v12 * (1.0f / v9) * 3.1415927f;
                v14 = (uint128_t)as_u32(v13 + v13);
                v15 = as_f32((uint32_t)cosf(v14) /* likely */) * as_f32((uint32_t)v11);
                v16 = v5 + v6 * 12;
                v17 = v16 + 4;
                *(uint32_u *)v17 = v10;
                *(float_u *)v16 = v15;
                v18 = sinf(v14) /* likely */;
                v19 = v16 + 8;
                *(float_u *)v19 = as_f32((uint32_t)v18) * as_f32((uint32_t)v11);
                if (((uint8_t)(v12 | v7) & 3) != 0) {
                    *(float_u *)v16 = as_f32((uint32_t)a4) * *(float_u *)v16;
                    *(float_u *)v19 = as_f32((uint32_t)a4) * *(float_u *)v19;
                    v20 = as_f32((uint32_t)a4);
                } else {
                    v21 = as_f32((uint32_t)a4) * 1.5f;
                    v22 = v21 * *(float_u *)v19;
                    *(float_u *)v16 = v21 * *(float_u *)v16;
                    *(float_u *)v19 = v22;
                    v20 = v21;
                }
                v6 = (uint32_t)v6 + 1;
                v23 = v12 + 1;
                *(float_u *)v17 = v20 * as_f32((uint32_t)v10);
                v12 = v23;
            } while (v12 < a2);
        continue_b10:
            v24 = v7 + 1;
            v7 = v24;
        } while (v7 < v4);
    }
    v25 = v5 + v6 * 12;
    *(uint32_u *)(v25 + 4) = (uint32_t)a4 ^ 0x80000000;
    *(uint32_u *)v25 = 0;
    v26 = a2 - 1;
    *(uint32_u *)(v25 + 8) = 0;
    v27 = v5 + (uint64_t)(uint32_t)(v6 + 1) * 12;
    *(uint32_u *)(v27 + 4) = a4;
    *(uint32_u *)v27 = 0;
    *(uint32_u *)(v27 + 8) = 0;
    v28 = *(ptr_u *)(a1->f0x10_64 + 24);
    v29 = a2 == 1;
    if (v29) {
        v30 = 0;
    } else {
        v30 = 0;
        v31 = 0;
        do {
            *(uint32_u *)(v28 + ((uint64_t)v30 << 2)) = v1;
            *(uint32_u *)(v28 + ((uint64_t)(v30 + 1) << 2)) = v31;
            v32 = v31 + 1;
            *(uint32_u *)(v28 + ((uint64_t)(v30 + 2) << 2)) = v32;
            v30 = v30 + 3;
            v31 = v32;
        } while (v31 < v26);
    }
    *(uint32_u *)(v28 + ((uint64_t)v30 << 2)) = v1;
    *(uint32_u *)(v28 + ((uint64_t)(v30 + 1) << 2)) = v26;
    *(uint32_u *)(v28 + ((uint64_t)(v30 + 2) << 2)) = 0;
    v33 = v30 + 3;
    if (!v29) {
        v34 = (a3 - 1) * a2;
        v35 = v26;
        do {
            *(uint32_u *)(v28 + (v33 << 2)) = v1 + 1;
            v36 = v34 + 1;
            *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v33 + 1) << 2)) = v36;
            *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v33 + 2) << 2)) = v34;
            v33 = (uint32_t)v33 + 3;
            v34 = v36;
            v35 = v35 - 1;
        } while (v35 != 0);
    }
    *(uint32_u *)(v28 + (v33 << 2)) = v1 + 1;
    v37 = a3 - 1;
    *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v33 + 1) << 2)) = v37 * a2;
    *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v33 + 2) << 2)) = v1 - 1;
    if (a3 != 1) {
        v38 = v26;
        v39 = (uint32_t)v33 + 3;
        v40 = 0;
        do {
            if (v29) goto continue_b23;
            v41 = (uint32_t)(v38 + 2);
            v42 = v26;
            do {
                v43 = 0xffffffff - a2 + v41;
                *(uint32_u *)(v28 + (v39 << 2)) = v43;
                *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v39 + 1) << 2)) = v41;
                *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v39 + 2) << 2)) = -a2 + v41;
                *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v39 + 3) << 2)) = v41;
                *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v39 + 4) << 2)) = v43;
                *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v39 + 5) << 2)) = v41 - 1;
                v39 = (uint32_t)v39 + 6;
                v41 = (uint32_t)v41 + 1;
                v42 = v42 - 1;
            } while (v42 != 0);
        continue_b23:
            *(uint32_u *)(v28 + (v39 << 2)) = v38;
            v44 = v38 + 1;
            v45 = v40 + 1;
            *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v39 + 1) << 2)) = v44;
            *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v39 + 2) << 2)) = v38 + (1 - a2);
            *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v39 + 3) << 2)) = v44;
            *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v39 + 4) << 2)) = v38;
            *(uint32_u *)(v28 + ((uint64_t)((uint32_t)v39 + 5) << 2)) = v38 + v3;
            v38 = (uint32_t)v38 + a2;
            v39 = (uint32_t)v39 + 6;
            v40 = v45;
        } while (v40 < v37);
    }
    v46 = *(ptr_u *)(a1->f0x10_64 + 48);
    if (a3 == 0) {
        v47 = 0;
    } else {
        v48 = 0;
        v49 = 0;
        v47 = 0;
        do {
            if (a2 == 0) goto continue_b34;
            v50 = -v48;
            v51 = v3;
            do {
                if (((uint8_t)(v49 + v50) & 0xf) == 0 || ((uint8_t)v50 & 0xf) == 0) {
                    *(uint32_u *)(v46 + ((uint64_t)(uint32_t)v47 << 2)) = 128;
                } else {
                    *(uint32_u *)(v46 + ((uint64_t)(uint32_t)v47 << 2)) = 0;
                }
                v47 = (uint32_t)v47 + 1;
                v50 = (uint32_t)v50 + 1;
                v51 = v51 - 1;
            } while (v51 != 0);
        continue_b34:
            v52 = v48 + 1;
            v48 = v52;
            v49 = (uint32_t)v49 + 2;
        } while (v48 < a3);
    }
    *(uint32_u *)(v46 + ((uint64_t)(uint32_t)v47 << 2)) = 0;
    *(uint32_u *)(v46 + ((uint64_t)(uint32_t)(v47 + 1) << 2)) = 0;
    v53 = sub_14172d4a0(a1->f0x10_64, a1->f0x8_64);
    return v53;
}
