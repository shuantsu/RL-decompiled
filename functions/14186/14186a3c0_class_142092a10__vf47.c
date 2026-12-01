/* class_142092a10::vf47 @ 0x14186a3c0
 * name: class_142092a10::vf47 (vtable); C name class_142092a10__vf47
 * 384 bytes, 7 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186a4a6 cosf (import)
 *   0x14186a4b5 sinf (import)
 *   0x14186a4ef sub_1409618e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142092a10 (slot 47, introduced)
 * vtable slots:
 *   slot 47 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: i64@rax class_142092a10__vf47(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x23c_32, f0x240_32, f0x244_32, f0x258_32, f0x25c_32, f0x260_32, f0x264_32, f0x2f8_64 */

struct s_14186a3c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a3c0_1) == 16, "");

struct s_14186a3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a3c0_32) == 32, "");

// 0x14186a3c0 class_142092a10__vf47 (384 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_14186a3c0_1 *class_142092a10__vf47(struct class_142092a10 *this, struct s_14186a3c0_1 *a2, uint128_t a3)
{
    struct s_14186a3c0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_14186a3c0_32 *)this->f0x2f8_64;
    if (v1 != NULL) {
        if ((v1->f0xc_8 & 2) != 0) {
            a2->f0x0_32 = v1->f0x10_32;
            a2->f0x4_32 = v1->f0x14_32;
            a2->f0x8_32 = v1->f0x18_32;
            a2->f0xc_32 = v1->f0x1c_32;
            return a2;
        }
    }
    v2 = this->f0x240_f32;
    v3 = this->f0x23c_f32;
    v4 = this->f0x244_f32;
    v5 = v4 * v4;
    v6 = v3 * v3 + v2 * v2 + v5;
    v7 = f32_sqrt(v6);
    if (!f32_lessgreater(v7, 0.0f)) {
        a2->f0x0_32 = this->f0x258_32;
        a2->f0x4_32 = this->f0x25c_32;
        a2->f0x8_32 = this->f0x260_32;
        a2->f0xc_32 = this->f0x264_32;
    } else {
        v8 = 1.0f / v7;
        v9 = v8 * this->f0x23c_f32;
        v10 = v8 * this->f0x240_f32;
        v11 = v8 * this->f0x244_f32;
        local_4c = (uint32_t)cosf(v1, v5, v6, a3) /* likely */;
        v12 = as_f32((uint32_t)sinf(v7 * as_f32((uint32_t)a3) * 0.5f) /* likely */);
        local_58 = as_u32(v12 * v9);
        local_50 = as_u32(v11 * v12);
        local_54 = as_u32(v12 * v10);
        sub_1409618e0(&local_58, a2, (void *)this + 600);
    }
    return a2;
}
