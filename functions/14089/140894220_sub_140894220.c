/* sub_140894220 @ 0x140894220
 * 1267 bytes, 35 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140894288 sub_1408de020
 *   0x1408942a4 sub_1408da9c0
 *   0x1408942b5 sub_14040a3c0
 *   0x1408942cc sub_14036c520
 *   0x14089433d sub_140730370
 *   0x140894390 sub_140324c10
 *   0x1408943b1 memcpy (import)
 *   0x1408943dd sub_140324c10
 *   0x1408943fe memcpy (import)
 *   0x14089440d sub_1403c4d50
 *   0x140894431 sub_1403c4d50
 *   0x14089446a sub_140324c10
 *   0x14089448b memcpy (import)
 *   0x14089449a sub_1403c4d50
 *   0x1408944c2 sub_1403963c0
 *   0x1408944d5 sub_140324820
 *   0x1408944eb sub_140324820
 *   0x140894501 sub_140324820
 *   0x140894551 sub_14036c520
 *   0x140894568 sub_14036c520
 *   0x1408945d9 sub_140730370
 *   0x1408945f5 sub_14036c520
 *   0x1408946b1 sub_140730370
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb0a10 u"AActor::SetRelativeLocation for %s: BaseBoneName (%s) not fo..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140894220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140894220_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894220_1) == 12, "");

struct s_140894220_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[84];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[45];
            uint8_t f0xc9_8;
            uint8_t _pad_0xca[22];
            uint64_t f0xe0_64; /* struct s_140894220_32 * */
            uint8_t _pad_0xe8[20];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[208];
            uint64_t f0x1d0_64; /* struct s_1408da9c0_0 * */
            uint64_t f0x1d8_64;
            uint8_t _pad_0x1e0[16];
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[496];
            uint64_t f0x1f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894220_0) == 508, "");

struct s_140894220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894220_32) == 156, "");

struct s_1408da9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140894220_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894220_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140894220 sub_140894220 (1267 bytes)
// likely: the result (heuristic)
int32_t sub_140894220(struct s_140894220_0 *a1, struct s_140894220_1 *a2)
{
    struct s_140894220_32 *v1, *v12, *v16;
    struct s_1408da9c0_0 *v2;
    uint32_t v3, v17, v25;
    uint128_t v4, v5, v31, v32;
    uint64_t v6, v15, v18, v20, v22, v24, v26, v28, v29, v30;
    float v7, v8, v9, v10, v11, v13, v14;
    int32_t v19, v21, v27;
    struct s_140894220_33 *v23;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[48];
    uint128_t local_38;

    v1 = (struct s_140894220_32 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1408da9c0_0 *)a1->f0x1d0_64;
    if (v2 == NULL) {
        v3 = a1->f0xfc_32;
        if ((v3 >> 11) & 1 && (!((v3 >> 29) & 1) || a1->f0xc9_8 == 7)) {
            a1->f0x1f0_64 = a2->f0x0_64;
            a1->f0x1f8_32 = a2->f0x8_32;
            sub_14036c520(local_68, (void *)a1 + 508, (void *)a1 + 496);
            sub_14036c520(local_b8, (void *)v1 + 156, (void *)v1 + 144);
            v4 = local_38;
            v5 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)local_a8), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 4, 4), *(uint128_u *)local_b8)), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)local_98)), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), *(uint128_u *)local_88));
            a2->f0x0_32 = v5;
            a2->f0x4_32 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
            a2->f0x8_32 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
            v6 = sub_140730370(*(uint64_u *)&g_1424ffc98, a1, a2, 0, 0, 1);
            return v6;
        }
        sub_14036c520(local_b8, (void *)v1 + 156, &g_1423e7980);
        v7 = a2->f0x0_f32;
        v8 = a2->f0x4_f32;
        v9 = a2->f0x8_f32;
        v10 = v8 * *(float_u *)&local_a8[4] + v7 * *(float_u *)&local_b8[4] + v9 * *(float_u *)&local_98[4] + *(float_u *)&local_88[4] + v1->f0x94_f32;
        v11 = v8 * *(float_u *)&local_a8[8] + v7 * *(float_u *)&local_b8[8] + v9 * *(float_u *)&local_98[8] + *(float_u *)&local_88[8] + v1->f0x98_f32;
        a2->f0x0_f32 = v8 * *(float_u *)local_a8 + v7 * *(float_u *)local_b8 + v9 * *(float_u *)local_98 + *(float_u *)local_88 + v1->f0x90_f32;
        a2->f0x4_f32 = v10;
        a2->f0x8_f32 = v11;
        v6 = sub_140730370(*(uint64_u *)&g_1424ffc98, a1, a2, 0, 0, 1);
        v12 = (struct s_140894220_32 *)a1->f0xe0_64;
        if (v12 == NULL) {
            return v6;
        }
        v13 = a1->f0x94_f32 - v12->f0x94_f32;
        v14 = a1->f0x98_f32 - v12->f0x98_f32;
        a1->f0x1f0_f32 = a1->f0x90_f32 - v12->f0x90_f32;
        a1->f0x1f4_f32 = v13;
        a1->f0x1f8_f32 = v14;
        return v6;
    }
    a1->f0x1f0_64 = a2->f0x0_64;
    a1->f0x1f8_32 = a2->f0x8_32;
    v15 = sub_1408de020(v2, a1->f0x1d8_64);
    if ((uint32_t)v15 == -1) {
        v16 = (struct s_140894220_32 *)a1->f0xe0_64;
        if (v16 != NULL) {
            if (v16->f0x38_32 != -1) {
                sub_1403c4d50((void *)v16 + 72, &local_d8);
                v17 = *(uint32_u *)local_d0;
            } else {
                local_d8 = 0;
                *(uint32_u *)local_d0 = 16;
                *(uint32_u *)&local_d0[4] = 16;
                v18 = sub_140324c10(0, 32, 8) /* likely */;
                local_d8 = v18;
                v19 = *(uint32_u *)local_d0;
                if (v19 == 0) {
                    v17 = v19;
                } else {
                    memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                    v17 = *(uint32_u *)local_d0;
                }
            }
        } else {
            local_d8 = 0;
            *(uint32_u *)local_d0 = 5;
            *(uint32_u *)&local_d0[4] = 5;
            v20 = sub_140324c10(v16, 10, 8) /* likely */;
            local_d8 = v20;
            v21 = *(uint32_u *)local_d0;
            if (v21 == 0) {
                v17 = v21;
            } else {
                memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
                v17 = *(uint32_u *)local_d0;
            }
        }
        v22 = v17 != 0 ? local_d8 : (uint64_t)&g_141a682c0;
        v23 = (struct s_140894220_33 *)sub_1403c4d50((void *)a1 + 472, &local_78);
        if (v23->f0x8_32 == 0) {
            v24 = (uint64_t)&g_141a682c0;
        } else {
            v24 = v23->f0x0_64;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_c8);
            v25 = *(uint32_u *)local_c0;
        } else {
            local_c8 = 0;
            *(uint32_u *)local_c0 = 16;
            *(uint32_u *)&local_c0[4] = 16;
            v26 = sub_140324c10(0, 32, 8) /* likely */;
            local_c8 = v26;
            v27 = *(uint32_u *)local_c0;
            if (v27 == 0) {
                v25 = v27;
            } else {
                memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                v25 = *(uint32_u *)local_c0;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AActor::SetRelativeLocation for %s: BaseBoneName (%s) not found for attached Actor %s!", v25 != 0 ? local_c8 : (uint64_t)&g_141a682c0, v24, v22) /* likely */;
        *(uint64_u *)local_c0 = 0;
        v28 = local_c8;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_c8 = 0;
        }
        local_70 = 0;
        v29 = local_78;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_d0 = 0;
        v30 = local_d8;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
    } else {
        sub_1408da9c0(a1->f0x1d0_64, local_b8, (uint32_t)v15);
        sub_14040a3c0(local_b8, 1e-8f);
        sub_14036c520(local_68, (void *)a1 + 508, (void *)a1 + 496);
        v31 = local_38;
        v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), *(uint128_u *)local_a8), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), *(uint128_u *)local_b8)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), *(uint128_u *)local_98)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), *(uint128_u *)local_88));
        a2->f0x0_32 = v32;
        a2->f0x4_32 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
        a2->f0x8_32 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
        sub_140730370(*(uint64_u *)&g_1424ffc98, a1, a2, 0, 0, 1);
    }
    return 0;
}
