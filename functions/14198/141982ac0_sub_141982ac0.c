/* sub_141982ac0 @ 0x141982ac0
 * 505 bytes, 34 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141982af5 tanf (import)
 *   0x141982b0e tanf (import)
 *   0x141982b31 tanf (import)
 *   0x141982b4a tanf (import)
 *   0x141982b70 tanf (import)
 *   0x141982b89 tanf (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141982ac0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141982ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[12];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[12];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[12];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[12];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[12];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[12];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[12];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[12];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[12];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[72];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t f0x188_8;
    uint8_t f0x189_8;
    uint8_t f0x18a_8;
    uint8_t f0x18b_8;
    uint8_t f0x18c_8;
    uint8_t f0x18d_8;
    uint8_t f0x18e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141982ac0_0) == 399, "");

// 0x141982ac0 sub_141982ac0 (505 bytes)
// likely: that there is no result (heuristic)
void sub_141982ac0(struct s_141982ac0_0 *a1)
{
    bool v1, v4, v7;
    uint8_t v2, v3, v5, v6, v8, v9, v10, v11, v12;

    if (a1->f0x18e_8 == 0) {
        return;
    }
    if (a1->f0x78_32 == 1) {
        a1->f0x180_32 = (uint32_t)tanf(a1->f0xc4_f32 * 0.25f) /* likely */;
        a1->f0x184_32 = (uint32_t)tanf(a1->f0xb4_f32 * 0.25f) /* likely */;
    }
    if (a1->f0x7c_32 == 1) {
        a1->f0x178_32 = (uint32_t)tanf(a1->f0x94_f32 * 0.5f) /* likely */;
        a1->f0x170_32 = (uint32_t)tanf(a1->f0x94_f32 * 0.25f) /* likely */;
    }
    if (a1->f0x80_32 == 1) {
        a1->f0x17c_32 = (uint32_t)tanf(a1->f0xa4_f32 * 0.5f) /* likely */;
        a1->f0x174_32 = (uint32_t)tanf(a1->f0xa4_f32 * 0.25f) /* likely */;
    }
    a1->f0x188_8 = 0;
    v1 = a1->f0x6c_32 == 2;
    a1->f0x188_8 = v1;
    if (a1->f0x70_32 != 2) {
        v2 = v1;
    } else {
        v2 = (uint32_t)v1 + 1;
    }
    a1->f0x188_8 = v2;
    if (a1->f0x74_32 != 2) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 + 1;
    }
    a1->f0x189_8 = 0;
    a1->f0x188_8 = v3;
    v4 = a1->f0x78_32 == 2;
    a1->f0x189_8 = v4;
    if (a1->f0x7c_32 != 2) {
        v5 = v4;
    } else {
        v5 = (uint32_t)v4 + 1;
    }
    a1->f0x189_8 = v5;
    if (a1->f0x80_32 != 2) {
        v6 = v5;
    } else {
        v6 = (uint32_t)v5 + 1;
    }
    a1->f0x18a_8 = 0;
    a1->f0x189_8 = v6;
    v7 = a1->f0x6c_32 == 1;
    a1->f0x18a_8 = v7;
    if (a1->f0x70_32 != 1) {
        v8 = v7;
    } else {
        v8 = (uint32_t)v7 + 1;
    }
    a1->f0x18a_8 = v8;
    if (a1->f0x74_32 != 1) {
        v9 = v8;
    } else {
        v9 = (uint32_t)v8 + 1;
    }
    a1->f0x18a_8 = v9;
    if (a1->f0x78_32 == 1 || a1->f0x7c_32 == 1 || a1->f0x80_32 == 1) {
        v10 = 1;
    } else {
        v10 = 0;
    }
    a1->f0x18b_8 = v10;
    if (a1->f0xd4_32 != 0 || a1->f0xe4_32 != 0 || a1->f0xf4_32 != 0) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    a1->f0x18c_8 = v11;
    if (a1->f0x104_32 != 0 || a1->f0x114_32 != 0 || a1->f0x124_32 != 0) {
        v12 = 1;
    } else {
        v12 = 0;
    }
    a1->f0x18d_8 = v12;
    a1->f0x18e_8 = 0;
    return;
}
