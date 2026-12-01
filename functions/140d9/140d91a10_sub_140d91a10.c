/* sub_140d91a10 @ 0x140d91a10
 * 1493 bytes, 67 blocks, 367 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d91a7f (indirect)
 *   0x140d91aa3 (indirect)
 *   0x140d91aca (indirect)
 *   0x140d91b05 (indirect)
 *   0x140d91b41 (indirect)
 *   0x140d91b9a sub_140324c10
 *   0x140d91bbb memcpy (import)
 *   0x140d91be8 sub_140324c10
 *   0x140d91c09 memcpy (import)
 *   0x140d91c18 sub_1403c4d50
 *   0x140d91c41 sub_140396550
 *   0x140d91c54 sub_140324820
 *   0x140d91ca1 sub_140da69a0
 *   0x140d91d41 sub_140da69a0
 *   0x140d91d52 sub_1403ada40
 *   0x140d91d7f sub_1403b9410
 *   0x140d91db6 sub_1408669f0
 *   0x140d91de0 sub_140396550
 *   0x140d91df0 (indirect)
 *   0x140d91e1e (indirect)
 *   0x140d91e49 sub_140d9a410
 *   0x140d91e5c sub_1403ab3f0
 *   0x140d91e85 sub_140396550
 *   0x140d91e9c sub_140324820
 *   0x140d91f26 sub_140da13d0
 *   0x140d91f51 sub_1402d7bd0
 *   0x140d91f77 sub_140324c10
 *   0x140d91fa0 sub_140d9b7e0
 * structure: 38 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e2f5a0 u"UAkSoundSource::Play - Component is not registered"
 *   0x141e2f660 u"UAkSoundSource::Play - Sound %s isn't loaded "
 *   0x141e32630 u"UAkDevice::PlaySound - SourceActor is NULL (sound %s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d91a10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d91a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91a10_1) == 48, "");

struct s_140d91a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* struct s_140d9a410_0 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91a10_32) == 116, "");

struct s_140d91a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91a10_33) == 124, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d91a10_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_140d91a10_35 * */
            uint8_t _pad_0x58[72];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[103];
            uint64_t f0x120_64; /* pointer */
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint8_t _pad_0x130[8];
            uint64_t f0x138_64; /* pointer */
            uint32_t f0x140_32;
            uint8_t _pad_0x144[4];
            uint64_t f0x148_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
            uint8_t _pad1_0xa8[4];
            uint64_t f0xac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91a10_34) == 336, "");

struct s_140d91a10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d91a10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91a10_35) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140d91a10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d91a10_36) == 1888, "");

struct s_140d9a410_0; /* likely: accessed elsewhere (types.h) */

// 0x140d91a10 sub_140d91a10 (1493 bytes)
// likely: that there is no result (heuristic)
void sub_140d91a10(uint64_t a1, struct s_140d91a10_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v10, *v11, *v29, *v33;
    uint64_t v2, v4, v6, v9, v14, v20, v23, v30, v32, v34, v35, v37, v38, v44, v45, v47, v49, v51;
    uint32_t v7, v15, v19, v31, v39, v46;
    struct s_140d91a10_32 *v12;
    struct s_140d91a10_33 *v13, *v27;
    float v16, v17, v18;
    int32_t v21, v25, v40, v41, v42, v43, v48, v50;
    struct s_140d91a10_34 *v22;
    struct s_140d91a10_35 *v24;
    struct s_1403b9410_0 *v26;
    struct s_140d91a10_36 *v28;
    uint8_t v36;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
    v7 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v7 & 2) != 0) {
        *(uint64_u *)local_b8 = 0;
        local_b0 = 0;
    }
    *(uint32_u *)&g_1423b0d1c = v7 & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_a8 = 0;
        local_a0 = 0;
    }
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v12 = (struct s_140d91a10_32 *)shadow_1;
    v13 = (struct s_140d91a10_33 *)shadow_3;
    v14 = local_a8;
    *(uint64_u *)local_c8 = v14;
    v15 = local_a0;
    v16 = *(float_u *)local_b8;
    v17 = *(float_u *)&local_b8[4];
    v18 = as_f32(local_b0);
    if (v13 != NULL) {
        if (v12 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
        if ((int32_t)v13->f0x78_32 >= 1) {
            v19 = *(uint32_u *)&local_c8[4];
            v20 = 0;
            v21 = 0;
            do {
                v22 = *(ptr_u *)(v20 + v13->f0x70_64);
                if (v22 == NULL) goto continue_b33;
                v23 = sub_140da69a0();
                if (v23 != 0) {
                    v24 = (struct s_140d91a10_35 *)v22->f0x50_64;
                    if (v24 == NULL) goto continue_b33;
                    while ((uint64_t)v24 != v23) {
                        v24 = (struct s_140d91a10_35 *)v24->f0x80_64;
                        if (v24 == NULL) goto continue_b33;
                    }
                }
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v22->f0xa0_f32 - v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b33;
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v22->f0xa4_f32 - v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b33;
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v22->f0xa8_f32 - v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && v22->f0xac_32 == *(uint32_u *)local_c8 && v22->f0xb0_32 == v19 && v22->f0xb4_32 == v15) {
                    VCALL(v22, 35)(v22) /* likely */;
                    goto L_b38;
                }
            continue_b33:
                v25 = v21 + 1;
                v20 = v20 + 8;
                v21 = v25;
            } while (v21 < (int32_t)v13->f0x78_32);
        }
        *(uint64_u *)local_c8 = 0;
        v26 = (struct s_1403b9410_0 *)sub_140da69a0();
        if ((uint64_t)v13 != 0xffffffffffffffff) {
            v27 = v13;
        } else {
            v27 = (struct s_140d91a10_33 *)sub_1403ada40();
        }
        v22 = (struct s_140d91a10_34 *)sub_1403b9410(v26, v27, *(uint64_u *)local_c8, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v22->f0xa0_64 = ((uint64_t)as_u32(v17) << 32) | as_u32(v16);
        v22->f0xa8_f32 = v18;
        v22->f0xac_64 = v14;
        v22->f0xb4_32 = v15;
        sub_1408669f0(v13, v22);
        if (v22 == NULL) {
            *(ptr_u *)shadow_2 = v22;
            return;
        }
    L_b38:
        if ((v22->f0xb8_8 & 2) == 0) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkSoundSource::Play - Component is not registered") /* likely */;
            *(ptr_u *)shadow_2 = v22;
            return;
        }
        v28 = *(ptr_u *)&g_1424fb810;
        if (v28 == NULL) {
            *(ptr_u *)shadow_2 = v22;
            return;
        }
        v29 = (void *)v28->f0x758_64;
        if (v29 == NULL) {
            *(ptr_u *)shadow_2 = v22;
            return;
        }
        v30 = VCALL(v29, 86)(v29) /* likely */;
        if (v30 == 0) {
            *(ptr_u *)shadow_2 = v22;
            return;
        }
        v31 = v12->f0x70_32;
        if ((v31 == 0 ? 0 : v31 - 1) == 0) {
            *(ptr_u *)shadow_2 = v22;
            return;
        }
        if ((uint8_t)sub_140d9a410(v12->f0x60_64) == 0) {
            sub_1403ab3f0(v12, local_c8, 0);
            sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkSoundSource::Play - Sound %s isn't loaded ", *(uint32_u *)local_c0 != 0 ? *(uint64_u *)local_c8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_c0 = 0;
            v32 = *(uint64_u *)local_c8;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
            }
            *(ptr_u *)shadow_2 = v22;
            return;
        }
        v33 = (void *)v22->f0x138_64;
        v34 = (int32_t)v22->f0x140_32 + (uint64_t)v33;
        v35 = 1;
        while ((uint64_t)v33 != v34) {
            v36 = *(uint8_t *)v33;
            if (v36 == 0) {
                v35 = (uint32_t)v35 | 4;
            } else if (v36 == 1) {
                v35 = (uint32_t)v35 | 8;
            }
            v33 = v33 + 1;
        }
        v37 = v22->f0x148_64;
        if (v12->f0x70_32 == 0) {
            v38 = (uint64_t)&g_141a682c0;
        } else {
            v38 = v12->f0x68_64;
            if (v38 == 0) {
                *(ptr_u *)shadow_2 = v22;
                return;
            }
        }
        v39 = (uint32_t)sub_140da13d0(v30, v38, v22 != NULL ? (uint64_t)v22 : 2, v35, sub_140d9e980, v37);
        if (v39 == 0) {
            *(ptr_u *)shadow_2 = v22;
            return;
        }
        v40 = v22->f0x128_32;
        v41 = v40 + 1;
        v22->f0x128_32 = v41;
        v42 = v22->f0x12c_32;
        if (v41 > v42) {
            v43 = (uint32_t)sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 16);
            v22->f0x12c_32 = v43;
            v44 = v22->f0x120_64;
            if (v44 != 0 || v43 >= 1) {
                v22->f0x120_64 = sub_140324c10(v44, (uint32_t)(v43 << 4), 8) /* likely */;
            }
        }
        v45 = v22->f0x120_64 + ((int64_t)v40 << 4);
        *(ptr_u *)v45 = v12;
        *(uint32_u *)(v45 + 8) = v39;
        *(uint32_u *)(v45 + 12) = 0;
        sub_140d9b7e0(v22);
        *(ptr_u *)shadow_2 = v22;
        return;
    }
    if (v12 != NULL) {
        if (v12->f0x38_32 != -1) {
            sub_1403c4d50((void *)v12 + 72, local_c8);
            v46 = *(uint32_u *)local_c0;
        } else {
            *(uint64_u *)local_c8 = 0;
            *(uint32_u *)local_c0 = 16;
            *(uint32_u *)&local_c0[4] = 16;
            v47 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_c8 = v47;
            v48 = *(uint32_u *)local_c0;
            if (v48 == 0) {
                v46 = v48;
            } else {
                memcpy(v47, u"<uninitialized>", (int64_t)v48 << 1) /* likely */;
                v46 = *(uint32_u *)local_c0;
            }
        }
    } else {
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)local_c0 = 5;
        *(uint32_u *)&local_c0[4] = 5;
        v49 = sub_140324c10(0, 10, 8) /* likely */;
        *(uint64_u *)local_c8 = v49;
        v50 = *(uint32_u *)local_c0;
        if (v50 == 0) {
            v46 = v50;
        } else {
            memcpy(v49, u"None", (int64_t)v50 << 1) /* likely */;
            v46 = *(uint32_u *)local_c0;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkDevice::PlaySound - SourceActor is NULL (sound %s)", v46 != 0 ? *(uint64_u *)local_c8 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_c0 = 0;
    v51 = *(uint64_u *)local_c8;
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
    }
    *(uint64_u *)a3 = 0;
    return;
}
