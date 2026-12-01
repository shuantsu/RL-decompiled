/* sub_141754090 @ 0x141754090
 * 956 bytes, 32 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417540ee (indirect)
 *   0x14175412a sub_141754dd0
 *   0x1417541b2 sub_14175a9f0
 *   0x1417541f0 (indirect)
 *   0x141754227 sub_141754ad0
 *   0x14175426a (indirect)
 *   0x1417542a0 (indirect)
 *   0x1417542b1 memcpy (import)
 *   0x141754303 memcpy (import)
 *   0x14175431b (indirect)
 *   0x14175434c (indirect)
 *   0x14175435e memcpy (import)
 *   0x1417543cb (indirect)
 *   0x1417543e8 (indirect)
 *   0x141754402 (indirect)
 *   0x14175443c (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i32@rax sub_141754090(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141754090_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141754090_1) == 32, "");

struct s_141754090_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141754090_2) == 32, "");

struct s_14175de70_0; /* likely: accessed elsewhere (types.h) */

// 0x141754090 sub_141754090 (956 bytes)
// likely: the result (heuristic)
int32_t sub_141754090(uint64_t a1, struct s_141754090_1 *a2, struct s_141754090_2 *a3)
{
    uint32_t v1, v4, v5, v15, v17, v21, v26, v27, v34, v37, v38;
    void *v2, *v9, *v11, *v12, *v16, *v18, *v19, *v20, *v24, *v28, *v31, *v32, *v35, *v39, *v43, *v44,
        *v46, *v47, *v48, *v49;
    struct s_14175de70_0 *v3;
    float v6, v7, v8, v13, v14;
    uint64_t v10, v22, v25, v29, v30, v33, v36, v40, v41, v42, v45;
    uint8_t v23;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)local_58 = 0;
    local_50 = 0;
    v1 = a2->f0x4_32;
    v2 = *(ptr_u *)&g_1425578d0;
    *(uint128_u *)local_48 = 0;
    v3 = (struct s_14175de70_0 *)VCALL(v2, 2)(v2, (uint64_t)(v1 < 8 ? 8 : v1) * 12, 261) /* likely */;
    if ((uint8_t)sub_141754dd0(a1, a2->f0x4_32, a2->f0x8_64, a2->f0x10_32, shadow_1, v3, a2->f0x14_32, &local_68) == 0) {
        v4 = 1;
    } else {
        v5 = *(uint32_u *)shadow_1;
        if (v5 != 0) {
            v6 = as_f32(local_60);
            v7 = as_f32(local_64);
            v8 = as_f32(local_68);
            v9 = (void *)v3 + 8;
            v10 = v5;
            do {
                v11 = v9 - 8;
                v12 = v9 - 4;
                v13 = v7 * *(float_u *)v12;
                *(float_u *)v11 = v8 * *(float_u *)v11;
                v14 = v6 * *(float_u *)v9;
                *(float_u *)v12 = v13;
                *(float_u *)v9 = v14;
                v9 = v9 + 12;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        if ((a2->f0x0_8 & 4) == 0) {
            v15 = 0;
        } else {
            v15 = a2->f0x18_32;
        }
        if ((uint8_t)sub_14175a9f0(v5, v3, local_58, a2->f0x1c_32, v15) == 0) {
            v4 = 1;
        } else {
            v16 = *(ptr_u *)&g_1425578d0;
            v17 = *(uint32_u *)local_58;
            v18 = (void *)VCALL(v16, 2)(v16, (uint64_t)v17 * 12, 261) /* likely */;
            v19 = *(ptr_u *)&local_48[8];
            v20 = *(ptr_u *)local_48;
            sub_141754ad0(a1, v20, v17, v18, shadow_1, v19, *(uint32_u *)&local_58[4]);
            v21 = *(uint32_u *)shadow_1;
            shadow_3 = 0;
            v22 = (uint64_t)v21 * 12;
            v23 = a2->f0x0_8 & 1;
            a3->f0x4_32 = v21;
            if (v23 == 0) {
                a3->f0x0_8 = 1;
                v24 = *(ptr_u *)&g_1425578d0;
                v25 = VCALL(v24, 2)(v24, v22, 261) /* likely */;
                v26 = local_50;
                a3->f0x8_64 = v25;
                v27 = *(uint32_u *)&local_58[4] + v26;
                a3->f0x10_32 = v26;
                a3->f0x14_32 = v27;
                v28 = *(ptr_u *)&g_1425578d0;
                v29 = VCALL(v28, 2)(v28, (uint64_t)v27 << 2, 261) /* likely */;
                v30 = a3->f0x8_64;
                a3->f0x18_64 = v29;
                memcpy(v30, v18, v22) /* likely */;
                v31 = (void *)a3->f0x18_64;
                if (v26 != 0) {
                    v32 = v19 + 8;
                    v33 = v26;
                    do {
                        *(uint32_u *)v31 = 3;
                        if ((a2->f0x0_8 & 2) == 0) {
                            *(uint32_u *)(v31 + 4) = *(uint32_u *)(v32 - 8);
                            *(uint32_u *)(v31 + 8) = *(uint32_u *)(v32 - 4);
                            v34 = *(uint32_u *)v32;
                        } else {
                            *(uint32_u *)(v31 + 4) = *(uint32_u *)v32;
                            *(uint32_u *)(v31 + 8) = *(uint32_u *)(v32 - 4);
                            v34 = *(uint32_u *)(v32 - 8);
                        }
                        *(uint32_u *)(v31 + 12) = v34;
                        v31 = v31 + 16;
                        v32 = v32 + 12;
                        v33 = v33 - 1;
                    } while (v33 != 0);
                }
            } else {
                a3->f0x0_8 = 0;
                v35 = *(ptr_u *)&g_1425578d0;
                v36 = VCALL(v35, 2)(v35, v22, 261) /* likely */;
                v37 = local_50;
                a3->f0x8_64 = v36;
                v38 = *(uint32_u *)&local_58[4];
                a3->f0x14_32 = v38;
                a3->f0x10_32 = v37;
                v39 = *(ptr_u *)&g_1425578d0;
                v40 = (uint64_t)v38 << 2;
                *(uint64_u *)shadow_1 = v40;
                v41 = VCALL(v39, 2)(v39, v40, 261) /* likely */;
                v42 = a3->f0x8_64;
                a3->f0x18_64 = v41;
                memcpy(v42, v18, v22) /* likely */;
                if ((a2->f0x0_8 & 2) == 0) {
                    memcpy(a3->f0x18_64, v19, *(uint64_u *)shadow_1) /* likely */;
                } else {
                    v43 = (void *)a3->f0x18_64;
                    if (v37 != 0) {
                        v44 = v19 + 4;
                        v45 = v37;
                        do {
                            *(uint32_u *)v43 = *(uint32_u *)(v44 + 4);
                            *(uint32_u *)(v43 + 4) = *(uint32_u *)v44;
                            *(uint32_u *)(v43 + 8) = *(uint32_u *)(v44 - 4);
                            v44 = v44 + 12;
                            v43 = v43 + 12;
                            v45 = v45 - 1;
                        } while (v45 != 0);
                    }
                }
            }
            if (v19 != NULL) {
                v46 = *(ptr_u *)&g_1425578d0;
                VCALL(v46, 5)(v46, v19) /* likely */;
            }
            if (v20 != NULL) {
                v47 = *(ptr_u *)&g_1425578d0;
                VCALL(v47, 5)(v47, v20) /* likely */;
            }
            if (v18 != NULL) {
                v48 = *(ptr_u *)&g_1425578d0;
                VCALL(v48, 5)(v48, v18) /* likely */;
            }
            v3 = v20 == v3 ? NULL : v3;
            v4 = shadow_3;
        }
    }
    if (v3 != NULL) {
        v49 = *(ptr_u *)&g_1425578d0;
        VCALL(v49, 5)(v49, v3) /* likely */;
    }
    return v4;
}
