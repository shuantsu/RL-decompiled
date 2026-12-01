/* sub_1404ec9b0 @ 0x1404ec9b0
 * 545 bytes, 13 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eca35 sub_1405778a0
 *   0x1404eca7f (indirect)
 *   0x1404ecac6 sub_1405778a0
 *   0x1404ecb0a (indirect)
 *   0x1404ecb60 sub_1405778a0
 *   0x1404ecba4 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_1404ec9b0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ec9b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec9b0_1) == 104, "");

struct s_1404ec9b0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec9b0_0) == 18, "");

struct s_1404ec9b0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec9b0_3) == 12, "");

struct s_1404ec9b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec9b0_32) == 16, "");

// 0x1404ec9b0 sub_1404ec9b0 (545 bytes)
// likely: that there is no result (heuristic)
void sub_1404ec9b0(struct s_1404ec9b0_0 *a1, struct s_1404ec9b0_1 *a2, float a3, struct s_1404ec9b0_3 *a4, uint64_t a5)
{
    uint8_t v1, v9, v16;
    struct s_1404ec9b0_32 *v2;
    float v3, v4, v5, v10, v11, v12, v17, v18;
    uint16_t v6, v13, v19;
    uint32_t v7, v14, v20;
    void *v8, *v15, *v21;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a2->f0x20_8 & 1;
    v2 = (struct s_1404ec9b0_32 *)a5;
    v3 = 1.0f - v2->f0xc_f32;
    v4 = v3 * a4->f0x4_f32;
    v5 = v3 * a4->f0x8_f32;
    local_58 = as_u32(v3 * a4->f0x0_f32);
    local_54 = as_u32(v4);
    local_4c = as_u32(1.0f / f32_max_x86(a3, 0.0001f));
    local_50 = as_u32(v5);
    if (v1 == 0) {
        sub_1405778a0(a2);
    }
    v6 = a1->f0x4_16;
    v7 = v6 > 15 ? 16 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, a2->f0x60_64, a1->f0x0_16, a1->f0x2_16, v7, &local_58, 0xffffffff) /* likely */;
    }
    v9 = a2->f0x20_8 & 1;
    v10 = v2->f0xc_f32;
    local_3c = 0;
    v11 = v10 * v2->f0x4_f32;
    v12 = v10 * v2->f0x8_f32;
    local_48 = as_u32(v10 * v2->f0x0_f32);
    local_44 = as_u32(v11);
    local_40 = as_u32(v12);
    if (v9 == 0) {
        sub_1405778a0(a2);
    }
    v13 = a1->f0xa_16;
    v14 = v13 > 15 ? 16 : (uint32_t)v13;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 134)(v15, a2->f0x60_64, a1->f0x6_16, a1->f0x8_16, v14, &local_48, 0xffffffff) /* likely */;
    }
    v16 = a2->f0x20_8 & 1;
    v17 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    v18 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    local_38 = as_u32(v17);
    local_2c = as_u32(1.0f / v18);
    local_34 = as_u32(v18);
    local_30 = as_u32(1.0f / v17);
    if (v16 == 0) {
        sub_1405778a0(a2);
    }
    v19 = a1->f0x10_16;
    v20 = v19 > 15 ? 16 : (uint32_t)v19;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 134)(v21, a2->f0x60_64, a1->f0xc_16, a1->f0xe_16, v20, &local_38, 0xffffffff) /* likely */;
    }
    return;
}
