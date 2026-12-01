/* sub_140606320 @ 0x140606320
 * 1135 bytes, 52 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140606374 (indirect)
 *   0x14060639f (indirect)
 *   0x1406063d5 (indirect)
 *   0x140606400 (indirect)
 *   0x14060643e sub_1408d95d0
 *   0x14060645b sub_1403c4d50
 *   0x1406064a6 sub_140324c10
 *   0x1406064c7 memcpy (import)
 *   0x1406064f3 sub_140324c10
 *   0x140606514 memcpy (import)
 *   0x140606523 sub_1403c4d50
 *   0x14060655e sub_140324c10
 *   0x14060657f memcpy (import)
 *   0x1406065ab sub_140324c10
 *   0x1406065cc memcpy (import)
 *   0x1406065db sub_1403c4d50
 *   0x1406065f5 sub_1403c4d50
 *   0x140606610 sub_1402ee560
 *   0x140606649 sub_140396550
 *   0x14060665c sub_140324820
 *   0x140606672 sub_140324820
 *   0x140606688 sub_140324820
 *   0x14060669e sub_140324820
 *   0x1406066b4 sub_140324820
 *   0x1406066ed sub_140601300
 *   0x140606737 (indirect)
 *   0x140606750 (indirect)
 *   0x140606764 (indirect)
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c2e420 u"%s - Failed to find animsequence '%s' on SkeletalMeshCompone..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140606320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140606320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606320_1) == 48, "");

struct s_140606320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140606320_33 * */
    uint8_t _pad_0x90[160];
    uint64_t f0x130_64; /* struct s_140606320_32 * */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[16];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[16];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606320_0) == 360, "");

struct s_140606320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606320_32) == 48, "");

struct s_140606320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_140606320_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606320_33) == 152, "");

struct s_140606320_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606320_34) == 12, "");

struct s_140606320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606320_35) == 60, "");

struct s_140606320_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606320_36) == 12, "");

struct s_140606320_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606320_37) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140606320_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140606320_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606320_38) == 88, "");

struct s_140606320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140606320_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606320_39) == 136, "");

// 0x140606320 sub_140606320 (1135 bytes)
// likely: that there is no result (heuristic)
void sub_140606320(struct s_140606320_0 *a1, struct s_140606320_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v13, v17, v20, v22, v24, v27, v29, v31, v33, v35, v36, v37, v38, v39, v40;
    struct s_140606320_32 *v9, *v11;
    struct s_140606320_33 *v10, *v25;
    struct s_140606320_38 *v12;
    struct s_140606320_39 *v14;
    uint128_t v15;
    struct s_140606320_34 *v16;
    struct s_140606320_35 *v18;
    uint32_t v19, v26;
    int32_t v21, v23, v28, v30;
    struct s_140606320_36 *v32;
    struct s_140606320_37 *v34;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_0 = 0x3f800000;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (a1->f0x138_32 != 2) {
        return;
    }
    v9 = (struct s_140606320_32 *)a1->f0x130_64;
    if (v9->f0x8_64 == 0 || v9->f0x28_64 == 0) {
        return;
    }
    v10 = (struct s_140606320_33 *)a1->f0x88_64;
    if (v10 == NULL) {
        return;
    }
    if (sub_1408d95d0(v10, shadow_3) != 0) {
        v11 = (struct s_140606320_32 *)a1->f0x130_64;
        v12 = *(ptr_u *)(!(0.5f > a1->f0x14c_f32) ? (uint64_t)&v11->f0x8_64 : (uint64_t)&v11->f0x28_64);
        if (v12 == NULL) {
            return;
        }
        v13 = sub_140601300();
        if (v13 != 0) {
            v14 = (struct s_140606320_39 *)v12->f0x50_64;
            if (v14 == NULL) {
                return;
            }
            while ((uint64_t)v14 != v13) {
                v14 = (struct s_140606320_39 *)v14->f0x80_64;
                if (v14 == NULL) {
                    return;
                }
            }
        }
        if (0.5f > a1->f0x14c_f32) {
            v15 = 0x3f800000;
        } else {
            v15 = 0;
        }
        a1->f0x160_32 = a1->f0x160_32 | 1;
        a1->f0x164_32 = 0;
        VCALL(v12, 105)(v12, shadow_3) /* likely */;
        VCALL(v12, 83)(v12, 1, shadow_0, 0.0) /* likely */;
        VCALL(a1, 128)(a1, v15, shadow_1) /* likely */;
    } else {
        v16 = (struct s_140606320_34 *)sub_1403c4d50(a1->f0x88_64 + 104, &local_68);
        if (v16->f0x8_32 == 0) {
            v17 = (uint64_t)&g_141a682c0;
        } else {
            v17 = v16->f0x0_64;
        }
        v18 = *(ptr_u *)(a1->f0x88_64 + 144);
        if (v18 != NULL) {
            if (v18->f0x38_32 != -1) {
                sub_1403c4d50((void *)v18 + 72, &local_98);
                v19 = *(uint32_u *)local_90;
            } else {
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v20 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v20;
                v21 = *(uint32_u *)local_90;
                if (v21 == 0) {
                    v19 = v21;
                } else {
                    memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                    v19 = *(uint32_u *)local_90;
                }
            }
        } else {
            local_98 = 0;
            *(uint32_u *)local_90 = 5;
            *(uint32_u *)&local_90[4] = 5;
            v22 = sub_140324c10(v18, 10, 8) /* likely */;
            local_98 = v22;
            v23 = *(uint32_u *)local_90;
            if (v23 == 0) {
                v19 = v23;
            } else {
                memcpy(v22, u"None", (int64_t)v23 << 1) /* likely */;
                v19 = *(uint32_u *)local_90;
            }
        }
        v24 = v19 != 0 ? local_98 : (uint64_t)&g_141a682c0;
        v25 = (struct s_140606320_33 *)a1->f0x88_64;
        if (v25 != NULL) {
            if (v25->f0x38_32 != -1) {
                sub_1403c4d50((void *)v25 + 72, &local_a8);
                v26 = *(uint32_u *)local_a0;
            } else {
                local_a8 = 0;
                *(uint32_u *)local_a0 = 16;
                *(uint32_u *)&local_a0[4] = 16;
                v27 = sub_140324c10(0, 32, 8) /* likely */;
                local_a8 = v27;
                v28 = *(uint32_u *)local_a0;
                if (v28 == 0) {
                    v26 = v28;
                } else {
                    memcpy(v27, u"<uninitialized>", (int64_t)v28 << 1) /* likely */;
                    v26 = *(uint32_u *)local_a0;
                }
            }
        } else {
            local_a8 = 0;
            *(uint32_u *)local_a0 = 5;
            *(uint32_u *)&local_a0[4] = 5;
            v29 = sub_140324c10(v25, 10, 8) /* likely */;
            local_a8 = v29;
            v30 = *(uint32_u *)local_a0;
            if (v30 == 0) {
                v26 = v30;
            } else {
                memcpy(v29, u"None", (int64_t)v30 << 1) /* likely */;
                v26 = *(uint32_u *)local_a0;
            }
        }
        v31 = v26 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
        v32 = (struct s_140606320_36 *)sub_1403c4d50(&shadow_3, &local_78);
        if (v32->f0x8_32 == 0) {
            v33 = (uint64_t)&g_141a682c0;
        } else {
            v33 = v32->f0x0_64;
        }
        v34 = (struct s_140606320_37 *)sub_1402ee560(a1, &local_88);
        if (v34->f0x8_32 == 0) {
            v35 = (uint64_t)&g_141a682c0;
        } else {
            v35 = v34->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s - Failed to find animsequence '%s' on SkeletalMeshComponent: '%s' whose owner is: '%s' and is of type %s", v35, v33, v31, v24, v17) /* likely */;
        local_80 = 0;
        v36 = local_88;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
            local_88 = 0;
        }
        local_70 = 0;
        v37 = local_78;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_a0 = 0;
        v38 = local_a8;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
            local_a8 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v39 = local_98;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            local_98 = 0;
        }
        local_60 = 0;
        v40 = local_68;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
        }
    }
    return;
}
