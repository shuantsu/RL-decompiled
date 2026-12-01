/* sub_1406b22b0 @ 0x1406b22b0
 * 630 bytes, 21 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b22f9 sub_14094d1d0
 *   0x1406b2318 (indirect)
 *   0x1406b2340 sub_14094ce20
 *   0x1406b23a2 sub_1402da8e0
 *   0x1406b23eb sub_1402da8e0
 *   0x1406b23f8 sub_1406e4020
 *   0x1406b2411 sub_1402d2e70
 *   0x1406b2424 sub_140398300
 *   0x1406b246d sub_1409cd7d0
 *   0x1406b2483 sub_140324820
 *   0x1406b2494 sub_1402d2e70
 *   0x1406b24a7 sub_140398300
 *   0x1406b24e1 sub_1409cd7d0
 *   0x1406b24f4 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141c67f88 u"%i AI"
 *   0x141c67fc0 u"%i AI Rendered"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1406b22b0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409cd830_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b22b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1406e4020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b22b0_32) == 200, "");

struct s_1406e4020_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b22b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_1406b22b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b22b0_33) == 1608, "");

struct s_1406b22b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* struct s_1406b22b0_35 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_1406b22b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b22b0_34) == 672, "");

struct s_1406b22b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b22b0_35) == 324, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b22b0 sub_1406b22b0 (630 bytes)
// likely: the result (heuristic)
int32_t sub_1406b22b0(uint64_t a1, struct s_1409cd830_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1406e4020_0 *v1;
    struct s_1406b22b0_34 *v2;
    uint32_t v3, v4, v15;
    struct s_1406b22b0_35 *v5;
    float v6, v7, v8, v9, v10;
    uint128_t v11, v13;
    int32_t v12;
    uint64_t v14, v16;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[24];
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 192);
    v2 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
    v3 = 0;
    v4 = 0;
    while (v2 != NULL) {
        if (VCALL(v2, 179)(v2) /* likely */ != 0) goto continue_b6;
        v3 = v3 + 1;
        v5 = (struct s_1406b22b0_35 *)v2->f0x280_64;
        if (v5 == NULL) goto continue_b6;
        v6 = v5->f0x140_f32;
        if (0.08f > as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - v6) {
            v4 = v4 + 1;
        }
    continue_b6:
        v2 = (struct s_1406b22b0_34 *)v2->f0x298_64;
    }
    *(uint16_u *)&shadow_2[1] = 255;
    *(uint8_t *)shadow_2 = 0;
    *(uint8_t *)&shadow_2[3] = 255;
    if ((int32_t)v3 >= 13) {
        v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)v3)) / 20.0f;
        if (!(0.0f > v7)) {
            v8 = f32_min_x86(v7, 1.0f);
        } else {
            v8 = 0.0f;
        }
        *(uint32_u *)shadow_2 = *(uint32_u *)sub_1402da8e0(local_88, 1.0f - v8);
    }
    *(uint16_u *)&shadow_3[1] = 255;
    *(uint8_t *)shadow_3 = 0;
    *(uint8_t *)&shadow_3[3] = 255;
    if ((int32_t)v4 >= 13) {
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v4)) / 20.0f;
        if (0.0f > v9) {
            v10 = 0.0f;
        } else {
            v10 = f32_min_x86(v9, 1.0f);
        }
        *(uint32_u *)shadow_3 = *(uint32_u *)sub_1402da8e0(local_88, 1.0f - v10);
    }
    sub_1406e4020(v1, /*out xmm0*/ &v11);
    v12 = f32_to_i32_trunc(as_f32((uint32_t)v11) * 1.1f);
    sub_1402d2e70(local_70, shadow_2);
    sub_140398300(&local_80, u"%i AI", v3) /* likely */;
    v13 = v_sitof32x4((uint128_t)a3);
    sub_1409cd7d0(a2, v13, v_sitof32x4((uint128_t)a4), *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0, v1, local_70, 0x3f800000, 0x3f800000);
    *(uint64_u *)local_78 = 0;
    v14 = local_80;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    v15 = a4 + v12;
    sub_1402d2e70(local_70, shadow_3);
    sub_140398300(&local_80, u"%i AI Rendered", v4) /* likely */;
    sub_1409cd7d0(a2, v13, v_sitof32x4((uint128_t)v15), *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0, v1, local_70, 0x3f800000, 0x3f800000);
    *(uint64_u *)local_78 = 0;
    v16 = local_80;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return v12 + v15;
}
