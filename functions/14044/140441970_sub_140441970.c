/* sub_140441970 @ 0x140441970
 * 542 bytes, 7 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140441adf sub_140a6a760
 *   0x140441b39 sub_140a6a760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141b90f40 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140441970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140441970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[12];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[12];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[756];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441970_1) == 972, "");

struct class_141b90f40; /* likely: a class, its layout is in types.h; fields used here: f0x28_8, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32 */

struct s_140441970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441970_32) == 16, "");

struct s_140441970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441970_33) == 16, "");

// 0x140441970 sub_140441970 (542 bytes)
// likely: that there is no result (heuristic)
void sub_140441970(struct class_141b90f40 *this, struct s_140441970_1 *a2, void *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    uint8_t v6;
    struct s_140441970_33 *v17;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[16];

    v1 = a2->f0xa8_f32;
    v2 = a2->f0xb8_f32;
    v3 = a2->f0xc8_f32;
    v4 = v2 * v2 + v1 * v1 + v3 * v3;
    if (v4 > 1e-8f) {
        v5 = 1.0f / f32_sqrt(v4);
        v2 = v5 * v2;
        v1 = v5 * v1;
        v3 = v5 * v3;
    }
    v6 = this->f0x28_8;
    if (v6 == 0 || v6 != 1) {
        v7 = this->f0x30_f32;
        v8 = v7 * v1 + a2->f0x3c0_f32;
        v9 = v7 * v2 + a2->f0x3c4_f32;
        local_60 = as_u32(v7 * v3 + a2->f0x3c8_f32);
    } else {
        v10 = a2->f0x3c0_f32;
        v11 = a2->f0x3c4_f32;
        v12 = a2->f0x3c8_f32;
        v13 = (this->f0x38_f32 - v11) * v2 + (this->f0x34_f32 - v10) * v1 + (this->f0x3c_f32 - v12) * v3;
        local_60 = as_u32(v13 * v3 + v12);
        v9 = v13 * v2 + v11;
        v8 = v13 * v1 + v10;
    }
    local_64 = as_u32(v9);
    local_68 = as_u32(v8);
    *(float_u *)a3 = f32_max_x86(0.0f, *(float_u *)(sub_140a6a760(a2, local_48, &local_68) + 12));
    v14 = this->f0x2c_f32;
    v15 = v14 * v2 + as_f32(local_64);
    v16 = v14 * v3 + as_f32(local_60);
    local_58 = as_u32(v14 * v1 + as_f32(local_68));
    local_54 = as_u32(v15);
    local_50 = as_u32(v16);
    v17 = (struct s_140441970_33 *)sub_140a6a760(a2, local_48, &local_58);
    v18 = *(float_u *)a3;
    *(float_u *)a4 = f32_max_x86(0.0001f, as_f32(as_u32(f32_max_x86(v18, v17->f0xc_f32) - v18) & 0x7fffffff));
    return;
}
