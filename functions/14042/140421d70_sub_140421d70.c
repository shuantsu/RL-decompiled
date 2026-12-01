/* sub_140421d70 @ 0x140421d70
 * 1246 bytes, 31 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140421dec sub_1405778a0
 *   0x140421e0b (indirect)
 *   0x140421e1f sub_1404616a0
 *   0x140421e37 sub_140461810
 *   0x140421e4a sub_14041aa10
 *   0x140421e72 (indirect)
 *   0x140421ed4 (indirect)
 *   0x140421eed (indirect)
 *   0x140421f00 sub_140a8fd90
 *   0x140421f08 sub_14041a890
 *   0x140421f30 (indirect)
 *   0x140421f89 (indirect)
 *   0x140421fa2 (indirect)
 *   0x140422046 (indirect)
 *   0x14042205e sub_14040f270
 *   0x1404220af (indirect)
 *   0x1404220c7 sub_14040f270
 *   0x140422101 (indirect)
 *   0x140422119 sub_14040f270
 *   0x140422186 (indirect)
 *   0x1404221e1 (indirect)
 *   0x1404221fa (indirect)
 *   0x140422213 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140421d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_1404616a0_2; /* likely: accessed elsewhere (types.h) */

struct s_140421d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140421d70_1) == 144, "");

struct s_140421d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[226];
    uint16_t f0x142_16;
    uint16_t f0x144_16;
    uint16_t f0x146_16;
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
    uint16_t f0x14c_16;
    uint8_t _pad_0x14e[24];
    uint16_t f0x166_16;
    uint16_t f0x168_16;
    uint16_t f0x16a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140421d70_0) == 364, "");

struct s_140421d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140421d70_32) == 872, "");

// 0x140421d70 sub_140421d70 (1246 bytes)
// likely: that there is no result (heuristic)
void sub_140421d70(struct s_140421d70_0 *a1, struct s_140421d70_1 *a2, struct s_1404616a0_2 *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v2, v22, v34;
    int32_t v3, v4;
    uint64_t v5, v8, v9, v10, v14, v15, v16, v31;
    bool v6;
    void *v7, *v11, *v12, *v13, *v17, *v18, *v19, *v26, *v27, *v28, *v32, *v35, *v36, *v37;
    float v20, v21, v23, v24, v25, v29, v30;
    uint16_t v33;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[12];
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)&g_142505fec;
    v2 = *(uint32_u *)&g_142505ff0 >> 1;
    v3 = a2->f0x88_32;
    *(uint32_u *)shadow_0 = (v3 - (v3 >> 31)) >> 1;
    v4 = a2->f0x8c_32;
    *(uint32_u *)shadow_1 = (v4 - (v4 >> 31)) >> 1;
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v5 = a1->f0x58_64;
    local_c0 = v5;
    v6 = v5 == 0;
    if (!v6) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 210)(v7, v5) /* likely */;
    }
    sub_1404616a0((void *)a1 + 280, a1, a3);
    sub_140461810((void *)a1 + 292, a1, a4, 0.0);
    v8 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 864);
    v9 = sub_14041aa10();
    local_c8 = v5;
    if (v6) {
        v10 = v5;
    } else {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 210)(v11, v5) /* likely */;
        v10 = local_c8;
    }
    *(ptr_u *)local_b8 = &local_c8;
    if (a1->f0x144_16 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 106)(v12, v10, a1->f0x142_16, a1->f0x146_16, v9, v8, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        v10 = local_c8;
    }
    if (v10 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 236)(v13, v10) /* likely */;
    }
    v14 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 51);
    v15 = sub_14041a890();
    local_c8 = v5;
    if (v6) {
        v16 = v5;
    } else {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 210)(v17, v5) /* likely */;
        v16 = local_c8;
    }
    *(ptr_u *)local_b8 = &local_c8;
    if (a1->f0x14a_16 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 106)(v18, v16, a1->f0x148_16, a1->f0x14c_16, v15, v14, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        v16 = local_c8;
    }
    if (v16 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 236)(v19, v16) /* likely */;
    }
    v20 = (float)(int64_t)(uint64_t)v2;
    v21 = (float)(int64_t)(uint64_t)(v1 >> 1);
    v22 = *(uint32_u *)shadow_0;
    v23 = (float)(int64_t)(uint64_t)v22;
    *(float_u *)local_b8 = 2.0f / v23;
    *(float_u *)&local_b8[4] = -2.0f / (float)(int64_t)(uint64_t)*(uint32_u *)shadow_1;
    v24 = *(float_u *)&g_1422c2088;
    *(float_u *)&local_b8[8] = as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))) / v21 - 1.0f;
    v25 = v24 / v20 + 1.0f;
    local_ac = as_u32(v25);
    *(uint64_u *)shadow_0 = v5;
    if (!v6) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 210)(v26, v5, v25) /* likely */;
    }
    sub_14040f270(shadow_0, (void *)a1 + 340, local_b8, 0);
    *(float_u *)local_b8 = 1.0f / v21;
    *(float_u *)&local_b8[4] = 1.0f / v20;
    *(float_u *)&local_b8[8] = 0.5f / v21;
    local_ac = as_u32(0.5f / v20);
    *(uint64_u *)shadow_0 = v5;
    if (!v6) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 210)(v27, v5) /* likely */;
    }
    sub_14040f270(shadow_0, (void *)a1 + 346, local_b8, 0);
    *(float_u *)local_b8 = (float)(int64_t)(uint64_t)a5;
    *(uint64_u *)&local_b8[4] = 0;
    local_ac = 0;
    *(uint64_u *)shadow_0 = v5;
    if (!v6) {
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 210)(v28, v5) /* likely */;
    }
    sub_14040f270(shadow_0, (void *)a1 + 352, local_b8, 0);
    v29 = (float)(int64_t)(uint64_t)v1;
    v30 = v23 / v29;
    local_a8 = as_u32(v30);
    local_a4 = 0x3f800000;
    local_a0 = as_u32((float)(int64_t)(uint64_t)(v1 - v22) * -1.0f / v29);
    local_9c = 0;
    local_98 = as_u32(v30);
    local_94 = 0x3f800000;
    local_90 = as_u32(v30);
    local_8c = 0;
    *(uint64_u *)shadow_0 = v5;
    if (v6) {
        v31 = v5;
    } else {
        v32 = *(ptr_u *)&g_1424f43b0;
        VCALL(v32, 210)(v32, v5) /* likely */;
        v31 = *(uint64_u *)shadow_0;
    }
    *(ptr_u *)shadow_1 = shadow_0;
    v33 = a1->f0x16a_16;
    v34 = v33 > 31 ? 32 : (uint32_t)v33;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 141)(v35, v31, a1->f0x166_16, a1->f0x168_16, v34, &local_a8, 0xffffffff) /* likely */;
        v31 = *(uint64_u *)shadow_0;
    }
    if (v31 != 0) {
        v36 = *(ptr_u *)&g_1424f43b0;
        VCALL(v36, 236)(v36, v31) /* likely */;
    }
    if (!v6) {
        v37 = *(ptr_u *)&g_1424f43b0;
        VCALL(v37, 236)(v37, v5) /* likely */;
    }
    return;
}
