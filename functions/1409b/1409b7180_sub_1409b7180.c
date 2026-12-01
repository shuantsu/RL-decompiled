/* sub_1409b7180 @ 0x1409b7180
 * 784 bytes, 27 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b7214 sub_1403963c0
 *   0x1409b7259 sub_1402d7bd0
 *   0x1409b7274 sub_140324c10
 *   0x1409b728d memset (import)
 *   0x1409b7363 (indirect)
 *   0x1409b7374 (indirect)
 *   0x1409b739d sub_1402d7bd0
 *   0x1409b73c5 sub_140324c10
 *   0x1409b73fc sub_1402d7bd0
 *   0x1409b7424 sub_140324c10
 *   0x1409b7454 sub_140324820
 *   0x1409b7465 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141cfcef0 u"Cannot instantiate soft-body mesh, no soft-body vertices pre..."
 * globals:
 *   0x141ce8208 g_141ce8208 stored
 *   0x14206e7c8 vtable_NxStream stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fff10 g_1424fff10 read 8
 *   0x1424fff20 g_1424fff20 read 8
 * interface:
 *   signature: i64@rax sub_1409b7180(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b7180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[20];
    uint64_t f0x400_64; /* pointer */
    uint32_t f0x408_32;
    uint8_t _pad_0x40c[4];
    uint64_t f0x410_64;
    uint32_t f0x418_32;
    uint8_t _pad_0x41c[20];
    uint64_t f0x430_64; /* pointer */
    uint32_t f0x438_32;
    uint32_t f0x43c_32;
    uint64_t f0x440_64; /* pointer */
    uint32_t f0x448_32;
    uint32_t f0x44c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7180_0) == 1104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409b7180 sub_1409b7180 (784 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1409b7180(struct s_1409b7180_0 *a1, uint128_t a2)
{
    int32_t v1, v3, v5, v10, v15, v19, v20, v21, v24, v25, v26;
    void *v2, *v6, *v7, *v16, *v17, *v18;
    int64_t v4;
    uint64_t v8, v9, v11, v14, v22, v23, v27, v28, v29;
    float v12, v13;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint128_t local_38;

    v1 = a1->f0x438_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x440_64;
        v3 = 0;
        v4 = 0;
        do {
            if (0.0001f > as_f32((uint32_t)(insert128(a2, as_u32(as_f32((uint32_t)a2) - *(float_u *)v2), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return *(ptr_u *)(a1->f0x430_64 + ((int64_t)v3 << 3));
            }
            v4 = v4 + 1;
            v2 = v2 + 4;
            v3 = v3 + 1;
        } while (v4 < v1);
    }
    if (a1->f0x3e8_32 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Cannot instantiate soft-body mesh, no soft-body vertices present.") /* likely */;
        return NULL;
    }
    local_98 = 0;
    local_8c = 0;
    v5 = a1->f0x408_32;
    local_90 = v5;
    if (v5 < 1) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v8 = sub_1402d7bd0((uint32_t)v5, 0, 12);
        local_8c = v8;
        if ((int32_t)v8 < 1) {
            v6 = NULL;
            v7 = NULL;
        } else {
            v6 = (void *)sub_140324c10(0, (uint32_t)(v8 * 3) << 2, 8) /* likely */;
            local_98 = (uint64_t)v6;
            v7 = v6;
        }
    }
    memset(v6, 0, (int64_t)v5 * 12) /* likely */;
    if ((int32_t)a1->f0x408_32 >= 1) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = v9 + a1->f0x400_64;
            v12 = as_f32((uint32_t)a2) * *(float_u *)(v11 + 8);
            v13 = as_f32((uint32_t)a2) * *(float_u *)(v11 + 4);
            v14 = v9 + (uint64_t)v7;
            *(float_u *)v14 = as_f32((uint32_t)a2) * *(float_u *)v11;
            *(float_u *)(v14 + 4) = v13;
            *(float_u *)(v14 + 8) = v12;
            v15 = v10 + 1;
            v9 = v9 + 12;
            v10 = v15;
        } while (v10 < (int32_t)a1->f0x408_32);
    }
    local_68 = v5;
    local_64 = (int32_t)a1->f0x418_32 / 4;
    local_60 = 12;
    local_5c = 16;
    local_58 = (uint64_t)v7;
    local_50 = a1->f0x410_64;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_88 = (uint64_t)&g_141ce8208;
    local_78 = 0;
    local_80 = (uint64_t)&local_a8;
    v16 = *(ptr_u *)&g_1424fff20;
    VCALL(v16, 8)(v16, &local_68, &local_88) /* likely */;
    v17 = *(ptr_u *)&g_1424fff10;
    v18 = (void *)VCALL(v17, 25)(v17, &local_88) /* likely */;
    v19 = a1->f0x438_32;
    v20 = v19 + 1;
    a1->f0x438_32 = v20;
    v21 = a1->f0x43c_32;
    if (v20 > v21) {
        v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
        a1->f0x43c_32 = v22;
        v23 = a1->f0x430_64;
        if (v23 != 0 || (int32_t)v22 >= 1) {
            a1->f0x430_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x430_64 + ((int64_t)v19 << 3)) = v18;
    v24 = a1->f0x448_32;
    v25 = v24 + 1;
    a1->f0x448_32 = v25;
    v26 = a1->f0x44c_32;
    if (v25 > v26) {
        v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 4);
        a1->f0x44c_32 = v27;
        v28 = a1->f0x440_64;
        if (v28 != 0 || (int32_t)v27 >= 1) {
            a1->f0x440_64 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x440_64 + ((int64_t)v24 << 2)) = a2;
    local_88 = (uint64_t)&vtable_NxStream;
    local_a0 = 0;
    v29 = local_a8;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        local_a8 = 0;
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    return v18;
}
