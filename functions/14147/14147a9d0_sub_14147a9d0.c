/* sub_14147a9d0 @ 0x14147a9d0
 * 271 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147aa4d sub_141478060
 *   0x14147aabd class_141dfa7f0::~class_141dfa7f0
 *   0x14147aac9 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x142010640 g_142010640 stored
 * interface:
 *   signature: f32@xmm0 sub_14147a9d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147a9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147a9d0_0) == 32, "");

// 0x14147a9d0 sub_14147a9d0 (271 bytes)
// likely: the result (heuristic)
float sub_14147a9d0(struct s_14147a9d0_0 *a1)
{
    uint32_t v1, v3, v5;
    uint8_t v2;
    float v4, v6, v7;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[5];
    uint16_t local_2b;
    uint8_t local_29;
    uint8_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_1c;

    local_34 = 0x3f800000;
    local_68 = (uint64_t)&g_142010640;
    local_60 = 1;
    local_4c = 0;
    local_48 = 1;
    local_44 = 0x42c80000;
    local_40 = 0x42c80000;
    local_38 = 0;
    *(uint32_u *)&local_30[1] = 0xff0000;
    *(uint8_t *)local_30 = 0;
    local_2b = 0;
    local_29 = 0;
    sub_141478060(&local_68);
    v1 = local_54;
    v2 = local_28 | 0x80;
    v3 = local_1c;
    a1->f0x4_32 = local_58;
    v4 = as_f32(local_50) * 100.0f;
    a1->f0x14_8 = v2;
    v5 = *(uint32_u *)local_30;
    a1->f0x8_32 = v1;
    v6 = as_f32(local_20) * 0.05f;
    a1->f0xc_f32 = v4;
    v7 = as_f32(local_24) / 10.0f;
    a1->f0x10_32 = (v3 << 24) | (v5 & 0xffffff);
    a1->f0x1c_f32 = v6;
    a1->f0x18_f32 = v7;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_68);
    return v7;
}
