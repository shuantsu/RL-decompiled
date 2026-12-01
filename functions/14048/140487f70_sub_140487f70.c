/* sub_140487f70 @ 0x140487f70
 * 133 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140487f70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9f2c0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x268_64, f0x288_64 */

struct s_140487f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140487f70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487f70_32) == 656, "");

struct s_140487f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487f70_33) == 284, "");

struct s_140487f70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487f70_34) == 608, "");

// 0x140487f70 sub_140487f70 (133 bytes)
// likely: the result (heuristic)
uint64_t sub_140487f70(struct class_141b9f2c0 *a1)
{
    struct s_140487f70_32 *v1;
    struct s_140487f70_33 *v2;
    float v3;

    v1 = (struct s_140487f70_32 *)a1->f0x268_64;
    v2 = (struct s_140487f70_33 *)v1->f0x288_64;
    if (v2 != NULL) {
        v3 = as_f32((uint32_t)(v2->f0x110_64 >> 32));
        *(float_u *)(a1->f0x288_64 + 604) = f32_max_x86(a1->f0xac_f32, a1->f0xb0_f32) * (v2->f0x118_f32 * 0.7f * a1->f0xa8_f32);
        v1 = (struct s_140487f70_32 *)a1->f0x288_64;
        *(float_u *)((void *)v1 + 600) = v3 * a1->f0xa8_f32 * a1->f0xb4_f32;
    }
    return (uint64_t)v1;
}
