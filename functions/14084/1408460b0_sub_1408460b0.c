/* sub_1408460b0 @ 0x1408460b0
 * 1065 bytes, 38 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140846102 sub_140324c10
 *   0x140846123 memcpy (import)
 *   0x140846132 sub_1403c4d50
 *   0x140846177 sub_140396550
 *   0x14084618a sub_140324820
 *   0x1408461af sub_14094bd30
 *   0x1408461cc sub_14094ce20
 *   0x14084620b sub_140851860
 *   0x140846219 sub_140816550
 *   0x14084624d sub_140843d00
 *   0x140846258 sub_140816550
 *   0x14084626e sub_1402ee560
 *   0x1408462b5 sub_140396550
 *   0x1408462c8 sub_140324820
 *   0x1408462ed sub_14094ce20
 *   0x140846318 (indirect)
 *   0x140846325 sub_14094bd30
 *   0x14084634d (indirect)
 *   0x14084637c sub_140730370
 *   0x1408463be sub_1403a9c70
 *   0x1408463cf (indirect)
 *   0x1408463d8 sub_14065f510
 *   0x1408463e7 sub_140845aa0
 *   0x14084641e sub_140324c10
 *   0x14084643f memcpy (import)
 *   0x14084644e sub_1403c4d50
 *   0x14084649c sub_140396550
 *   0x1408464af sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca9a40 u"[%f] GeneratePath() called during an existing path find! %s"
 *   0x141ca9ac0 u"[%f] APawn::GeneratePath... Initial abort! %s %2.1f"
 *   0x141ca9b30 u"[%f] APawn::GeneratePath... Failed to find anchor! %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc750 g_1424fc750 read 8
 *   0x1424feee8 g_1424feee8 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1408460b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1408460b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[148];
    uint64_t f0x130_64; /* struct s_1408460b0_32 * */
    uint8_t _pad_0x138[360];
    uint64_t f0x2a0_64; /* struct s_1408460b0_36 * */
    uint8_t _pad_0x2a8[120];
    uint64_t f0x320_64; /* struct s_1408460b0_35 * */
    uint8_t _pad_0x328[8];
    uint64_t f0x330_64;
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[4];
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408460b0_0) == 840, "");

struct s_1408460b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408460b0_32) == 1364, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094bd30_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1408460b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408460b0_33) == 12, "");

struct s_1408460b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[752];
    uint64_t f0x2f8_64; /* struct s_1408460b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408460b0_34) == 768, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_1408460b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408460b0_35) == 756, "");

struct s_1408460b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408460b0_36) == 8, "");

// 0x1408460b0 sub_1408460b0 (1065 bytes)
// likely: the result (heuristic)
int32_t sub_1408460b0(struct s_1408460b0_0 *a1)
{
    float v1, v2, v3;
    struct s_1408460b0_33 *v4;
    uint64_t v5, v6, v7, v10, v13, v15, v17, v19;
    struct s_1408460b0_34 *v8;
    struct s_1408460b0_36 *v9;
    uint32_t v11, v12, v16;
    int32_t v14, v18;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424feee8 == 0) {
        *(uint32_u *)&g_1424feee8 = 1;
        a1->f0x344_32 = 0;
        if (sub_14094bd30(*(uint64_u *)&g_1424ffc98) != 0) {
            v1 = a1->f0x338_f32;
            v2 = as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98));
            if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
                if (a1->f0x2a0_64 != 0) {
                    local_58 = a1->f0x90_64;
                    local_50 = a1->f0x98_32;
                    shadow_1 = 0;
                    if ((uint32_t)sub_140851860(a1) == 0) {
                        sub_140816550(a1, 0);
                    }
                    if (a1->f0x320_64 != 0) {
                        v3 = 0.0f;
                    } else {
                        sub_140816550(a1, sub_140843d00(a1, a1, (void *)a1 + 144, 1, 0, &shadow_1));
                        if (a1->f0x320_64 == 0) {
                            v4 = (struct s_1408460b0_33 *)sub_1402ee560(a1, &local_48);
                            if (v4->f0x8_32 == 0) {
                                v5 = (uint64_t)&g_141a682c0;
                            } else {
                                v5 = v4->f0x0_64;
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"[%f] APawn::GeneratePath... Failed to find anchor! %s", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(a1->f0x130_64 + 1360)), v5) /* likely */;
                            *(uint64_u *)local_40 = 0;
                            v6 = local_48;
                            if (v6 != 0) {
                                sub_140324820(v6) /* likely */;
                            }
                            a1->f0x338_32 = *(uint32_u *)(a1->f0x130_64 + 1360);
                            v7 = 0;
                            *(uint32_u *)&g_1424feee8 = 0;
                            return v7;
                        }
                        a1->f0x33c_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                        a1->f0x330_64 = a1->f0x320_64;
                        v3 = as_f32(shadow_1);
                    }
                    VCALL(a1, 237)(a1, 0, 0) /* likely */;
                    v8 = (struct s_1408460b0_34 *)sub_14094bd30(*(uint64_u *)&g_1424ffc98);
                    while (v8 != NULL) {
                        VCALL(v8, 219)(v8) /* likely */;
                        v8 = (struct s_1408460b0_34 *)v8->f0x2f8_64;
                    }
                    sub_140730370(*(uint64_u *)&g_1424ffc98, a1, &local_58, 1, 1, 0);
                    *(uint32_u *)(a1->f0x320_64 + 752) = (int32_t)f32_to_i32_nearest(v3 + v3 + 0.5f) >> 1;
                    v9 = (struct s_1408460b0_36 *)a1->f0x2a0_64;
                    v10 = *(uint64_u *)(v9->f0x0_64 + 536);
                    ((fn_t)v10)(v9, sub_1403a9c70(v9, *(uint64_u *)&g_1424fc750, 0), 0, 0) /* likely */;
                    sub_14065f510(a1->f0x2a0_64);
                    v7 = sub_140845aa0(a1, a1->f0x320_64);
                    *(uint32_u *)&g_1424feee8 = 0;
                    return v7;
                }
            }
        }
        v11 = a1->f0x338_32;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_48);
            v12 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v13 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v13;
            v14 = *(uint32_u *)local_40;
            if (v14 == 0) {
                v12 = v14;
            } else {
                memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                v12 = *(uint32_u *)local_40;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"[%f] APawn::GeneratePath... Initial abort! %s %2.1f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(a1->f0x130_64 + 1360)), v12 != 0 ? local_48 : (uint64_t)&g_141a682c0, (uint64_t)v_fconvert32to64x2((uint64_t)v11)) /* likely */;
        *(uint64_u *)local_40 = 0;
        v15 = local_48;
        if (v15 == 0) {
            v7 = 0;
            *(uint32_u *)&g_1424feee8 = 0;
            return v7;
        }
        sub_140324820(v15) /* likely */;
        v7 = 0;
        *(uint32_u *)&g_1424feee8 = 0;
        return v7;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_48);
        v16 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v17 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v17;
        v18 = *(uint32_u *)local_40;
        if (v18 == 0) {
            v16 = v18;
        } else {
            memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
            v16 = *(uint32_u *)local_40;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"[%f] GeneratePath() called during an existing path find! %s", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(a1->f0x130_64 + 1360)), v16 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return 0;
}
