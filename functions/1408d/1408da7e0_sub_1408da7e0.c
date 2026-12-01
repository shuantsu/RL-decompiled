/* sub_1408da7e0 @ 0x1408da7e0
 * 475 bytes, 29 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408da81f sub_140906ef0
 *   0x1408da8b2 sub_1408da9c0
 *   0x1408da8da sub_1403c4d50
 *   0x1408da8fd sub_1403ab2f0
 *   0x1408da91c sub_1403ab3f0
 *   0x1408da94b sub_140396550
 *   0x1408da962 sub_140324820
 *   0x1408da97b sub_140324820
 *   0x1408da994 sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cdedf0 u"USkeletalMeshComponent::GetBoneLocation (%s %s): Could not f..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1408da7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408da7e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da7e0_1) == 12, "");

struct s_1408da7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[96];
    uint64_t f0x390_64; /* struct s_1408da7e0_32 * */
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da7e0_0) == 932, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408da7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da7e0_32) == 820, "");

struct s_1408da7e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da7e0_33) == 60, "");

struct s_1408da7e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da7e0_34) == 12, "");

struct s_1408da7e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da7e0_35) == 12, "");

struct s_1408da7e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da7e0_36) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408da7e0 sub_1408da7e0 (475 bytes)
// likely: the result (heuristic)
struct s_1408da7e0_1 *sub_1408da7e0(struct s_1408da7e0_0 *a1, struct s_1408da7e0_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_140906ef0_0 *v1;
    uint64_t v2, v6, v10, v12, v14, v15, v16, v17;
    struct s_1408da7e0_33 *v3;
    struct s_1408da7e0_32 *v4;
    int32_t v5;
    void *v7;
    uint128_t v8;
    struct s_1408da7e0_34 *v9;
    struct s_1408da7e0_35 *v11;
    struct s_1408da7e0_36 *v13;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[64];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if (a3 != 0) {
        v1 = (struct s_140906ef0_0 *)a1->f0x280_64;
        if (v1 != NULL) {
            v2 = sub_140906ef0(v1, a3);
            if ((uint32_t)v2 != -1) {
                if (a4 != 1) {
                    v3 = (struct s_1408da7e0_33 *)sub_1408da9c0(a1, local_58, (uint32_t)v2);
                    a2->f0x0_32 = v3->f0x30_32;
                    a2->f0x4_32 = v3->f0x34_32;
                    a2->f0x8_32 = v3->f0x38_32;
                    return a2;
                }
                v4 = (struct s_1408da7e0_32 *)a1->f0x390_64;
                if (v4 != NULL) {
                    if ((int32_t)v2 < (int32_t)a1->f0x3a0_32) {
                        v5 = *(uint32_u *)(a1->f0x398_64 + ((int64_t)(int32_t)v2 << 2));
                        if (v5 != -1 && v5 < (int32_t)v4->f0x330_32) {
                            v6 = v5;
                            v7 = (void *)v4->f0x328_64;
                            goto L_b9;
                        }
                    }
                    goto L_b27;
                }
                v6 = (int32_t)v2;
                v7 = (void *)a1->f0x328_64;
            L_b9:
                v8 = *(uint128_u *)(v7 + (v6 << 5) + 16);
                a2->f0x0_32 = v8;
                a2->f0x4_32 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
                a2->f0x8_32 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
                return a2;
            }
        }
    }
    v9 = (struct s_1408da7e0_34 *)sub_1403c4d50(&shadow_2, &local_68);
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    v11 = (struct s_1408da7e0_35 *)sub_1403ab2f0(a1, &local_78);
    if (v11->f0x8_32 == 0) {
        v12 = (uint64_t)&g_141a682c0;
    } else {
        v12 = v11->f0x0_64;
    }
    v13 = (struct s_1408da7e0_36 *)sub_1403ab3f0(a1, &local_88, 0);
    if (v13->f0x8_32 == 0) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = v13->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"USkeletalMeshComponent::GetBoneLocation (%s %s): Could not find bone: %s", v14, v12, v10) /* likely */;
    local_80 = 0;
    v15 = local_88;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_88 = 0;
    }
    local_70 = 0;
    v16 = local_78;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_78 = 0;
    }
    local_60 = 0;
    v17 = local_68;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
L_b27:
    a2->f0x8_32 = 0;
    a2->f0x0_64 = 0;
    return a2;
}
