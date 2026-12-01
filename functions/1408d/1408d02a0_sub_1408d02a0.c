/* sub_1408d02a0 @ 0x1408d02a0
 * 604 bytes, 21 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d02de (indirect)
 *   0x1408d030a (indirect)
 *   0x1408d0335 (indirect)
 *   0x1408d0364 sub_140906ef0
 *   0x1408d03e4 sub_1408da150
 *   0x1408d046c sub_1403c4d50
 *   0x1408d0497 sub_140396550
 *   0x1408d04ac sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cded60 u"USkeletalMeshComponent::execGetBoneQuaternion : Could not fi..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424ff830 g_1424ff830 read 16
 *   0x1424ff930 g_1424ff930 read 16
 *   0x1424ff940 g_1424ff940 read 16
 *   0x1424ff950 g_1424ff950 read 16
 * interface:
 *   signature: void sub_1408d02a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d02a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d02a0_1) == 48, "");

struct s_1408d02a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[96];
    uint64_t f0x390_64; /* struct s_1408d02a0_32 * */
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d02a0_0) == 932, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d02a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d02a0_32) == 820, "");

struct s_1408d02a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d02a0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d02a0 sub_1408d02a0 (604 bytes)
// likely: that there is no result (heuristic)
void sub_1408d02a0(struct s_1408d02a0_0 *a1, struct s_1408d02a0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v8, v10, v20, v21;
    uint32_t v7;
    struct s_140906ef0_0 *v9;
    uint128_t v11, v14, v15, v16, v17, v18, v22, v23, v24;
    struct s_1408d02a0_32 *v12;
    int32_t v13;
    struct s_1408d02a0_33 *v19;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = shadow_1;
    v8 = shadow_2;
    shadow_3 = v8;
    if (v8 != 0) {
        v9 = (struct s_140906ef0_0 *)a1->f0x280_64;
        if (v9 != NULL) {
            v10 = sub_140906ef0(v9, v8);
            if ((uint32_t)v10 != -1) {
                if (v7 != 1) {
                    v11 = *(uint128_u *)sub_1408da150(a1, &local_48, (uint32_t)v10);
                } else {
                    v12 = (struct s_1408d02a0_32 *)a1->f0x390_64;
                    if (v12 == NULL) {
                        v11 = *(uint128_u *)(((int64_t)(int32_t)v10 << 5) + a1->f0x328_64);
                    } else {
                        if ((int32_t)v10 < (int32_t)a1->f0x3a0_32) {
                            v13 = *(uint32_u *)(a1->f0x398_64 + ((int64_t)(int32_t)v10 << 2));
                            if (v13 != -1 && v13 < (int32_t)v12->f0x330_32) {
                                v11 = *(uint128_u *)(((int64_t)v13 << 5) + v12->f0x328_64);
                                v14 = v_fmul32x4(v11, v11);
                                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 3, 4, 5), v14);
                                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 1, 2, 7, 4), v15);
                                v17 = v_fdiv32x4(*(uint128_u *)&g_1424ff830, v_fsqrt32x4(v16));
                                v18 = *(uint128_u *)&g_1424ff940;
                                *(uint128_u *)a3 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v18, v_fmul32x4(v_fmul32x4(v17, v17), v_fmul32x4(v16, v18))), v17), v17), v11) ^ *(uint128_u *)&g_1424ff930) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff950, v16)) ^ *(uint128_u *)&g_1424ff930;
                                return;
                            }
                        }
                        v11 = *(uint128_u *)&g_1424fa1f0;
                    }
                }
                v14 = v_fmul32x4(v11, v11);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 3, 4, 5), v14);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 1, 2, 7, 4), v15);
                v17 = v_fdiv32x4(*(uint128_u *)&g_1424ff830, v_fsqrt32x4(v16));
                v18 = *(uint128_u *)&g_1424ff940;
                *(uint128_u *)a3 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v18, v_fmul32x4(v_fmul32x4(v17, v17), v_fmul32x4(v16, v18))), v17), v17), v11) ^ *(uint128_u *)&g_1424ff930) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff950, v16)) ^ *(uint128_u *)&g_1424ff930;
                return;
            }
        }
    }
    v19 = (struct s_1408d02a0_33 *)sub_1403c4d50(&shadow_3, &local_48);
    if (v19->f0x8_32 == 0) {
        v20 = (uint64_t)&g_141a682c0;
    } else {
        v20 = v19->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"USkeletalMeshComponent::execGetBoneQuaternion : Could not find bone: %s", v20) /* likely */;
    local_40 = 0;
    v21 = local_48;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    v22 = insert128((uint128_t)(((uint64_t)*(uint32_u *)&g_1422b4be0 << 32) | 0), *(uint32_u *)&g_1422b4be4, 0, 32);
    v23 = insert128(v_shuffle32x4(v22, v22, 2, 1, 4, 7), *(uint32_u *)&g_1422b4be8, 0, 32);
    v24 = insert128(v_shuffle32x4(v23, v23, 3, 1, 6, 4), *(uint32_u *)&g_1422b4bec, 0, 32);
    *(uint128_u *)a3 = v_shuffle32x4(v24, v24, 1, 2, 7, 4);
    return;
}
