/* sub_1408d05e0 @ 0x1408d05e0
 * 585 bytes, 25 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d061e (indirect)
 *   0x1408d064a (indirect)
 *   0x1408d0675 (indirect)
 *   0x1408d06a8 sub_140906ef0
 *   0x1408d070c sub_1408da9c0
 *   0x1408d07ac sub_140396550
 *   0x1408d07c0 sub_1403c4d50
 *   0x1408d07eb sub_140396550
 *   0x1408d0800 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141cdee90 u"USkeletalMeshComponent::execGetBoneAxis : Could not find bon..."
 *   0x141cdef20 u"USkeletalMeshComponent::execGetBoneAxis: Invalid axis specif..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i32@rax sub_1408d05e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d05e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d05e0_2) == 12, "");

struct s_1408d05e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d05e0_1) == 48, "");

struct s_1408d05e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d05e0_0) == 648, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d05e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d05e0_32) == 12, "");

// 0x1408d05e0 sub_1408d05e0 (585 bytes)
// likely: the result (heuristic)
int32_t sub_1408d05e0(struct s_1408d05e0_0 *a1, struct s_1408d05e0_1 *a2, struct s_1408d05e0_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v8, v10, v11, v13, v14, v15, v16, v23, v24;
    uint8_t v7;
    struct s_140906ef0_0 *v9;
    uint32_t v12;
    float v17, v18, v19, v20, v21;
    struct s_1408d05e0_32 *v22;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[64];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0;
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
                if (((v7 - 1) & 0xfc) != 0 || v7 == 3) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"USkeletalMeshComponent::execGetBoneAxis: Invalid axis specified") /* likely */;
                    v11 = 0;
                    v12 = 0;
                    goto L_b24;
                }
                if (v7 != 1) {
                    if (v7 != 2) {
                        v13 = 32;
                        v14 = 36;
                        v15 = 40;
                    } else {
                        v13 = 16;
                        v14 = 20;
                        v15 = 24;
                    }
                } else {
                    v13 = 0;
                    v14 = 4;
                    v15 = 8;
                }
                v16 = sub_1408da9c0(a1, local_68, (uint32_t)v10);
                v17 = *(float_u *)(v13 + v16);
                v18 = *(float_u *)(v16 + v14);
                v19 = *(float_u *)(v16 + v15);
                v20 = v18 * v18 + v17 * v17 + v19 * v19;
                if (!f32_unordered(v20, 1.0f) && !f32_lessgreater(v20, 1.0f)) {
                    v11 = ((uint64_t)as_u32(v18) << 32) | as_u32(v17);
                    v12 = as_u32(v19);
                    goto L_b24;
                }
                if (1e-8f > v20) {
                    v11 = 0;
                    v12 = 0;
                    goto L_b24;
                }
                v21 = 1.0f / f32_sqrt(v20);
                v11 = v_shuffle32x4(insert128(0x3f800000, as_u32(v21 * v17), 0, 32), insert128(0x3f800000, as_u32(v21 * v18), 0, 32), 0, 4, 1, 5);
                v12 = as_u32(v21 * v19);
                goto L_b24;
            }
        }
    }
    v22 = (struct s_1408d05e0_32 *)sub_1403c4d50(&shadow_3, &local_78);
    if (v22->f0x8_32 == 0) {
        v23 = (uint64_t)&g_141a682c0;
    } else {
        v23 = v22->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"USkeletalMeshComponent::execGetBoneAxis : Could not find bone: %s", v23) /* likely */;
    local_70 = 0;
    v24 = local_78;
    if (v24 == 0) {
        v11 = 0;
        v12 = 0;
    } else {
        sub_140324820(v24) /* likely */;
        v11 = 0;
        v12 = 0;
    }
L_b24:
    a3->f0x0_64 = v11;
    a3->f0x8_32 = v12;
    return v12;
}
