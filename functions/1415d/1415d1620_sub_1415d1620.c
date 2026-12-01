/* sub_1415d1620 @ 0x1415d1620
 * 574 bytes, 22 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d16d4 tanf (import)
 *   0x1415d179a sub_141650600
 *   0x1415d17a1 sub_141650390
 *   0x1415d17f5 sub_14165d200
 *   0x1415d181f sub_141650600
 *   0x1415d1826 sub_141650390
 *   0x1415d183a __security_check_cookie
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x14203d828 "flash.geom.Matrix3D"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415d1620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d1620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d1620_35 * */
    uint8_t _pad_0x30[24];
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    uint64_t f0x58_64; /* struct s_1415d1620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d1620_0) == 96, "");

struct s_1415d1620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1415d1620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d1620_32) == 40, "");

struct s_1415d1620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d1620_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d1620_33) == 24, "");

struct s_1415d1620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint8_t _pad_0xf4[4];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d1620_34) == 252, "");

struct s_1415d1620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14165d200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d1620_35) == 136, "");

struct s_14165d200_0; /* likely: accessed elsewhere (types.h) */

// 0x1415d1620 sub_1415d1620 (574 bytes)
// likely: that there is no result (heuristic)
void sub_1415d1620(struct s_1415d1620_0 *a1, void *a2)
{
    struct s_1415d1620_32 *v1;
    float v2, v5;
    struct s_1415d1620_34 *v3;
    double v4;
    uint64_t v6, v9, v10, v11, v15, v16;
    uint128_t v7, v8;
    int64_t v12;
    uint32_t v13, v14, v17;
    uint8_t local_318[48];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint8_t local_248[48];
    uint8_t local_218[464];
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_318;
    v1 = (struct s_1415d1620_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 500.0f;
    } else {
        v3 = *(ptr_u *)(v1->f0x20_64 + 16);
        v2 = as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v3->f0xf8_f32 - v3->f0xf0_f32)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) * 0.05f;
    }
    v4 = a1->f0x48_f64;
    if (f64_unordered(v4, 0.0) || f64_lessgreater(v4, 0.0)) {
        v5 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v4)));
    } else {
        v6 = v_fconvert64to32x2((uint128_t)as_u64(a1->f0x50_f64 * 3.141592653589793 / 180.0));
        v5 = v2 * 0.5f / as_f32((uint32_t)tanf(insert128((uint128_t)v6, as_u32(as_f32((uint32_t)v6) * 0.5f), 0, 32), v4) /* likely */);
    }
    *(uint64_u *)local_2d8 = 0;
    *(uint64_u *)local_2c8 = 0;
    *(uint64_u *)&local_2b8[8] = 0;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint64_u *)&local_2d8[8] = 0;
    *(uint64_u *)&local_2c8[8] = 0;
    *(uint64_u *)local_2b8 = 0;
    *(uint64_u *)local_2a8 = 0;
    *(float_u *)local_2d8 = v5;
    local_288 = *(uint128_u *)local_2d8;
    *(uint32_u *)&local_2b8[8] = 0x3f800000;
    v7 = *(uint128_u *)local_2b8;
    *(float_u *)&local_2c8[4] = v5;
    v8 = *(uint128_u *)local_2c8;
    *(uint32_u *)&local_2a8[12] = 0x3f800000;
    local_278 = v8;
    *(uint128_u *)local_258 = *(uint128_u *)local_2a8;
    *(uint32_u *)&local_258[8] = 0x3f800000;
    local_268 = v7;
    *(uint32_u *)&local_258[12] = 0;
    v9 = (uint64_t)local_248;
    v10 = 16;
    do {
        *(uint32_u *)v9 = 0;
        *(uint64_u *)(v9 + 8) = 0;
        v9 = v9 + 32;
        v10 = v10 - 1;
    } while (v10 != 0);
    v11 = (uint64_t)local_248;
    v12 = 0;
    do {
        v13 = *(uint32_u *)v11;
        if ((uint8_t)(v13 & 0x1f) < 10) goto continue_b14;
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(v11);
        } else {
            sub_141650600(v11);
        }
    continue_b14:
        *(uint32_u *)v11 = *(uint32_u *)v11 & 0xffffffe4;
        v14 = *(uint32_u *)(local_218 + (v12 << 2) - 112);
        v12 = v12 + 1;
        *(uint32_u *)v11 = *(uint32_u *)v11 | 4;
        *(uint64_u *)local_298 = v_fconvert32to64x2((uint64_t)v14);
        *(uint128_u *)(v11 + 16) = *(uint128_u *)local_298;
        v11 = v11 + 32;
    } while (v12 < 16);
    sub_14165d200(*(uint64_u *)(a1->f0x28_64 + 128), local_2e8, a2, "flash.geom.Matrix3D", 16, local_248);
    v15 = (uint64_t)&local_48;
    v16 = 16;
    do {
        v15 = v15 - 32;
        v17 = *(uint32_u *)v15;
        if ((uint8_t)(v17 & 0x1f) < 10) goto continue_b20;
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390(v15);
        } else {
            sub_141650600(v15);
        }
    continue_b20:
        v16 = v16 - 1;
    } while (v16 != 0);
    __security_check_cookie(local_48 ^ (uint64_t)local_318) /* likely */;
    return;
}
