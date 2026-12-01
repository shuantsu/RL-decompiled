/* sub_140b55c10 @ 0x140b55c10
 * 1131 bytes, 35 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b55c5b sub_1405778a0
 *   0x140b55caf (indirect)
 *   0x140b55cc2 sub_1405778a0
 *   0x140b55d10 (indirect)
 *   0x140b55d26 sub_1405778a0
 *   0x140b55d78 (indirect)
 *   0x140b55df7 sub_1405778a0
 *   0x140b55e52 (indirect)
 *   0x140b55ebd sub_1405778a0
 *   0x140b55f19 (indirect)
 *   0x140b55f47 sub_14041aa90
 *   0x140b55f4e sub_14041a910
 *   0x140b55f5e sub_1405778a0
 *   0x140b55fc1 (indirect)
 *   0x140b55fee sub_14041aa90
 *   0x140b55ff5 sub_14041a910
 *   0x140b56006 sub_1405778a0
 *   0x140b5605a (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140b55c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140b55c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
    uint16_t f0x12a_16;
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
    uint16_t f0x130_16;
    uint16_t f0x132_16;
    uint16_t f0x134_16;
    uint16_t f0x136_16;
    uint16_t f0x138_16;
    uint16_t f0x13a_16;
    uint16_t f0x13c_16;
    uint16_t f0x13e_16;
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55c10_0) == 322, "");

struct s_140b55c10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55c10_2) == 12, "");

// 0x140b55c10 sub_140b55c10 (1131 bytes)
// likely: that there is no result (heuristic)
void sub_140b55c10(struct s_140b55c10_0 *a1, void *a2, struct s_140b55c10_2 *a3)
{
    uint8_t v1, v15, v22;
    float v2, v14, v18, v25;
    uint16_t v3, v6, v9, v19, v26;
    uint32_t v4, v7, v10, v20, v27;
    void *v5, *v8, *v11, *v12, *v16, *v17, *v21, *v23, *v24, *v28, *v31, *v34;
    int32_t v13;
    uint64_t v29, v30, v32, v33;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x20_8 & 1;
    v2 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(a2 + 44)));
    shadow_0 = as_u32(v2);
    shadow_0_4 = as_u32(v2);
    if (v1 == 0) {
        sub_1405778a0(a1);
    }
    v3 = a1->f0x11c_16;
    v4 = v3 > 7 ? 8 : (uint32_t)v3;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 134)(v5, a1->f0x60_64, a1->f0x118_16, a1->f0x11a_16, v4, &shadow_0, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v6 = a1->f0x122_16;
    v7 = v6 > 3 ? 4 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, a1->f0x60_64, a1->f0x11e_16, a1->f0x120_16, v7, a3, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v9 = a1->f0x128_16;
    v10 = v9 > 3 ? 4 : (uint32_t)v9;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 134)(v11, a1->f0x60_64, a1->f0x124_16, a1->f0x126_16, v10, (void *)a3 + 4, 0xffffffff) /* likely */;
    }
    v12 = a2 + 40;
    v13 = *(uint32_u *)v12;
    v14 = 1.0f / *(float_u *)(a2 + 48);
    shadow_3 = (int64_t)v13 * 3;
    v15 = a1->f0x20_8 & 1;
    v16 = a2 + (int64_t)((v13 + 2) % 3) * 12;
    v17 = a2 + (int64_t)v13 * 12;
    v18 = (*(float_u *)(v16 + 64) - *(float_u *)(v17 + 64)) * v14;
    shadow_1_4 = as_u32((*(float_u *)(v16 + 68) - *(float_u *)(v17 + 68)) * v14);
    shadow_1 = as_u32(v18);
    if (v15 == 0) {
        sub_1405778a0(a1);
    }
    v19 = a1->f0x12e_16;
    v20 = v19 > 7 ? 8 : (uint32_t)v19;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 134)(v21, a1->f0x60_64, a1->f0x12a_16, a1->f0x12c_16, v20, &shadow_1, 0xffffffff) /* likely */;
    }
    v22 = a1->f0x20_8 & 1;
    v23 = a2 + (int64_t)((int32_t)(*(uint32_u *)v12 + 1) % 3) * 12;
    v24 = a2 + (shadow_3 << 2);
    v25 = (*(float_u *)(v23 + 64) - *(float_u *)(v24 + 64)) * v14;
    shadow_2_4 = as_u32((*(float_u *)(v23 + 68) - *(float_u *)(v24 + 68)) * v14);
    shadow_2 = as_u32(v25);
    if (v22 == 0) {
        sub_1405778a0(a1);
    }
    v26 = a1->f0x134_16;
    v27 = v26 > 7 ? 8 : (uint32_t)v26;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 134)(v28, a1->f0x60_64, a1->f0x130_16, a1->f0x132_16, v27, &shadow_2, 0xffffffff) /* likely */;
    }
    v29 = *(uint64_u *)(a2 + ((int64_t)((int32_t)(*(uint32_u *)v12 + 2) % 3) << 3) + 112);
    if (a3->f0x8_32 == 0) {
        v30 = sub_14041a910();
    } else {
        v30 = sub_14041aa90();
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x138_16 != 0) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 107)(v31, a1->f0x60_64, a1->f0x136_16, a1->f0x13a_16, v30, v29, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v32 = *(uint64_u *)(a2 + ((int64_t)((int32_t)(*(uint32_u *)v12 + 1) % 3) << 3) + 112);
    if (a3->f0x8_32 == 0) {
        v33 = sub_14041a910();
    } else {
        v33 = sub_14041aa90();
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x13e_16 != 0) {
        v34 = *(ptr_u *)&g_1424f43b0;
        VCALL(v34, 107)(v34, a1->f0x60_64, a1->f0x13c_16, a1->f0x140_16, v33, v32, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    return;
}
