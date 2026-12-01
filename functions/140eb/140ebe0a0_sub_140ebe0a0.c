/* sub_140ebe0a0 @ 0x140ebe0a0
 * 113 bytes, 7 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ebe0a0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee8180; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32 */

struct s_140ebe0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe0a0_32) == 212, "");

// 0x140ebe0a0 sub_140ebe0a0 (113 bytes)
// likely: that there is no result (heuristic)
void sub_140ebe0a0(struct class_141ee8180 *a1, uint128_t a2)
{
    void *v1, *v2;
    struct s_140ebe0a0_32 *v3;
    uint32_t v4;
    float v5, v6;

    v1 = (void *)a1->f0x80_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x88_32 << 3);
    if (v1 == v2) {
        return;
    }
    do {
        v3 = *(ptr_u *)v1;
        v4 = v3->f0xd0_32;
        if (((uint8_t)v4 & 1) != 0) {
            v5 = f32_max_x86(v3->f0xcc_f32, as_f32((uint32_t)a2));
            v6 = f32_min_x86(v3->f0xc8_f32, as_f32((uint32_t)a2));
        } else {
            v3->f0xd0_32 = v4 | 1;
            v5 = as_f32((uint32_t)a2);
            v6 = as_f32((uint32_t)a2);
        }
        v1 = v1 + 8;
        v3->f0xcc_f32 = v5;
        v3->f0xc8_f32 = v6;
    } while (v1 != v2);
    return;
}
