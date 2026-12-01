/* sub_140762d20 @ 0x140762d20
 * 874 bytes, 52 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140762d9b sub_1408d9c30
 *   0x140762dc4 sub_1402d7bd0
 *   0x140762de5 sub_140324c10
 *   0x140762e18 sub_1402d7bd0
 *   0x140762e40 sub_140324c10
 *   0x140762ee9 sub_1402d7bd0
 *   0x140762f11 sub_140324c10
 *   0x140762f90 sub_140324c10
 *   0x140762fb1 memcpy (import)
 *   0x140762fbf sub_1403ab3f0
 *   0x140762fe0 sub_1403c4d50
 *   0x140762ffb sub_1402ee560
 *   0x14076302a sub_140396550
 *   0x14076303d sub_140324820
 *   0x140763053 sub_140324820
 *   0x140763069 sub_140324820
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141c956c0 u"%s - Failed to find MorphTarget '%s' on SkeletalMeshComponen..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140762d20(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140762d20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140762d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1403ab3f0_0 * */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140762d20_0) == 208, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140762d20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140762d20_32) == 12, "");

struct s_140762d20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140762d20_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140762d20 sub_140762d20 (874 bytes)
// likely: the result (heuristic)
int32_t sub_140762d20(struct s_140762d20_0 *a1, uint64_t a2, float a3)
{
    struct s_1403ab3f0_0 *v1, *v30;
    int32_t v2, v4, v8, v11, v13, v17, v18, v20, v21, v22, v25, v26, v27, v33;
    void *v3, *v6;
    int64_t v5, v10;
    uint64_t v7, v9, v14, v15, v16, v19, v23, v24, v28, v29, v32, v34, v36, v38, v39, v40, v41;
    uint32_t v12, v31;
    struct s_140762d20_32 *v35;
    struct s_140762d20_33 *v37;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1403ab3f0_0 *)a1->f0x88_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0xb8_32;
    if (v2 >= 1) {
        v3 = (void *)a1->f0xb0_64;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 != a2) goto continue_140762d89;
            if (v4 < 0) break;
            v6 = (void *)a1->f0xa0_64;
            v7 = *(uint64_u *)(v6 + ((int64_t)v4 << 3));
            if (v7 == 0) {
                return 1;
            }
            v8 = a1->f0xa8_32;
            if (v8 < 1) {
                return 1;
            }
            v9 = 0;
            v10 = 0;
            while (*(uint64_u *)v6 != v7) {
                v10 = v10 + 1;
                if (v10 >= v8) {
                    return 1;
                }
                v6 = v6 + 8;
                v9 = (uint32_t)v9 + 1;
            }
            if ((int32_t)v9 < 0) {
                return 1;
            }
            v11 = a1->f0xc8_32;
            if (v11 > (int32_t)v9) {
                *(float_u *)(a1->f0xc0_64 + ((int64_t)(int32_t)v9 << 2)) = a3;
                return 1;
            }
            v12 = v9 + 1;
            a1->f0xc8_32 = v12;
            v13 = a1->f0xcc_32;
            if ((int32_t)v12 > v13) {
                v14 = sub_1402d7bd0(v12, (uint32_t)v13, 4);
                a1->f0xcc_32 = v14;
                v15 = a1->f0xc0_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    a1->f0xc0_64 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
                }
            }
            v16 = (int64_t)v11 << 2;
            v17 = v11;
            while (v17 < (int32_t)(a1->f0xc8_32 - 1)) {
                *(uint32_u *)(v16 + a1->f0xc0_64) = 0;
                v18 = v17 + 1;
                v16 = v16 + 4;
                v17 = v18;
            }
            *(float_u *)(a1->f0xc0_64 + ((int64_t)(int32_t)v9 << 2)) = a3;
            return 1;
        continue_140762d89:
            v5 = v5 + 1;
            v3 = v3 + 8;
            v4 = v4 + 1;
        } while (v5 < v2);
    }
    v19 = sub_1408d9c30(v1, a2);
    if (v19 != 0) {
        v20 = a1->f0xb8_32;
        v21 = v20 + 1;
        a1->f0xb8_32 = v21;
        v22 = a1->f0xbc_32;
        if (v21 > v22) {
            v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 8);
            a1->f0xbc_32 = v23;
            v24 = a1->f0xb0_64;
            if (v24 != 0 || (int32_t)v23 >= 1) {
                a1->f0xb0_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0xb0_64 + ((int64_t)v20 << 3)) = shadow_1;
        v25 = a1->f0xa8_32;
        v26 = v25 + 1;
        a1->f0xa8_32 = v26;
        v27 = a1->f0xac_32;
        if (v26 > v27) {
            v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 8);
            a1->f0xac_32 = v28;
            v29 = a1->f0xa0_64;
            if (v29 != 0 || (int32_t)v28 >= 1) {
                a1->f0xa0_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0xa0_64 + ((int64_t)v25 << 3)) = v19;
        return 1;
    }
    v30 = (struct s_1403ab3f0_0 *)a1->f0x88_64;
    if (v30 != NULL) {
        sub_1403ab3f0(v30, &local_68, 0);
        v31 = *(uint32_u *)local_60;
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 5;
        *(uint32_u *)&local_60[4] = 5;
        v32 = sub_140324c10(v30, 10, 8) /* likely */;
        local_68 = v32;
        v33 = *(uint32_u *)local_60;
        if (v33 == 0) {
            v31 = v33;
        } else {
            memcpy(v32, u"None", (int64_t)v33 << 1) /* likely */;
            v31 = *(uint32_u *)local_60;
        }
    }
    v34 = v31 != 0 ? local_68 : (uint64_t)&g_141a682c0;
    v35 = (struct s_140762d20_32 *)sub_1403c4d50(&shadow_1, &local_48);
    if (v35->f0x8_32 == 0) {
        v36 = (uint64_t)&g_141a682c0;
    } else {
        v36 = v35->f0x0_64;
    }
    v37 = (struct s_140762d20_33 *)sub_1402ee560(a1, &local_58);
    if (v37->f0x8_32 == 0) {
        v38 = (uint64_t)&g_141a682c0;
    } else {
        v38 = v37->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 858, u"%s - Failed to find MorphTarget '%s' on SkeletalMeshComponent: %s", v38, v36, v34) /* likely */;
    local_50 = 0;
    v39 = local_58;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
        local_58 = 0;
    }
    local_40 = 0;
    v40 = local_48;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v41 = local_68;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
    }
    return 0;
}
