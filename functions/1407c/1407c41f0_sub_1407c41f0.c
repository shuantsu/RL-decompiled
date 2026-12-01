/* sub_1407c41f0 @ 0x1407c41f0
 * 698 bytes, 33 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c4232 sub_1407c44b0
 *   0x1407c4245 sub_1403ad960
 *   0x1407c426b sub_1403963c0
 *   0x1407c4280 sub_140324820
 *   0x1407c42ff sub_14077ed20
 *   0x1407c4317 sub_1417096b8
 *   0x1407c4327 (indirect)
 *   0x1407c432a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1407c433c sub_1407c36c0
 *   0x1407c4387 sub_14080a340
 *   0x1407c43a0 sub_1407d40c0
 *   0x1407c43ee sub_14080a340
 *   0x1407c4450 sub_1407f6fb0
 *   0x1407c4485 sub_1407c0fe0
 *   0x1407c4497 sub_140324820
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c9fd60 u"ERROR!!! Could not seed expansion for Pylon (%s), check that..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbf68 g_1422dbf68 read 4
 *   0x1422dbfe8 g_1422dbfe8 read 4
 * interface:
 *   signature: i32@rax sub_1407c41f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c41f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407c41f0_34 * */
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[8];
    uint64_t f0x3b0_64; /* struct class_1334 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c41f0_0) == 952, "");

struct s_1407f16b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1407c41f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c41f0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c99cd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32 */

struct s_1407c41f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c36c0_1 * */
    uint64_t f0x8_64; /* struct s_1407c41f0_33 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c41f0_33) == 24, "");

struct s_1407c36c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407c41f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c41f0_34) == 108, "");

struct s_1407c41f0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c41f0_35) == 12, "");

struct s_1407c41f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c41f0_36) == 652, "");

struct s_1407c41f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c41f0_37) == 1376, "");

// 0x1407c41f0 sub_1407c41f0 (698 bytes)
// likely: the result (heuristic)
int32_t sub_1407c41f0(struct s_1407c41f0_0 *a1, uint64_t a2, struct s_1407f16b0_3 *a3)
{
    struct class_141c99cd0 *v1;
    int32_t v2, v5, v6, v12, v16;
    struct s_1407c41f0_35 *v3, *v11;
    uint64_t v4, v14, v18, v19;
    struct s_1407c41f0_33 *v7, *v9;
    struct s_1407c36c0_1 *v8;
    uint32_t v10;
    struct s_1407c41f0_34 *v13;
    float v15;
    struct s_1407c41f0_32 *v17;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a1->f0x398_64 == 0 || a1->f0x3a0_64 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1407c44b0(a1, a2, a3) != 0) {
        local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        v1 = (struct class_141c99cd0 *)a1->f0x3b0_64;
        if ((int32_t)v1->f0x18_32 < 1) {
            v2 = 0;
            v3 = NULL;
        } else {
            v4 = shadow_1;
            v5 = 0;
            do {
                v6 = *(uint32_u *)&g_1422dbf68;
                if (v6 >= 0) {
                    if (v5 > v6) break;
                    v5 = v5 + 1;
                }
                v7 = (struct s_1407c41f0_33 *)v1->f0x8_64;
                v8 = (struct s_1407c36c0_1 *)v7->f0x0_64;
                if (v7 != NULL) {
                    if (v1->f0x18_32 != 1) {
                        v9 = (struct s_1407c41f0_33 *)v7->f0x8_64;
                        v1->f0x8_64 = (uint64_t)v9;
                        v9->f0x10_64 = 0;
                        sub_14038f780();
                        v1->vt->vf1_SetCount(v1, v1->f0x18_32 - 1) /* likely */;
                    } else {
                        sub_14077ed20(v1);
                    }
                }
                AK__TempAlloc__DumpTempAllocsToFile();
                sub_1407c36c0(a1, v8, v4, &local_c8);
                if (*(int32_u *)(a1->f0x398_64 + 104) > 65535) {
                    v3 = (struct s_1407c41f0_35 *)local_c8;
                    v10 = 0;
                    goto L_b29;
                }
                v1 = (struct class_141c99cd0 *)a1->f0x3b0_64;
            } while ((int32_t)v1->f0x18_32 > 0);
            v2 = *(uint32_u *)local_c0;
            v3 = (struct s_1407c41f0_35 *)local_c8;
        }
        if (v2 >= 1) {
            v11 = v3;
            v12 = 0;
            do {
                v13 = (struct s_1407c41f0_34 *)a1->f0x398_64;
                v14 = sub_1407d40c0(v13, v11, *(uint32_u *)(sub_14080a340() + 648), 1);
                local_a8 = 0;
                local_98 = 0;
                local_88 = 0;
                local_80 = 0x3f800000;
                local_7c = 0xffffffff;
                local_78 = 0;
                local_68 = 0;
                local_58 = 0;
                local_50 = 0;
                local_48 = 0xffffffff;
                local_44 = 0;
                if (v14 != 0) {
                    v15 = *(float_u *)(sub_14080a340() + 1372);
                    local_b8 = as_u32(v11->f0x0_f32 + 0.0f);
                    local_b4 = as_u32(v11->f0x4_f32 + 0.0f);
                    local_b0 = as_u32(v15 + v11->f0x8_f32);
                    sub_1407f6fb0(a1, v14, (void *)v11 + 12, &local_b8, v11, &local_a8, shadow_1, 1);
                    if (*(int32_u *)(a1->f0x398_64 + 104) > 65535) {
                        v10 = 0;
                        goto L_b29;
                    }
                }
                v16 = v12 + 1;
                v11 = (void *)v11 + 24;
                v12 = v16;
            } while (v12 < v2);
        }
        if (*(uint32_u *)&g_1422dbfe8 != 0) {
            sub_1407c0fe0(a1->f0x398_64);
        }
        v10 = 1;
    L_b29:
        if (v3 != NULL) {
            sub_140324820(v3) /* likely */;
        }
        return v10;
    }
    v17 = (struct s_1407c41f0_32 *)sub_1403ad960(a1, &local_c8, 0);
    if (v17->f0x8_32 == 0) {
        v18 = (uint64_t)&g_141a682c0;
    } else {
        v18 = v17->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ERROR!!! Could not seed expansion for Pylon (%s), check that it is within its expansion bounds, and is not floating, or embedded.", v18) /* likely */;
    *(uint64_u *)local_c0 = 0;
    v19 = local_c8;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return 0;
}
