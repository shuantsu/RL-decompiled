/* sub_1406068d0 @ 0x1406068d0
 * 1249 bytes, 52 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140606924 (indirect)
 *   0x14060694f (indirect)
 *   0x14060697a (indirect)
 *   0x1406069a5 (indirect)
 *   0x1406069e8 (indirect)
 *   0x140606a13 (indirect)
 *   0x140606a51 sub_1408d95d0
 *   0x140606a6e sub_1403c4d50
 *   0x140606ab9 sub_140324c10
 *   0x140606ada memcpy (import)
 *   0x140606b06 sub_140324c10
 *   0x140606b27 memcpy (import)
 *   0x140606b36 sub_1403c4d50
 *   0x140606b71 sub_140324c10
 *   0x140606b92 memcpy (import)
 *   0x140606bbe sub_140324c10
 *   0x140606bdf memcpy (import)
 *   0x140606bee sub_1403c4d50
 *   0x140606c08 sub_1403c4d50
 *   0x140606c23 sub_1402ee560
 *   0x140606c5c sub_140396550
 *   0x140606c6f sub_140324820
 *   0x140606c85 sub_140324820
 *   0x140606c9b sub_140324820
 *   0x140606cb1 sub_140324820
 *   0x140606cc7 sub_140324820
 *   0x140606d00 sub_140601300
 *   0x140606d5c (indirect)
 *   0x140606d72 (indirect)
 *   0x140606d86 (indirect)
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c2e340 u"%s - Failed to find animsequence '%s' on SkeletalMeshCompone..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406068d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406068d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406068d0_1) == 48, "");

struct s_1406068d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1406068d0_33 * */
    uint8_t _pad_0x90[160];
    uint64_t f0x130_64; /* struct s_1406068d0_32 * */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[16];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[16];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406068d0_0) == 360, "");

struct s_1406068d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406068d0_32) == 48, "");

struct s_1406068d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_1406068d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406068d0_33) == 152, "");

struct s_1406068d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406068d0_34) == 12, "");

struct s_1406068d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406068d0_35) == 60, "");

struct s_1406068d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406068d0_36) == 12, "");

struct s_1406068d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406068d0_37) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1406068d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1406068d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406068d0_38) == 88, "");

struct s_1406068d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406068d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406068d0_39) == 136, "");

// 0x1406068d0 sub_1406068d0 (1249 bytes)
// likely: that there is no result (heuristic)
void sub_1406068d0(struct s_1406068d0_0 *a1, struct s_1406068d0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12;
    uint64_t v2, v4, v6, v8, v10, v17, v21, v24, v26, v28, v31, v33, v35, v37, v39, v40, v41, v42, v43,
        v44;
    struct s_1406068d0_32 *v13, *v15;
    struct s_1406068d0_33 *v14, *v29;
    struct s_1406068d0_38 *v16;
    struct s_1406068d0_39 *v18;
    uint128_t v19;
    struct s_1406068d0_34 *v20;
    struct s_1406068d0_35 *v22;
    uint32_t v23, v30;
    int32_t v25, v27, v32, v34;
    struct s_1406068d0_36 *v36;
    struct s_1406068d0_37 *v38;
    uint32_t local_b8;
    uint64_t local_b0;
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
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_b0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_b0) /* likely */;
    local_b8 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    shadow_0 = shadow_0 != 0;
    shadow_3 = 0x3f800000;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (a1->f0x138_32 != 2) {
        return;
    }
    v13 = (struct s_1406068d0_32 *)a1->f0x130_64;
    if (v13->f0x8_64 == 0 || v13->f0x28_64 == 0) {
        return;
    }
    v14 = (struct s_1406068d0_33 *)a1->f0x88_64;
    if (v14 == NULL) {
        return;
    }
    if (sub_1408d95d0(v14, local_b0) != 0) {
        v15 = (struct s_1406068d0_32 *)a1->f0x130_64;
        v16 = *(ptr_u *)(!(0.5f > a1->f0x14c_f32) ? (uint64_t)&v15->f0x8_64 : (uint64_t)&v15->f0x28_64);
        if (v16 == NULL) {
            return;
        }
        v17 = sub_140601300();
        if (v17 != 0) {
            v18 = (struct s_1406068d0_39 *)v16->f0x50_64;
            if (v18 == NULL) {
                return;
            }
            while ((uint64_t)v18 != v17) {
                v18 = (struct s_1406068d0_39 *)v18->f0x80_64;
                if (v18 == NULL) {
                    return;
                }
            }
        }
        if (0.5f > a1->f0x14c_f32) {
            v19 = 0x3f800000;
        } else {
            v19 = 0;
        }
        a1->f0x160_32 = a1->f0x160_32 & 0xfffffffe;
        a1->f0x160_32 = a1->f0x160_32 | (shadow_0 & 1);
        a1->f0x164_32 = shadow_1;
        VCALL(v16, 105)(v16, local_b0) /* likely */;
        VCALL(v16, 83)(v16, 0, shadow_3, 0.0) /* likely */;
        VCALL(a1, 128)(a1, v19, local_b8) /* likely */;
    } else {
        v20 = (struct s_1406068d0_34 *)sub_1403c4d50(a1->f0x88_64 + 104, &local_68);
        if (v20->f0x8_32 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = v20->f0x0_64;
        }
        v22 = *(ptr_u *)(a1->f0x88_64 + 144);
        if (v22 != NULL) {
            if (v22->f0x38_32 != -1) {
                sub_1403c4d50((void *)v22 + 72, &local_98);
                v23 = *(uint32_u *)local_90;
            } else {
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v24 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v24;
                v25 = *(uint32_u *)local_90;
                if (v25 == 0) {
                    v23 = v25;
                } else {
                    memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                    v23 = *(uint32_u *)local_90;
                }
            }
        } else {
            local_98 = 0;
            *(uint32_u *)local_90 = 5;
            *(uint32_u *)&local_90[4] = 5;
            v26 = sub_140324c10(v22, 10, 8) /* likely */;
            local_98 = v26;
            v27 = *(uint32_u *)local_90;
            if (v27 == 0) {
                v23 = v27;
            } else {
                memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                v23 = *(uint32_u *)local_90;
            }
        }
        v28 = v23 != 0 ? local_98 : (uint64_t)&g_141a682c0;
        v29 = (struct s_1406068d0_33 *)a1->f0x88_64;
        if (v29 != NULL) {
            if (v29->f0x38_32 != -1) {
                sub_1403c4d50((void *)v29 + 72, &local_a8);
                v30 = *(uint32_u *)local_a0;
            } else {
                local_a8 = 0;
                *(uint32_u *)local_a0 = 16;
                *(uint32_u *)&local_a0[4] = 16;
                v31 = sub_140324c10(0, 32, 8) /* likely */;
                local_a8 = v31;
                v32 = *(uint32_u *)local_a0;
                if (v32 == 0) {
                    v30 = v32;
                } else {
                    memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                    v30 = *(uint32_u *)local_a0;
                }
            }
        } else {
            local_a8 = 0;
            *(uint32_u *)local_a0 = 5;
            *(uint32_u *)&local_a0[4] = 5;
            v33 = sub_140324c10(v29, 10, 8) /* likely */;
            local_a8 = v33;
            v34 = *(uint32_u *)local_a0;
            if (v34 == 0) {
                v30 = v34;
            } else {
                memcpy(v33, u"None", (int64_t)v34 << 1) /* likely */;
                v30 = *(uint32_u *)local_a0;
            }
        }
        v35 = v30 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
        v36 = (struct s_1406068d0_36 *)sub_1403c4d50(&local_b0, &local_78);
        if (v36->f0x8_32 == 0) {
            v37 = (uint64_t)&g_141a682c0;
        } else {
            v37 = v36->f0x0_64;
        }
        v38 = (struct s_1406068d0_37 *)sub_1402ee560(a1, &local_88);
        if (v38->f0x8_32 == 0) {
            v39 = (uint64_t)&g_141a682c0;
        } else {
            v39 = v38->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s - Failed to find animsequence '%s' on SkeletalMeshComponent: '%s' whose owner is: '%s' and is of type %s", v39, v37, v35, v28, v21) /* likely */;
        local_80 = 0;
        v40 = local_88;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
            local_88 = 0;
        }
        local_70 = 0;
        v41 = local_78;
        if (v41 != 0) {
            sub_140324820(v41) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_a0 = 0;
        v42 = local_a8;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
            local_a8 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v43 = local_98;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
            local_98 = 0;
        }
        local_60 = 0;
        v44 = local_68;
        if (v44 != 0) {
            sub_140324820(v44) /* likely */;
        }
    }
    return;
}
