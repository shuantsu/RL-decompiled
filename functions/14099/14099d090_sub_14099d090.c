/* sub_14099d090 @ 0x14099d090
 * 1254 bytes, 48 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099d138 sub_140324c10
 *   0x14099d159 memcpy (import)
 *   0x14099d168 sub_1403c4d50
 *   0x14099d18c sub_1403963c0
 *   0x14099d1d4 sub_140324c10
 *   0x14099d1f5 memcpy (import)
 *   0x14099d204 sub_1403c4d50
 *   0x14099d228 sub_1403963c0
 *   0x14099d270 sub_140324c10
 *   0x14099d291 memcpy (import)
 *   0x14099d2a0 sub_1403c4d50
 *   0x14099d2c4 sub_1403963c0
 *   0x14099d2d7 sub_140324820
 *   0x14099d2f6 sub_1402d7bd0
 *   0x14099d310 sub_140324c10
 *   0x14099d356 sub_1409012e0
 *   0x14099d47e sub_140983f60
 *   0x14099d4c8 (indirect)
 *   0x14099d4ec sub_1402d7bd0
 *   0x14099d506 sub_140324c10
 *   0x14099d525 memset (import)
 *   0x14099d53a (indirect)
 *   0x14099d549 sub_140324820
 *   0x14099d557 sub_140324820
 * structure: 24 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cf6540 u"ResetClothVertsToRefPose (%s) : SkeletalMesh->ClothWeldingMa..."
 *   0x141cf6630 u"ResetClothVertsToRefPose (%s) : SkeletalMesh->ClothWeldingDo..."
 *   0x141cf66e0 u"ResetClothVertsToRefPose (%s) : NumClothMeshVerts != Skeleta..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14099d090(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_14099d090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[372];
    uint64_t f0x280_64; /* struct s_14099d090_32 * */
    uint8_t _pad_0x288[792];
    uint64_t f0x5a0_64; /* pointer */
    uint8_t _pad_0x5a8[56];
    uint32_t f0x5e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099d090_0) == 1508, "");

struct s_14099d090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[244];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[328];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[36];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[164];
    uint8_t f0x368_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099d090_32) == 873, "");

struct s_14099d090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[168];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099d090_33) == 204, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14099d090_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099d090_34) == 12, "");

// 0x14099d090 sub_14099d090 (1254 bytes)
// likely: that there is no result (heuristic)
void sub_14099d090(struct s_14099d090_0 *a1)
{
    struct s_14099d090_32 *v1, *v33;
    void *v2, *v18, *v24, *v26, *v30, *v36;
    struct s_14099d090_33 *v3;
    int32_t v4, v9, v13, v16, v22, v34, v37;
    uint32_t v5, v6, v7, v10, v11, v14;
    uint64_t v8, v12, v15, v17, v20, v21, v23, v25, v27, v31, v38, v39, v40;
    bool v19;
    float v28, v29, v32;
    struct s_14099d090_34 *v35;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14099d090_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x5a0_64;
    shadow_3 = (uint64_t)v2;
    if (v2 == NULL) {
        return;
    }
    if ((v1->f0x368_8 & 1) != 0) {
        return;
    }
    v3 = *(ptr_u *)v1->f0x130_64;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    v4 = v1->f0x2b8_32;
    if (v4 < 1) {
        v5 = a1->f0x5e0_32;
        if (v5 == v1->f0x288_32) {
            v6 = v5;
            goto L_b28;
        }
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_80);
            v7 = *(uint32_u *)local_78;
        } else {
            local_80 = 0;
            *(uint32_u *)local_78 = 16;
            *(uint32_u *)&local_78[4] = 16;
            v8 = sub_140324c10(0, 32, 8) /* likely */;
            local_80 = v8;
            v9 = *(uint32_u *)local_78;
            if (v9 == 0) {
                v7 = v9;
            } else {
                memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                v7 = *(uint32_u *)local_78;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ResetClothVertsToRefPose (%s) : NumClothMeshVerts != SkeletalMesh->ClothToGraphicsVertMap.Num()", v7 != 0 ? local_80 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_78 = 0;
    } else if ((uint32_t)v4 == v1->f0x288_32) {
        v10 = a1->f0x5e0_32;
        if (v1->f0x2c0_32 == v10) {
            v6 = v10;
            goto L_b28;
        }
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_80);
            v11 = *(uint32_u *)local_78;
        } else {
            local_80 = 0;
            *(uint32_u *)local_78 = 16;
            *(uint32_u *)&local_78[4] = 16;
            v12 = sub_140324c10(0, 32, 8) /* likely */;
            local_80 = v12;
            v13 = *(uint32_u *)local_78;
            if (v13 == 0) {
                v11 = v13;
            } else {
                memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                v11 = *(uint32_u *)local_78;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ResetClothVertsToRefPose (%s) : SkeletalMesh->ClothWeldingDomain != NumClothMeshVerts", v11 != 0 ? local_80 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_78 = 0;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_80);
            v14 = *(uint32_u *)local_78;
        } else {
            local_80 = 0;
            *(uint32_u *)local_78 = 16;
            *(uint32_u *)&local_78[4] = 16;
            v15 = sub_140324c10(0, 32, 8) /* likely */;
            local_80 = v15;
            v16 = *(uint32_u *)local_78;
            if (v16 == 0) {
                v14 = v16;
            } else {
                memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                v14 = *(uint32_u *)local_78;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ResetClothVertsToRefPose (%s) : SkeletalMesh->ClothWeldingMap.Num() != SkeletalMesh->ClothToGraphicsVertMap.Num()", v14 != 0 ? local_80 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_78 = 0;
    }
    v17 = local_80;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    v18 = NULL;
    goto L_b45;
L_b28:
    *(uint32_u *)local_68 = v6;
    v19 = (int32_t)v6 < 1;
    if (v19) {
        v18 = NULL;
    } else {
        v20 = sub_1402d7bd0(v6, 0, 12);
        *(uint32_u *)&local_68[4] = v20;
        if ((int32_t)v20 < 1) {
            v18 = NULL;
        } else {
            v18 = (void *)sub_140324c10(0, (uint32_t)(v20 * 3) << 2, 8) /* likely */;
            local_70 = (uint64_t)v18;
        }
    }
    if ((int32_t)a1->f0x5e0_32 >= 1) {
        v21 = 0;
        v22 = 0;
        do {
            sub_1409012e0(v3, *(uint32_u *)(*(uint64_u *)(a1->f0x280_64 + 640) + v21), &shadow_1, &shadow_0, &shadow_2);
            v23 = (int32_t)shadow_1;
            v24 = (void *)v3->f0x10_64;
            if (shadow_2 == 0) {
                v25 = (*(uint32_u *)(v24 + v23 * 72) + shadow_0) * v3->f0xc8_32;
                v26 = (void *)v3->f0xc0_64;
                v27 = v25 + (uint64_t)v26;
                v28 = *(float_u *)(v27 + 20);
                v29 = as_f32((uint32_t)*(uint64_u *)(v27 + 16));
            } else {
                v30 = v24 + v23 * 72;
                v25 = (*(uint32_u *)(v30 + 56) + *(uint32_u *)v30 + shadow_0) * v3->f0xc8_32;
                v26 = (void *)v3->f0xc0_64;
                v31 = *(uint64_u *)(v26 + v25 + 16);
                v28 = as_f32((uint32_t)(v31 >> 32));
                v29 = as_f32((uint32_t)v31);
            }
            v32 = *(float_u *)(v26 + v25 + 24);
            v33 = (struct s_14099d090_32 *)a1->f0x280_64;
            if ((int32_t)v33->f0x2b8_32 < 1) {
                v34 = v22;
            } else {
                v34 = *(uint32_u *)(v33->f0x2b0_64 + v21);
            }
            local_98 = as_u32(v28 * a1->f0xe0_f32 + v29 * a1->f0xd0_f32 + v32 * a1->f0xf0_f32 + a1->f0x100_f32);
            local_94 = as_u32(v28 * a1->f0xe4_f32 + v29 * a1->f0xd4_f32 + v32 * a1->f0xf4_f32 + a1->f0x104_f32);
            local_90 = as_u32(v29 * a1->f0xd8_f32 + v28 * a1->f0xe8_f32 + v32 * a1->f0xf8_f32 + a1->f0x108_f32);
            v35 = (struct s_14099d090_34 *)sub_140983f60(&local_80, &local_98);
            v36 = v18 + (int64_t)v34 * 12;
            *(uint32_u *)v36 = v35->f0x0_32;
            *(uint32_u *)(v36 + 4) = v35->f0x4_32;
            *(uint32_u *)(v36 + 8) = v35->f0x8_32;
            v37 = v22 + 1;
            v21 = v21 + 4;
            v22 = v37;
        } while (v22 < (int32_t)a1->f0x5e0_32);
        v2 = (void *)shadow_3;
    }
    VCALL(v2, 54)(v2, v18, 12) /* likely */;
    local_80 = 0;
    *(uint32_u *)&local_78[4] = 0;
    *(uint32_u *)local_78 = v6;
    if (v19) {
        v38 = 0;
        v39 = 0;
    } else {
        v40 = sub_1402d7bd0(v6, 0, 12);
        *(uint32_u *)&local_78[4] = v40;
        if ((int32_t)v40 < 1) {
            v38 = 0;
            v39 = 0;
        } else {
            v38 = sub_140324c10(0, (uint32_t)(v40 * 3) << 2, 8) /* likely */;
            local_80 = v38;
            v39 = v38;
        }
    }
    memset(v38, 0, (int64_t)(int32_t)v6 * 12) /* likely */;
    VCALL(v2, 58)(v2, v39, 12) /* likely */;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
    }
L_b45:
    if (v18 != NULL) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
