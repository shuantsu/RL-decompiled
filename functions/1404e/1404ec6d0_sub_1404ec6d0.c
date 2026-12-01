/* sub_1404ec6d0 @ 0x1404ec6d0
 * 724 bytes, 21 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ec73e sub_1405778a0
 *   0x1404ec789 (indirect)
 *   0x1404ec7cd sub_1405778a0
 *   0x1404ec813 (indirect)
 *   0x1404ec82d sub_1405778a0
 *   0x1404ec87e (indirect)
 *   0x1404ec8d1 sub_1405778a0
 *   0x1404ec91d (indirect)
 *   0x1404ec92b sub_1405778a0
 *   0x1404ec978 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_1404ec6d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ec6d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec6d0_1) == 104, "");

struct s_1404ec6d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec6d0_2) == 40, "");

struct s_1404ec6d0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec6d0_0) == 30, "");

// 0x1404ec6d0 sub_1404ec6d0 (724 bytes)
// likely: the result (heuristic)
uint64_t sub_1404ec6d0(struct s_1404ec6d0_0 *a1, struct s_1404ec6d0_1 *a2, struct s_1404ec6d0_2 *a3)
{
    uint8_t v1, v7, v17;
    float v2, v3, v8, v18;
    uint16_t v4, v11, v14, v19, v22;
    uint32_t v5, v9, v10, v12, v15, v20, v23;
    void *v6, *v13, *v16, *v21, *v25;
    uint64_t v24;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a2->f0x20_8 & 1;
    local_5c = 0;
    v2 = 1.0f / a3->f0x10_f32;
    local_68 = as_u32(1.0f / a3->f0xc_f32);
    v3 = 1.0f / a3->f0x14_f32;
    local_64 = as_u32(v2);
    local_60 = as_u32(v3);
    if (v1 == 0) {
        sub_1405778a0(a2);
    }
    v4 = a1->f0xa_16;
    v5 = v4 > 15 ? 16 : (uint32_t)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 134)(v6, a2->f0x60_64, a1->f0x6_16, a1->f0x8_16, v5, &local_68, 0xffffffff) /* likely */;
    }
    v7 = a2->f0x20_8 & 1;
    v8 = 1.0f - a3->f0x24_f32;
    v9 = a3->f0x4_32;
    local_58 = a3->f0x0_32;
    v10 = a3->f0x8_32;
    local_54 = v9;
    local_4c = as_u32(v8);
    local_50 = v10;
    if (v7 == 0) {
        sub_1405778a0(a2);
    }
    v11 = a1->f0x4_16;
    v12 = v11 > 15 ? 16 : (uint32_t)v11;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 134)(v13, a2->f0x60_64, a1->f0x0_16, a1->f0x2_16, v12, &local_58, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v14 = a1->f0x10_16;
    v15 = v14 > 11 ? 12 : (uint32_t)v14;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 134)(v16, a2->f0x60_64, a1->f0xc_16, a1->f0xe_16, v15, (void *)a3 + 24, 0xffffffff) /* likely */;
    }
    v17 = a2->f0x20_8 & 1;
    v18 = a3->f0x24_f32;
    local_3c = 0;
    local_48 = as_u32(v18 * 0.3f);
    local_44 = as_u32(v18 * 0.59f);
    local_40 = as_u32(v18 * 0.11f);
    if (v17 == 0) {
        sub_1405778a0(a2);
    }
    v19 = a1->f0x16_16;
    v20 = v19 > 15 ? 16 : (uint32_t)v19;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 134)(v21, a2->f0x60_64, a1->f0x12_16, a1->f0x14_16, v20, &local_48, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v22 = a1->f0x1c_16;
    v23 = v22 > 11 ? 12 : (uint32_t)v22;
    if (v23 == 0) {
        v24 = 12;
    } else {
        v25 = *(ptr_u *)&g_1424f43b0;
        v24 = VCALL(v25, 134)(v25, a2->f0x60_64, a1->f0x18_16, a1->f0x1a_16, v23, (void *)a3 + 40, 0xffffffff) /* likely */;
    }
    return v24;
}
