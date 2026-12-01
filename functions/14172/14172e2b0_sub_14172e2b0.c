/* sub_14172e2b0 @ 0x14172e2b0
 * 940 bytes, 13 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172e307 (indirect)
 *   0x14172e3c8 cosf (import)
 *   0x14172e3fb sinf (import)
 *   0x14172e62e sub_14172d2a0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14172e2b0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172e2b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct class_4503 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172e2b0_0) == 24, "");

struct MeshExt__TriangleMesh; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x14172e2b0 sub_14172e2b0 (940 bytes)
// likely: the result (heuristic)
int8_t sub_14172e2b0(struct s_14172e2b0_0 *a1, uint64_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v9, v21, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    struct MeshExt__TriangleMesh *v2;
    uint64_t v3, v27, v28, v29, v39;
    void *v4, *v12, *v26;
    float v5, v6, v7, v8, v10, v11, v13, v15, v16, v17, v18, v20, v22, v23, v24, v25;
    uint128_t v14, v19;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_2 = as_u32(a3);
    v1 = a2 << 2;
    v2 = (struct MeshExt__TriangleMesh *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = (uint64_t)ret_addr;
        return (v3 & 0xffffffffffffff00) | 0;
    }
    v3 = v2->vt->vf1(v2, a1->f0x0_64, v1, (uint32_t)(((uint64_t)(uint32_t)(a2 * 3) << 3) - 12)) /* likely */;
    if ((uint8_t)v3 == 0) {
        return (v3 & 0xffffffffffffff00) | 0;
    }
    v4 = *(ptr_u *)(a1->f0x10_64 + 16);
    v5 = as_f32(a5);
    v6 = as_f32(a6);
    v7 = v6 - v5;
    if ((uint32_t)a2 != 0) {
        v8 = v7 * 0.5f;
        v9 = 0;
        v10 = a3;
        v11 = a4;
        v12 = v4 + 20;
        do {
            v13 = (float)(int64_t)(uint64_t)v9;
            v14 = (uint128_t)as_u32(v13 * v10);
            v15 = as_f32((uint32_t)cosf(v14) /* likely */);
            v16 = v15 * v5;
            v17 = v13 * v11 - (float)(int64_t)(uint64_t)((uint32_t)a2 - 1) * a4 * 0.5f;
            *(float_u *)(v12 - 20) = v16;
            v18 = v17 - v8;
            *(float_u *)(v12 - 16) = v18;
            v19 = sinf(v14) /* likely */;
            *(float_u *)(v12 - 4) = v18;
            v11 = as_f32(shadow_3);
            v20 = v17 + v8;
            *(float_u *)(v12 + 16) = v16;
            v21 = v9 + 1;
            v22 = as_f32((uint32_t)v19) * v5;
            *(float_u *)(v12 - 12) = v22;
            *(float_u *)(v12 + 8) = v20;
            *(float_u *)(v12 + 20) = v20;
            *(float_u *)(v12 + 24) = v22;
            v23 = (float)(int64_t)(uint64_t)((v9 >> 1) & 1) * v7 + v6;
            v24 = v15 * v23;
            v25 = as_f32((uint32_t)v19) * v23;
            *(float_u *)(v12 - 8) = v24;
            *(float_u *)(v12 + 4) = v24;
            v10 = as_f32(shadow_2);
            *(float_u *)v12 = v25;
            *(float_u *)(v12 + 12) = v25;
            v9 = v21;
            v12 = v12 + 48;
        } while (v9 < (uint32_t)a2);
    }
    v26 = *(ptr_u *)(a1->f0x10_64 + 24);
    if ((uint32_t)a2 == 1) {
        v27 = 0;
    } else {
        v28 = 5;
        v27 = 0;
        v29 = (uint32_t)a2 - 1;
        do {
            v30 = v28 - 1;
            *(uint32_u *)(v26 + (v27 << 2)) = v30;
            v31 = v28 - 5;
            v32 = v28 + 2;
            v33 = v28 - 2;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 1) << 2)) = v32;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 2) << 2)) = v33;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 3) << 2)) = v33;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 4) << 2)) = v31;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 5) << 2)) = v30;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 6) << 2)) = v28;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 7) << 2)) = v30;
            v34 = v28 + 1;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 8) << 2)) = v31;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 9) << 2)) = v31;
            v35 = v28 - 4;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 10) << 2)) = v35;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 11) << 2)) = v28;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 12) << 2)) = v34;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 13) << 2)) = v28;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 14) << 2)) = v35;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 15) << 2)) = v35;
            v36 = v28 - 3;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 16) << 2)) = v36;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 17) << 2)) = v34;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 18) << 2)) = v32;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 19) << 2)) = v34;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 20) << 2)) = v36;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 21) << 2)) = v36;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 22) << 2)) = v33;
            *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 23) << 2)) = v32;
            v27 = (uint32_t)v27 + 24;
            v28 = (uint32_t)v28 + 4;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    *(uint32_u *)(v26 + (v27 << 2)) = 0;
    v37 = v1 - 1;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 1) << 2)) = 3;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 2) << 2)) = 2;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 3) << 2)) = 2;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 4) << 2)) = 1;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 5) << 2)) = 0;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 6) << 2)) = v37;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 7) << 2)) = v1 - 4;
    v38 = v1 - 3;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 8) << 2)) = v38;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 9) << 2)) = v38;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 10) << 2)) = v1 - 2;
    *(uint32_u *)(v26 + ((uint64_t)((uint32_t)v27 + 11) << 2)) = v37;
    v39 = sub_14172d2a0(a1->f0x10_64, a1->f0x8_64);
    return v39;
}
