/* sub_1405fd350 @ 0x1405fd350
 * 1067 bytes, 53 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fd3c1 sub_140324c10
 *   0x1405fd3e4 memcpy (import)
 *   0x1405fd3f4 sub_1403c4d50
 *   0x1405fd421 sub_1403963c0
 *   0x1405fd43a sub_140324820
 *   0x1405fd59d sub_14030d350
 *   0x1405fd611 sub_140601300
 *   0x1405fd65c sub_14030d350
 *   0x1405fd6a7 sub_1403a9c70
 *   0x1405fd6ba (indirect)
 *   0x1405fd716 sub_1405fad30
 *   0x1405fd740 sub_140605d40
 * structure: 27 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c2c990 u"UAnimNodeBlendList::SetActiveChild : %s ChildIndex (%d) outs..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fa1d8 g_1424fa1d8 arg
 *   0x1424fc118 g_1424fc118 read 8
 * interface:
 *   signature: void sub_1405fd350(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1405fd350_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[76];
            uint64_t f0x88_64; /* struct s_1405fd350_32 * */
            uint8_t _pad_0x90[160];
            uint64_t f0x130_64; /* pointer */
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[12];
            uint8_t f0x148_8;
            uint8_t _pad_0x149[11];
            uint32_t f0x154_32;
            uint64_t f0x158_64; /* pointer */
            uint8_t _pad_0x160[8];
            union { uint32_t f0x168_32; float f0x168_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[328];
            uint32_t f0x148_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd350_0) == 364, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fd350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405fd350_35 * */
    uint8_t _pad_0x98[536];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[576];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd350_32) == 1280, "");

struct s_1405fd350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405fd350_34 * */
    uint8_t _pad_0x58[228];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd350_33) == 320, "");

struct s_1405fd350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405fd350_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd350_34) == 136, "");

struct s_1405fd350_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd350_35) == 8, "");

// 0x1405fd350 sub_1405fd350 (1067 bytes)
// likely: that there is no result (heuristic)
void sub_1405fd350(struct s_1405fd350_0 *a1, int32_t a2, float a3)
{
    uint64_t v1, v4, v6, v12, v13, v14, v17, v20, v22, v26, v28, v29, v30;
    uint32_t v2, v3, v24;
    int32_t v5, v7, v15, v33;
    float v8, v11, v18, v19, v31, v32;
    void *v9, *v10, *v16;
    struct s_1405fd350_33 *v21;
    struct s_1405fd350_34 *v23;
    struct s_1405fd350_35 *v25;
    struct s_1405fd350_32 *v27;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (uint32_t)a2;
    if (a2 < 0 || a2 >= (int32_t)a1->f0x138_32) {
        v2 = a1->f0x138_32;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_88);
            v3 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v4;
            v5 = *(uint32_u *)local_80;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_80;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeBlendList::SetActiveChild : %s ChildIndex (%d) outside number of Children (%d).", v3 != 0 ? local_88 : (uint64_t)&g_141a682c0, v1, v2) /* likely */;
        *(uint64_u *)local_80 = 0;
        v6 = local_88;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        shadow_1 = 0;
        v1 = 0;
    }
    if ((a1->f0x148_8 & 4) == 0 || (*(uint32_u *)(a1->f0x88_64 + 1276) & 0x1000) != 0 || *(uint32_u *)&g_1423b8e00 != 0) {
        v7 = a1->f0x154_32;
        if (v7 == -1 || v7 >= (int32_t)a1->f0x138_32) {
            v8 = 1.0f - *(float_u *)(((uint64_t)(uint32_t)v1 << 5) + a1->f0x130_64 + 16);
            v9 = (void *)a1 + 304;
        } else {
            v10 = (void *)a1->f0x130_64;
            v8 = f32_max_x86(*(float_u *)(v10 + ((int64_t)v7 << 5) + 16), 1.0f - *(float_u *)(v10 + ((uint64_t)(uint32_t)v1 << 5) + 16));
            v9 = (void *)a1 + 304;
        }
        v11 = a3 * v8;
        if (1e-5f > v11) {
            v11 = 0.0f;
        }
    } else {
        v9 = (void *)a1 + 304;
        v11 = 0.0f;
    }
    shadow_2 = 0;
    if ((int32_t)a1->f0x138_32 >= 1) {
        v12 = (uint32_t)v1;
        shadow_0 = v12;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = (void *)a1->f0x158_64;
            if (v13 != v12) {
                v17 = v13 << 2;
                *(uint32_u *)(v16 + v17) = 0;
                if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
                    v18 = *(float_u *)(*(uint64_u *)v9 + v14 + 16);
                    v19 = *(float_u *)(a1->f0x158_64 + v17);
                    if (f32_unordered(v18, v19) || f32_lessgreater(v18, v19)) goto continue_b50;
                }
                v20 = *(uint64_u *)v9 + v14 + 16;
                if (!(*(float_u *)v20 > 1e-5f) && (uint32_t)v15 != a1->f0x154_32) goto continue_b50;
                *(uint32_u *)v20 = 0;
                v21 = *(ptr_u *)(*(uint64_u *)v9 + v14 + 8);
                if (v21 == NULL) goto continue_b50;
                v22 = sub_140601300();
                if (v22 != 0) {
                    v23 = (struct s_1405fd350_34 *)v21->f0x50_64;
                    if (v23 == NULL) {
                        v12 = shadow_0;
                        goto continue_b50;
                    }
                    while ((uint64_t)v23 != v22) {
                        v23 = (struct s_1405fd350_34 *)v23->f0x80_64;
                        if (v23 == NULL) {
                            v12 = shadow_0;
                            goto continue_b50;
                        }
                    }
                }
                shadow_3 = (uint64_t)v21;
                sub_14030d350(a1->f0x88_64 + 688, &shadow_3);
                v24 = v21->f0x13c_32;
                if (((uint8_t)v24 & 4) != 0) {
                    v21->f0x13c_32 = v24 & 0xfffffffb;
                    v25 = *(ptr_u *)(a1->f0x88_64 + 144);
                    local_88 = (uint64_t)v21;
                    *(uint64_u *)local_80 = 0;
                    v26 = *(uint64_u *)(v25->f0x0_64 + 536);
                    ((fn_t)v26)(v25, sub_1403a9c70(v25, *(uint64_u *)&g_1424fc118, 0), &local_88, 0) /* likely */;
                    v15 = shadow_2;
                }
                if (v13 == 0) {
                    v12 = shadow_0;
                } else {
                    v27 = (struct s_1405fd350_32 *)a1->f0x88_64;
                    v28 = v27->f0x2b0_64;
                    v29 = v28 + ((int64_t)(int32_t)v27->f0x2b8_32 << 3);
                    if (v28 >= v29) {
                        sub_1405fad30(&g_1424fa1d8, v21, 0xffffffff);
                        v12 = shadow_0;
                    } else {
                        while (*(uint64_u *)v28 != (uint64_t)v21) {
                            v28 = v28 + 8;
                            if (v28 >= v29) {
                                sub_1405fad30(&g_1424fa1d8, v21, 0xffffffff);
                                v12 = shadow_0;
                                goto continue_b50;
                            }
                        }
                        if ((uint32_t)((v28 - v27->f0x2b0_64) >> 3) != -1) {
                            v12 = shadow_0;
                        } else {
                            sub_1405fad30(&g_1424fa1d8, v21, 0xffffffff);
                            v12 = shadow_0;
                        }
                    }
                }
            } else {
                v30 = v13 << 2;
                *(uint32_u *)(v16 + v30) = 0x3f800000;
                if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
                    v31 = *(float_u *)(*(uint64_u *)v9 + v14 + 16);
                    v32 = *(float_u *)(a1->f0x158_64 + v30);
                    if (f32_unordered(v31, v32) || f32_lessgreater(v31, v32)) goto continue_b50;
                }
                *(uint32_u *)(*(uint64_u *)v9 + v14 + 16) = 0x3f800000;
                if (v12 != 0) goto continue_b50;
                a1->f0x148_32 = a1->f0x148_32 & 0xfffffffe;
                shadow_3 = (uint64_t)a1;
                sub_14030d350(a1->f0x88_64 + 688, &shadow_3);
                v12 = shadow_0;
            }
        continue_b50:
            v33 = v15 + 1;
            shadow_2 = v33;
            v13 = v13 + 1;
            v14 = v14 + 32;
            v15 = v33;
        } while (v15 < (int32_t)a1->f0x138_32);
    }
    sub_140605d40(a1);
    a1->f0x168_f32 = v11;
    a1->f0x154_32 = shadow_1;
    return;
}
