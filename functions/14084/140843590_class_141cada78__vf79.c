/* class_141cada78::vf79 @ 0x140843590
 * name: class_141cada78::vf79 (vtable); C name class_141cada78__vf79
 * 183 bytes, 10 blocks, 39 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141cada78 (slot 79, overrides class_141cad7e8::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141cada78 vtable_141cada78 [code]
 * interface:
 *   signature: i32@rax class_141cada78__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cada78; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x78_64, f0x80_32, f0x84_8 */

struct s_140843590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843590_32) == 156, "");

struct s_140843590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[596];
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843590_33) == 760, "");

// 0x140843590 class_141cada78__vf79 (183 bytes)
// likely: the result (heuristic)
int32_t class_141cada78__vf79(struct class_141cada78 *this, void *a2)
{
    struct s_140843590_32 *v1;
    struct s_140843590_33 *v2, *v7;
    float v3, v4, v5;
    int32_t v6;

    v1 = (struct s_140843590_32 *)this->f0x78_64;
    v2 = *(ptr_u *)a2;
    if ((void *)v2 == v1) {
        return 1;
    }
    if (32.0f > as_f32(as_u32(v2->f0x98_f32 - v1->f0x98_f32) & 0x7fffffff)) {
        v3 = v1->f0x94_f32 - v2->f0x94_f32;
        v4 = v1->f0x90_f32 - v2->f0x90_f32;
        v5 = this->f0x80_f32;
        if (v5 * v5 >= v3 * v3 + v4 * v4) {
            return 1;
        }
    }
    if ((this->f0x84_8 & 1) == 0) {
        return 0;
    }
    v6 = v2->f0x2f4_32;
    if (v6 >= 1) {
        v7 = (struct s_140843590_33 *)this->f0x68_64;
        if (v7 == NULL || (int32_t)(v6 - v2->f0x2f0_32) < (int32_t)(v7->f0x2f4_32 - v7->f0x2f0_32)) {
            this->f0x68_64 = (uint64_t)v2;
        }
    }
    return 0;
}
