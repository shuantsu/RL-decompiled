/* sub_140626f50 @ 0x140626f50
 * 75 bytes, 7 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140626f50(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x2c_32 */

struct s_140626f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626f50_32) == 112, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x398_8 */

// 0x140626f50 sub_140626f50 (75 bytes)
// likely: that there is no result (heuristic)
void sub_140626f50(struct class_141e48388 *a1)
{
    float v1, v2;
    struct class_141e483c8 *v3;
    uint8_t v4;

    v1 = *(float_u *)(a1->f0x10_64 + 108);
    if (0.126f > v1) {
        v2 = 0.126f;
    } else {
        v2 = f32_min_x86(v1, 1.0f);
    }
    v3 = (struct class_141e483c8 *)a1->f0x8_64;
    a1->f0x2c_32 = as_u32(v2);
    v4 = v3->f0x398_8;
    if (v4 == 6) {
        a1->f0x2c_32 = 0x3f800000;
        return;
    }
    if (v4 == 3) {
        a1->f0x2c_32 = 0x3e010625;
    }
    return;
}
