/* sub_14172dea0 @ 0x14172dea0
 * 1040 bytes, 26 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172def6 (indirect)
 *   0x14172dfe7 sinf (import)
 *   0x14172dff8 cosf (import)
 *   0x14172e022 cosf (import)
 *   0x14172e041 sinf (import)
 *   0x14172e271 sub_14172d170
 * structure: 14 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14172dea0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172dea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct class_4502 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172dea0_0) == 24, "");

struct MeshExt__ConvexMesh; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x14172dea0 sub_14172dea0 (1040 bytes)
// likely: the result (heuristic)
int8_t sub_14172dea0(struct s_14172dea0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v5, v7, v12, v18, v19, v20, v25, v26, v27, v31, v32, v36, v39, v40, v41;
    struct MeshExt__ConvexMesh *v2;
    int64_t v3;
    void *v4, *v16, *v21, *v22, *v23;
    uint64_t v6, v28, v29, v30, v33, v34, v35, v37, v38;
    uint128_t v8, v11, v14, v17;
    float v9, v10, v13, v15;
    bool v24;
    uint32_t local_d8;

    v1 = a2 * a3;
    v2 = (struct MeshExt__ConvexMesh *)a1->f0x10_64;
    v3 = a2;
    local_d8 = v1;
    if (v2 == NULL) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    rax = v2->vt->vf1(v2, a1->f0x0_64, v1 + 2, v1 * 6) /* likely */;
    if ((uint8_t)rax == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v4 = *(ptr_u *)(a1->f0x10_64 + 16);
    v5 = a3 + 1;
    if (v5 < 2) {
        v6 = 0;
    } else {
        v7 = 1;
        v6 = 0;
        do {
            v8 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v7 * (1.0f / (float)(int64_t)(uint64_t)v5) * 3.1415927f - 1.5707964f);
            if (a2 == 0) goto continue_b7;
            v9 = (float)v3;
            v10 = as_f32((uint32_t)sinf(v8, v9) /* likely */) * as_f32((uint32_t)a4);
            v11 = cosf(v8) /* likely */;
            v12 = 0;
            do {
                v13 = (float)(int64_t)(uint64_t)v12 * (1.0f / v9) * 3.1415927f;
                v14 = (uint128_t)as_u32(v13 + v13);
                v15 = as_f32((uint32_t)cosf(v14) /* likely */) * as_f32((uint32_t)v11);
                v16 = v4 + (uint64_t)(uint32_t)v6 * 12;
                *(float_u *)(v16 + 4) = v10;
                *(float_u *)v16 = v15 * as_f32((uint32_t)a4);
                v17 = sinf(v14) /* likely */;
                v6 = (uint32_t)v6 + 1;
                v18 = v12 + 1;
                *(float_u *)(v16 + 8) = as_f32((uint32_t)v17) * as_f32((uint32_t)v11) * as_f32((uint32_t)a4);
                v12 = v18;
            } while (v12 < a2);
        continue_b7:
            v19 = v7 + 1;
            v7 = v19;
        } while (v7 < v5);
    }
    v20 = a2 - 1;
    v21 = v4 + (uint64_t)(uint32_t)v6 * 12;
    *(uint32_u *)(v21 + 4) = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)v21 = 0;
    *(uint32_u *)(v21 + 8) = 0;
    v22 = v4 + (uint64_t)(uint32_t)(v6 + 1) * 12;
    *(uint32_u *)(v22 + 4) = a4;
    *(uint32_u *)v22 = 0;
    *(uint32_u *)(v22 + 8) = 0;
    v23 = *(ptr_u *)(a1->f0x10_64 + 24);
    v24 = a2 == 1;
    if (v24) {
        v25 = 0;
    } else {
        v25 = 0;
        v26 = 0;
        do {
            *(uint32_u *)(v23 + ((uint64_t)v25 << 2)) = v1;
            *(uint32_u *)(v23 + ((uint64_t)(v25 + 1) << 2)) = v26;
            v27 = v26 + 1;
            *(uint32_u *)(v23 + ((uint64_t)(v25 + 2) << 2)) = v27;
            v25 = v25 + 3;
            v26 = v27;
        } while (v26 < v20);
    }
    *(uint32_u *)(v23 + ((uint64_t)v25 << 2)) = v1;
    *(uint32_u *)(v23 + ((uint64_t)(v25 + 1) << 2)) = v20;
    *(uint32_u *)(v23 + ((uint64_t)(v25 + 2) << 2)) = 0;
    v28 = v25 + 3;
    if (!v24) {
        v29 = (a3 - 1) * a2;
        v30 = v20;
        do {
            *(uint32_u *)(v23 + (v28 << 2)) = v1 + 1;
            v31 = v29 + 1;
            *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v28 + 1) << 2)) = v31;
            *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v28 + 2) << 2)) = v29;
            v28 = (uint32_t)v28 + 3;
            v29 = v31;
            v30 = v30 - 1;
        } while (v30 != 0);
    }
    *(uint32_u *)(v23 + (v28 << 2)) = v1 + 1;
    v32 = a3 - 1;
    *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v28 + 1) << 2)) = v32 * a2;
    *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v28 + 2) << 2)) = v1 - 1;
    if (a3 == 1) {
        v33 = sub_14172d170(a1->f0x10_64, a1->f0x8_64);
        return v33;
    }
    v34 = v20;
    v35 = (uint32_t)v28 + 3;
    v36 = 0;
    do {
        if (v24) goto continue_b20;
        v37 = (uint32_t)(v34 + 2);
        v38 = v20;
        do {
            v39 = 0xffffffff - a2 + v37;
            *(uint32_u *)(v23 + (v35 << 2)) = v39;
            *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v35 + 1) << 2)) = v37;
            *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v35 + 2) << 2)) = -a2 + v37;
            *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v35 + 3) << 2)) = v37;
            *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v35 + 4) << 2)) = v39;
            *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v35 + 5) << 2)) = v37 - 1;
            v35 = (uint32_t)v35 + 6;
            v37 = (uint32_t)v37 + 1;
            v38 = v38 - 1;
        } while (v38 != 0);
    continue_b20:
        *(uint32_u *)(v23 + (v35 << 2)) = v34;
        v40 = v34 + 1;
        v41 = v36 + 1;
        *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v35 + 1) << 2)) = v40;
        *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v35 + 2) << 2)) = 1 - a2 + v34;
        *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v35 + 3) << 2)) = v40;
        *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v35 + 4) << 2)) = v34;
        *(uint32_u *)(v23 + ((uint64_t)((uint32_t)v35 + 5) << 2)) = v34 + v3;
        v34 = (uint32_t)v34 + a2;
        v35 = (uint32_t)v35 + 6;
        v36 = v41;
    } while (v36 < v32);
    v33 = sub_14172d170(a1->f0x10_64, a1->f0x8_64);
    return v33;
}
