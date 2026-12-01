/* class_141ee72a8::vf107 @ 0x140f42be0
 * name: class_141ee72a8::vf107 (vtable); C name class_141ee72a8__vf107
 * 725 bytes, 5 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f42c2e sub_14076e4d0
 *   0x140f42e4e sub_14040a3c0
 *   0x140f42e5b sub_140385720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ee72a8 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: void class_141ee72a8__vf107(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ee72a8::vf80 at 0x140ec5bfc, through class_141ee72a8::vf107
 * virtual caller (likely): class_141ee72a8::vf81 at 0x140f72bcc, through class_141ee72a8::vf107
 */
struct class_141ee72a8; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_64, f0x1f0_32, f0x1f4_32, f0x1f8_32, f0x200_32, f0x204_32, f0x208_32, f0x210_32, f0x214_32, f0x218_32, f0x220_32, f0x224_32, f0x228_32 */

struct s_140f42be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_14076e4d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42be0_32) == 608, "");

struct s_14076e4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f42be0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42be0_33) == 12, "");

// 0x140f42be0 class_141ee72a8__vf107 (725 bytes)
// likely: that there is no result (heuristic)
void class_141ee72a8__vf107(struct class_141ee72a8 *this)
{
    struct s_140f42be0_32 *v1;
    uint32_t v2, v10, v11;
    struct s_14076e4d0_0 *v3;
    struct s_140f42be0_33 *v4;
    float v5, v6, v7, v8;
    void *v9;
    uint128_t v12, v13, v14, v15, v16;
    uint64_t v17;
    uint8_t local_a8[8];
    uint8_t local_98[48];
    uint8_t local_68[16];

    v1 = (struct s_140f42be0_32 *)this->f0x1e0_64;
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_1423e7988;
        *(uint64_u *)local_a8 = *(uint64_u *)&g_1423e7980;
    } else {
        v3 = (struct s_14076e4d0_0 *)v1->f0x258_64;
        if (v3 == NULL) {
            v2 = *(uint32_u *)&g_1423e7988;
            *(uint64_u *)local_a8 = *(uint64_u *)&g_1423e7980;
        } else {
            v4 = (struct s_140f42be0_33 *)sub_14076e4d0(v3, local_a8);
            v5 = v4->f0x0_f32;
            v6 = v4->f0x4_f32;
            v7 = v4->f0x8_f32;
            v8 = v6 * this->f0x208_f32 + v5 * this->f0x1f8_f32 + v7 * this->f0x218_f32 + this->f0x228_f32;
            *(float_u *)local_a8 = v6 * this->f0x200_f32 + v5 * this->f0x1f0_f32 + v7 * this->f0x210_f32 + this->f0x220_f32;
            *(float_u *)&local_a8[4] = v6 * this->f0x204_f32 + v5 * this->f0x1f4_f32 + v7 * this->f0x214_f32 + this->f0x224_f32;
            v2 = as_u32(v8);
        }
    }
    v9 = (void *)this + 240;
    v10 = *(uint32_u *)local_a8;
    v11 = *(uint32_u *)&local_a8[4];
    *(uint32_u *)&local_68[12] = 0x3f800000;
    v12 = insert128(*(uint128_u *)local_68, v10, 0, 32);
    v13 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), v11, 0, 32);
    v14 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), v2, 0, 32);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = v_fmul32x4(0, v15);
    *(uint128_u *)local_68 = v15;
    *(uint128_u *)v9 = v_fadd32x4(u128(0x3f800000, 0x0), v16);
    *(uint128_u *)((void *)this + 256) = v_fadd32x4(0x3f80000000000000, v16);
    *(uint128_u *)((void *)this + 272) = v_fadd32x4(0x3f800000, v16);
    *(uint128_u *)((void *)this + 288) = v_fadd32x4(0, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15));
    sub_14040a3c0(v9, 1e-8f);
    v17 = sub_140385720(v9, local_98);
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)v17;
    *(uint128_u *)((void *)this + 192) = *(uint128_u *)(v17 + 16);
    *(uint128_u *)((void *)this + 208) = *(uint128_u *)(v17 + 32);
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)(v17 + 48);
    return;
}
