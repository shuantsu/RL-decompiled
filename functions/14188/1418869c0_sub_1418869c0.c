/* sub_1418869c0 @ 0x1418869c0
 * 1192 bytes, 7 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141886a10 sub_141771df0
 *   0x141886a33 sub_14177ad10
 *   0x141886a52 sub_14179f4b0
 *   0x141886d68 (indirect)
 *   0x141886d89 (indirect)
 *   0x141886d94 (indirect)
 *   0x141886e30 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x142095878 g_142095878 stored
 *   0x14209587c g_14209587c stored
 *   0x142095880 g_142095880 stored
 *   0x142095884 g_142095884 stored
 *   0x142095888 g_142095888 stored
 *   0x14209588c g_14209588c stored
 *   0x142095890 g_142095890 stored
 *   0x142095898 g_142095898 stored
 *   0x1420958a0 g_1420958a0 stored
 *   0x1420958a8 g_1420958a8 stored
 *   0x1420958b0 g_1420958b0 stored
 *   0x1420958b8 g_1420958b8 stored
 * interface:
 *   signature: void sub_1418869c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x24c_16, f0x250_64, f0x258_64, f0x260_32, f0x260_64, f0x264_32, f0x268_32, f0x26c_32, f0x278_16, f0x27c_64, f0x284_64, f0x28c_32, … (52 in all) */

struct s_1418869c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418869c0_32) == 12, "");

struct s_1418869c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418869c0_33) == 12, "");

// 0x1418869c0 sub_1418869c0 (1192 bytes)
// likely: that there is no result (heuristic)
void sub_1418869c0(struct class_142095910 *a1)
{
    struct s_1418869c0_32 *v1;
    struct s_1418869c0_33 *v2;
    void *v3, *v13, *v17, *v20, *v21, *v25;
    float v4, v5, v6, v22, v23, v26, v27, v28;
    uint32_t v7, v8, v9, v11, v15, v16, v24, v29;
    uint128_t v10, v12, v14;
    uint64_t v18, v19;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c[12];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_44;
    uint32_t local_3c;

    local_68 = 0;
    local_60 = 0;
    v1 = (struct s_1418869c0_32 *)sub_141771df0(&local_68, local_5c, (void *)a1 + 480);
    local_50 = v1->f0x0_64;
    local_48 = v1->f0x8_32;
    v2 = (struct s_1418869c0_33 *)sub_14177ad10(&local_68, local_5c, (void *)a1 + 480);
    v3 = (void *)a1 + 492;
    local_44 = v2->f0x0_64;
    local_3c = v2->f0x8_32;
    sub_14179f4b0(&local_50, v3);
    a1->f0x250_64 = (uint64_t)&g_142095878;
    a1->f0x24c_16 = 4;
    a1->f0x258_64 = (uint64_t)&g_142095890;
    a1->f0x27c_64 = (uint64_t)&g_14209587c;
    a1->f0x284_64 = (uint64_t)&g_142095898;
    a1->f0x2a8_64 = (uint64_t)&g_142095880;
    a1->f0x2b0_64 = (uint64_t)&g_1420958a0;
    a1->f0x2d4_64 = (uint64_t)&g_142095884;
    a1->f0x2dc_64 = (uint64_t)&g_1420958a8;
    a1->f0x300_64 = (uint64_t)&g_142095888;
    a1->f0x308_64 = (uint64_t)&g_1420958b0;
    a1->f0x32c_64 = (uint64_t)&g_14209588c;
    a1->f0x334_64 = (uint64_t)&g_1420958b8;
    a1->f0x278_16 = 4;
    a1->f0x2a4_16 = 4;
    a1->f0x2d0_16 = 4;
    a1->f0x2fc_16 = 4;
    a1->f0x328_16 = 4;
    v4 = a1->f0x1e0_f32;
    v5 = a1->f0x1e4_f32;
    v6 = a1->f0x1e8_f32;
    a1->f0x28c_64 = 0x3f800000;
    a1->f0x2e4_64 = 0xbf800000;
    local_60 = 0;
    a1->f0x294_32 = local_60;
    local_60 = 0;
    v7 = local_60;
    local_60 = 0;
    a1->f0x2ec_32 = v7;
    v8 = local_60;
    a1->f0x310_64 = 0x3f80000000000000;
    a1->f0x318_32 = v8;
    local_60 = 0;
    v9 = local_60;
    local_60 = 0x3f800000;
    v10 = (uint128_t)as_u32(v5) ^ 0x80000000;
    a1->f0x33c_64 = 0xbf80000000000000;
    a1->f0x344_32 = v9;
    v11 = local_60;
    v12 = (uint128_t)as_u32(v4) ^ 0x80000000;
    a1->f0x2b8_64 = 0;
    a1->f0x2c0_32 = v11;
    a1->f0x260_64 = 0;
    local_60 = 0xbf800000;
    a1->f0x268_32 = local_60;
    v13 = (void *)a1->f0x1d8_64;
    a1->f0x26c_32 = as_u32((a1->f0x264_f32 + a1->f0x260_f32) * 0.0f + as_f32(as_u32(v6) ^ 0x80000000) * a1->f0x268_f32) ^ 0x80000000;
    a1->f0x298_32 = as_u32(v4 * a1->f0x28c_f32 + a1->f0x290_f32 * 0.0f + a1->f0x294_f32 * 0.0f) ^ 0x80000000;
    a1->f0x2c4_32 = as_u32((a1->f0x2bc_f32 + a1->f0x2b8_f32) * 0.0f + v6 * a1->f0x2c0_f32) ^ 0x80000000;
    a1->f0x2f0_32 = insert128(v12, as_u32(as_f32((uint32_t)v12) * a1->f0x2e4_f32 + a1->f0x2e8_f32 * 0.0f + a1->f0x2ec_f32 * 0.0f), 0, 32) ^ 0x80000000;
    a1->f0x31c_32 = as_u32(v5 * a1->f0x314_f32 + a1->f0x310_f32 * 0.0f + a1->f0x318_f32 * 0.0f) ^ 0x80000000;
    v14 = insert128(v10, as_u32(as_f32((uint32_t)v10) * a1->f0x340_f32 + a1->f0x33c_f32 * 0.0f + a1->f0x344_f32 * 0.0f), 0, 32) ^ 0x80000000;
    a1->f0x348_32 = v14;
    if ((uint32_t)VTCALL(v13, 3)((void *)a1 + 472, v3, (void *)a1 + 480, v14) /* likely */ == 0) {
        return;
    }
    v15 = 0;
    for (;;) {
        v16 = (uint32_t)VCALL(&a1->f0x1d8_64, 1)((void *)a1 + 472) /* likely */;
        v17 = (void *)VCALL(&a1->f0x1d8_64, 2)((void *)a1 + 472) /* likely */;
        v18 = (uint64_t)v15 * 44;
        v19 = v18 + (uint64_t)a1;
        v20 = (void *)(v19 + 624);
        *(uint32_u *)v20 = 0x7f7fffff;
        v21 = (void *)(v19 + 628);
        *(uint32_u *)v21 = 0xff7fffff;
        if (v16 == 0) goto continue_b5;
        v22 = 3.4028235e38f;
        v23 = -3.4028235e38f;
        v24 = v16;
        for (;;) {
            v25 = v17 + 12;
            v26 = *(float_u *)(v17 + 4) * *(float_u *)(v19 + 612) + *(float_u *)(v19 + 608) * *(float_u *)v17 + *(float_u *)(v17 + 8) * *(float_u *)(v19 + 616);
            v27 = f32_min_x86(v22, v26);
            v28 = f32_max_x86(v23, v26);
            *(float_u *)v20 = v27;
            *(float_u *)v21 = v28;
            if (v24 != 1) {
                v17 = v25;
                v22 = v27;
                v23 = v28;
                v24 = v24 - 1;
            } else {
                v17 = v25;
                break;
            }
        }
    continue_b5:
        v29 = v15 + 1;
        if (v29 < (uint32_t)VCALL(&a1->f0x1d8_64, 3)((void *)a1 + 472, v18, v17) /* likely */) {
            v15 = v29;
        } else {
            break;
        }
    }
    return;
}
