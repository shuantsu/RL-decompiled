/* sub_140369150 @ 0x140369150
 * 475 bytes, 6 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140369191 (indirect)
 *   0x1403691b1 (indirect)
 *   0x1403691dc (indirect)
 *   0x140369232 sub_140381900
 *   0x14036928b sub_140381900
 *   0x1403692c1 sub_14038c350
 *   0x140369302 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140369150(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140369150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369150_1) == 48, "");

// 0x140369150 sub_140369150 (475 bytes)
// likely: that there is no result (heuristic)
void sub_140369150(uint64_t a1, struct s_140369150_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7;
    uint16_t v8, v9, v10, v11, v12, v13;
    float v14, v15, v16, v17, v18, v19, v21;
    uint128_t v20;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[8];
    uint16_t local_40;
    uint8_t local_38[8];
    uint16_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_48) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = *(uint16_u *)local_48;
    *(uint64_u *)local_58 = *(uint64_u *)local_48;
    v9 = local_40;
    *(uint32_u *)local_58 = v8 < 0x8000 ? (uint32_t)v8 : (uint32_t)((uint64_t)v8 - 0x10000);
    v10 = *(uint16_u *)&local_58[4];
    local_50 = v9 < 0x8000 ? (uint32_t)v9 : (uint32_t)((uint64_t)v9 - 0x10000);
    *(uint32_u *)&local_58[4] = v10 < 0x8000 ? (uint32_t)v10 : (uint32_t)((uint64_t)v10 - 0x10000);
    sub_140381900(local_58, &local_28);
    v11 = *(uint16_u *)local_38;
    *(uint64_u *)local_58 = *(uint64_u *)local_38;
    v12 = local_30;
    *(uint32_u *)local_58 = v11 < 0x8000 ? (uint32_t)v11 : (uint32_t)((uint64_t)v11 - 0x10000);
    v13 = *(uint16_u *)&local_58[4];
    local_50 = v12 < 0x8000 ? (uint32_t)v12 : (uint32_t)((uint64_t)v12 - 0x10000);
    *(uint32_u *)&local_58[4] = v13 < 0x8000 ? (uint32_t)v13 : (uint32_t)((uint64_t)v13 - 0x10000);
    sub_140381900(local_58, &local_18);
    v14 = as_f32(local_24) - as_f32(local_14);
    local_68 = as_u32(as_f32(local_28) - as_f32(local_18));
    v15 = as_f32(local_20) - as_f32(local_10);
    local_64 = as_u32(v14);
    local_60 = as_u32(v15);
    sub_14038c350(&local_68);
    v16 = as_f32(local_64);
    v17 = as_f32(local_68);
    v18 = as_f32(local_60);
    v19 = v16 * v16 + v17 * v17 + v18 * v18;
    v20 = v_fconvert32to64x2((uint64_t)as_u32(v19));
    if (0.0 > as_f64((uint64_t)v20)) {
        v21 = (float)as_f64((uint64_t)sqrt(&local_68, &local_18, v19) /* likely */);
    } else {
        v21 = as_f32((uint32_t)v_fconvert64to32x2(v_fsqrt64x2(v20)));
    }
    *(float_u *)a3 = v21;
    return;
}
