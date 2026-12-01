/* sub_140598e20 @ 0x140598e20
 * 529 bytes, 8 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598e73 sub_1409c06e0
 *   0x140598ec5 sqrt (import)
 *   0x140598f04 sub_14040a3c0
 *   0x140598fc2 sub_140575060
 *   0x14059901a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140598e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140575060_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140598e20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598e20_2) == 200, "");

struct s_140598e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint16_t f0x2c0_16;
    uint16_t f0x2c2_16;
    uint16_t f0x2c4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598e20_0) == 710, "");

struct s_1409a8be0_2; /* likely: accessed elsewhere (types.h) */

// 0x140598e20 sub_140598e20 (529 bytes)
// likely: that there is no result (heuristic)
void sub_140598e20(struct s_140598e20_0 *a1, struct s_1409a8be0_2 *a2, struct s_140598e20_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v17;
    float v3, v4, v5, v6, v7, v11, v13, v14, v15, v16;
    uint128_t v8, v10, v12;
    double v9;
    uint16_t v18;
    uint32_t v19;
    void *v20;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a3->f0xc0_64;
    v2 = ((v1 == 0 ? (uint64_t)a3 : 0) | v1) + (int64_t)a4 * 192;
    sub_1409c06e0((void *)a1 + 280, a1, a2, a3, a4, a5);
    if (a1->f0x2c4_16 == 0) {
        return;
    }
    v3 = *(float_u *)v2;
    v4 = *(float_u *)(v2 + 4);
    v5 = *(float_u *)(v2 + 8);
    v6 = v5 * v5;
    v7 = v4 * v4 + v3 * v3 + v6;
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        v9 = as_f64((uint64_t)sqrt(v8, v6, v7) /* likely */);
    } else {
        v9 = as_f64((uint64_t)v_fsqrt64x2(v8));
    }
    *(uint128_u *)local_48 = *(uint128_u *)(v2 + 16);
    v10 = *(uint128_u *)(v2 + 48);
    v11 = (float)v9;
    *(uint128_u *)local_58 = *(uint128_u *)v2;
    v12 = *(uint128_u *)(v2 + 32);
    *(uint128_u *)local_28 = v10;
    *(uint128_u *)local_38 = v12;
    sub_14040a3c0(local_58, 1e-8f);
    local_5c = 0;
    v13 = v11 * *(float_u *)&local_38[4];
    v14 = v11 * *(float_u *)&local_48[4];
    local_68 = as_u32(v11 * *(float_u *)local_58 + v11 * *(float_u *)local_48 + v11 * *(float_u *)local_38 + *(float_u *)local_28 * 0.0f);
    v15 = v11 * *(float_u *)&local_38[8];
    v16 = v11 * *(float_u *)&local_58[8] + v11 * *(float_u *)&local_48[8];
    local_64 = as_u32(v11 * *(float_u *)&local_58[4] + v14 + v13 + *(float_u *)&local_28[4] * 0.0f);
    local_60 = as_u32(v16 + v15 + *(float_u *)&local_28[8] * 0.0f);
    v17 = sub_140575060(a1);
    v18 = a1->f0x2c4_16;
    v19 = v18 > 15 ? 16 : (uint32_t)v18;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 17)(v20, *(uint64_u *)v17, a1->f0x2c0_16, a1->f0x2c2_16, v19, &local_68, 0xffffffff) /* likely */;
    }
    return;
}
