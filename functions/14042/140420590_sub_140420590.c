/* sub_140420590 @ 0x140420590
 * 1360 bytes, 18 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042065e sub_14036c520
 *   0x140420786 sub_14036c520
 *   0x14042087f sub_14036c520
 *   0x140420941 sub_14036c520
 *   0x1404209fb sub_1406e0b40
 *   0x140420a7d sub_140765680
 *   0x140420a88 (indirect)
 *   0x140420aa1 (indirect)
 *   0x140420ab1 (indirect)
 *   0x140420abe sub_14042aab0
 *   0x140420acd (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140420590(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab1c8; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xbc_32, f0xc0_32, f0xf8_8, f0x280_64 */

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140420590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_140420590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140420590_32) == 608, "");

struct s_140420590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140420590_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140420590_33) == 104, "");

struct s_140420590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140420590_34) == 108, "");

// 0x140420590 sub_140420590 (1360 bytes)
// likely: that there is no result (heuristic)
void sub_140420590(struct class_141bab1c8 *a1, struct s_14036c520_1 *a2, uint32_t a3)
{
    struct s_140420590_32 *v1;
    struct s_140420590_33 *v2;
    struct s_140420590_34 *v3;
    int32_t v4, v9, v15, v52;
    uint32_t v5;
    uint64_t v6, v10, v12, v16;
    void *v7, *v8, *v17, *v19, *v26, *v30, *v36, *v39, *v44, *v47;
    float v11, v13, v14, v18, v20, v21, v22, v23, v24, v25, v27, v28, v29, v31, v32, v33, v34, v35, v37,
        v38, v40, v41, v42, v43, v45, v46, v48, v49, v50, v51;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (struct s_140420590_32 *)a1->f0x280_64;
    v2 = (struct s_140420590_33 *)v1->f0x258_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140420590_34 *)v2->f0x60_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x68_32;
    shadow_0 = 0;
    if (v4 < 1) {
        v5 = a3;
    } else {
        v6 = 0;
        do {
            v7 = (void *)(*(uint64_u *)(*(uint64_u *)(v1->f0x258_64 + 96) + 96) + v6);
            v8 = v7 + 248;
            if (*(int32_u *)v8 < 1) goto continue_140420778;
            v9 = 0;
            v10 = 0;
            do {
                sub_14036c520(&local_c8, a2, &g_1423e7980);
                v11 = a1->f0xb8_f32;
                v12 = *(uint64_u *)(v7 + 240);
                v13 = a1->f0xbc_f32;
                v14 = a1->f0xc0_f32;
                v15 = v9 + 1;
                v16 = ((v12 == 0 ? (uint64_t)v7 + 48 : 0) | v12) + v10;
                v17 = (void *)(v16 + 4);
                v18 = *(float_u *)v16 - v11;
                v19 = (void *)(v16 + 8);
                v20 = *(float_u *)v17 - v13;
                v21 = *(float_u *)v19 - v14;
                v22 = v14 + (as_f32(local_b0) * v20 + as_f32(local_c0) * v18 + as_f32(local_a0) * v21 + as_f32(local_90) * 0.0f);
                v23 = as_f32(local_a4) * v21;
                v24 = as_f32(local_b4) * v20 + as_f32(local_c4) * v18;
                *(float_u *)v16 = as_f32(local_b8) * v20 + as_f32(local_c8) * v18 + as_f32(local_a8) * v21 + as_f32(local_98) * 0.0f + v11;
                *(float_u *)v17 = v24 + v23 + as_f32(local_94) * 0.0f + v13;
                *(float_u *)v19 = v22;
                v9 = v15;
                v10 = v10 + 12;
            } while (v9 < *(int32_u *)v8);
        continue_140420778:
            sub_14036c520(&local_c8, a2, &g_1423e7980);
            v25 = a1->f0xb8_f32;
            v26 = v7 + 4;
            v27 = a1->f0xbc_f32;
            v28 = a1->f0xc0_f32;
            v29 = *(float_u *)v26 - v27;
            v30 = v7 + 8;
            v31 = *(float_u *)v30 - v28;
            v32 = *(float_u *)v7 - v25;
            v33 = v28 + (as_f32(local_b0) * v29 + as_f32(local_c0) * v32 + as_f32(local_a0) * v31 + as_f32(local_90) * 0.0f);
            v34 = as_f32(local_a4) * v31;
            v35 = as_f32(local_b4) * v29 + as_f32(local_c4) * v32;
            *(float_u *)v7 = as_f32(local_b8) * v29 + as_f32(local_c8) * v32 + as_f32(local_a8) * v31 + as_f32(local_98) * 0.0f + v25;
            *(float_u *)v26 = v35 + v34 + as_f32(local_94) * 0.0f + v27;
            *(float_u *)v30 = v33;
            sub_14036c520(&local_c8, a2, &g_1423e7980);
            v36 = v7 + 24;
            v37 = *(float_u *)v36;
            v38 = *(float_u *)(v7 + 28);
            v39 = v7 + 32;
            v40 = *(float_u *)v39;
            v41 = as_f32(local_a0) * v40;
            v42 = as_f32(local_b0) * v38 + as_f32(local_c0) * v37;
            v43 = as_f32(local_90) * 0.0f;
            *(float_u *)v36 = as_f32(local_b8) * v38 + as_f32(local_c8) * v37 + as_f32(local_a8) * v40 + as_f32(local_98) * 0.0f;
            *(float_u *)(v36 + 4) = as_f32(local_b4) * v38 + as_f32(local_c4) * v37 + as_f32(local_a4) * v40 + as_f32(local_94) * 0.0f;
            *(float_u *)v39 = v42 + v41 + v43;
            sub_14036c520(&local_c8, a2, &g_1423e7980);
            v44 = v7 + 36;
            v45 = *(float_u *)v44;
            v46 = *(float_u *)(v7 + 40);
            v47 = v7 + 44;
            v48 = *(float_u *)v47;
            v49 = v48 * as_f32(local_a0);
            v50 = v46 * as_f32(local_b0) + as_f32(local_c0) * v45;
            v51 = as_f32(local_90);
            *(float_u *)v44 = v46 * as_f32(local_b8) + v45 * as_f32(local_c8) + v48 * as_f32(local_a8) + as_f32(local_98) * 0.0f;
            *(float_u *)(v44 + 4) = v46 * as_f32(local_b4) + v45 * as_f32(local_c4) + v48 * as_f32(local_a4) + as_f32(local_94) * 0.0f;
            *(float_u *)v47 = v50 + v49 + v51 * 0.0f;
            *(uint64_u *)(v7 + 12) = 0;
            *(uint32_u *)(v7 + 20) = 0;
            sub_1406e0b40(v7, a1, 0);
            v1 = (struct s_140420590_32 *)a1->f0x280_64;
            v52 = shadow_0 + 1;
            shadow_0 = v52;
            v6 = v6 + 344;
        } while (v52 < *(int32_u *)(*(uint64_u *)(v1->f0x258_64 + 96) + 104));
        v5 = shadow_2;
    }
    sub_140765680(v1->f0x258_64);
    if ((uint32_t)a1->vt->vf175_Bytes(a1) /* likely */ == 0) {
        sub_14042aab0(a1);
    } else if ((a1->f0xf8_8 & 1) == 0) {
        sub_14042aab0(a1);
    } else if ((uint32_t)a1->vt->vf176_Bytes(a1) /* likely */ != 0) {
        sub_14042aab0(a1);
    } else if ((uint32_t)a1->vt->vf177_Bytes(a1) /* likely */ != 0) {
        sub_14042aab0(a1);
    }
    if (v5 != 0) {
        a1->vt->vf188(a1) /* likely */;
    }
    return;
}
