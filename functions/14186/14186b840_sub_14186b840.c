/* sub_14186b840 @ 0x14186b840
 * 622 bytes, 21 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186ba27 sub_14185ffa0
 *   0x14186baa3 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x14255acb0 g_14255acb0 read 4
 * interface:
 *   signature: void sub_14186b840(i64 a0@rcx, i64 a1@rdx (unused), f32 a2@xmm2, i8 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186b840_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint32_t f0x154_32;
            uint8_t _pad_0x158[88];
            uint64_t f0x1b0_64; /* struct s_14186b840_32 * */
            uint8_t f0x1b8_8;
            uint8_t _pad_0x1b9[3];
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[216];
            union { uint32_t f0x298_32; float f0x298_f32; };
            union { uint32_t f0x29c_32; float f0x29c_f32; };
            union { uint32_t f0x2a0_32; float f0x2a0_f32; };
            union { uint32_t f0x2a4_32; float f0x2a4_f32; };
            union { uint32_t f0x2a8_32; float f0x2a8_f32; };
            union { uint32_t f0x2ac_32; float f0x2ac_f32; };
            union { uint32_t f0x2b0_32; float f0x2b0_f32; };
            union { uint32_t f0x2b4_32; float f0x2b4_f32; };
            union { uint32_t f0x2b8_32; float f0x2b8_f32; };
            union { uint32_t f0x2bc_32; float f0x2bc_f32; };
            union { uint32_t f0x2c0_32; float f0x2c0_f32; };
            union { uint32_t f0x2c4_32; float f0x2c4_f32; };
            uint32_t f0x2c8_32;
            uint32_t f0x2cc_32;
            uint8_t f0x2d0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[664];
            uint64_t f0x298_64;
            uint64_t f0x2a0_64;
            uint64_t f0x2a8_64;
            uint64_t f0x2b0_64;
            uint64_t f0x2b8_64;
            uint64_t f0x2c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b840_0) == 721, "");

struct s_14186b840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[16];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b840_32) == 200, "");

// 0x14186b840 sub_14186b840 (622 bytes)
// likely: that there is no result (heuristic)
void sub_14186b840(struct s_14186b840_0 *a1, uint64_t a2, float a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v4, v13;
    float v2, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v3;
    struct s_14186b840_32 *v5;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a5;
    if (a1->f0x2d0_8 == 0) {
        if ((a1->f0x1b8_8 & 1) != 0) goto L_b16;
        if (a1->f0x2c8_32 != a1->f0x2cc_32 || ((uint8_t)(a1->f0x1bc_32 >> 14) & 1) != v1) {
            if (f32_lessgreater(*(float_u *)&g_14255acb0, 0.0f)) goto L_14186b8bb;
        }
        if (a4 == 0) goto L_b16;
    }
L_14186b8bb:
    if (v1 == 0) {
        a1->f0x1bc_32 = a1->f0x1bc_32 & 0xffffbfff;
        v2 = 1.0f;
    } else {
        a1->f0x1bc_32 = a1->f0x1bc_32 | 0x4000;
        v3 = a1->f0x2c8_32;
        if (v3 < 2) {
            v2 = 1.0f;
        } else if (!f32_lessgreater(*(float_u *)&g_14255acb0, 0.0f)) {
            v2 = 1.0f;
        } else {
            v2 = 1.0f / (float)(int64_t)(uint64_t)v3;
        }
    }
    v4 = a1->f0x1b8_8 & 1;
    v5 = (struct s_14186b840_32 *)a1->f0x1b0_64;
    v6 = v5->f0xc4_f32;
    v7 = v6 * a1->f0x2bc_f32 * a3 + a1->f0x2a4_f32;
    v8 = v6 * a1->f0x2c0_f32 * a3 + a1->f0x2a8_f32;
    v9 = (v6 * a1->f0x2b0_f32 * a3 + a1->f0x298_f32) * v2;
    v10 = v6 * a1->f0x2c4_f32 * a3 + a1->f0x2ac_f32;
    v11 = (v6 * a1->f0x2b4_f32 * a3 + a1->f0x29c_f32) * v2;
    v12 = (v6 * a1->f0x2b8_f32 * a3 + a1->f0x2a0_f32) * v2;
    local_48 = as_u32(v9);
    local_44 = as_u32(v11);
    local_40 = as_u32(v12);
    local_3c = as_u32(v7);
    local_38 = as_u32(v8);
    local_34 = as_u32(v10);
    if (v4 == 0) {
        local_48 = as_u32(v2 * v5->f0xa8_f32 + v9);
        local_44 = as_u32(v2 * v5->f0xac_f32 + v11);
        local_40 = as_u32(v2 * v5->f0xb0_f32 + v12);
    }
    sub_14185ffa0(a1->f0x154_32, 3, &local_48);
    if (a1->f0x2d0_8 == 1) {
        a1->f0x2d0_8 = 0;
    }
L_b16:
    if (a6 != 0) {
        a1->f0x298_64 = 0;
        a1->f0x2a0_64 = 0;
        a1->f0x2a8_64 = 0;
        a1->f0x2b0_64 = 0;
        a1->f0x2b8_64 = 0;
        a1->f0x2c0_64 = 0;
        v13 = a1->f0x2d0_8;
        if (v13 != 0) {
            a1->f0x2d0_8 = v13 - 1;
        }
    }
    a1->f0x2cc_32 = a1->f0x2c8_32;
    return;
}
