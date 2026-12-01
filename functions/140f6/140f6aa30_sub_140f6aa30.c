/* sub_140f6aa30 @ 0x140f6aa30
 * 162 bytes, 9 blocks, 39 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eb2d40 slot 6, class_141eb2de8 slot 6
 * vtable slots:
 *   slot 6 of 0x141eb2d40 vtable_141eb2d40 [code]
 *   slot 6 of 0x141eb2de8 vtable_141eb2de8 [code]
 * interface:
 *   signature: void sub_140f6aa30(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6aa30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f6aa30_32 * */
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6aa30_0) == 68, "");

struct s_140f6aa30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[20];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[32];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6aa30_32) == 192, "");

// 0x140f6aa30 sub_140f6aa30 (162 bytes)
// likely: that there is no result (heuristic)
void sub_140f6aa30(struct s_140f6aa30_0 *a1, float a2)
{
    float v1, v4, v5, v6;
    struct s_140f6aa30_32 *v2;
    uint32_t v3;

    v1 = a1->f0x30_f32;
    v2 = (struct s_140f6aa30_32 *)a1->f0x10_64;
    if (!(v1 > 0.0f)) {
        v3 = a1->f0x40_32;
        v4 = a1->f0x38_f32;
        if (((uint8_t)v3 & 1) == 0) {
            v5 = v4 - a2 * v2->f0x90_f32;
            a1->f0x38_f32 = v5;
        } else {
            v5 = v4 - a2 * v2->f0xbc_f32;
            a1->f0x38_f32 = v5;
            if (v2->f0x94_f32 > v5) {
                a1->f0x40_32 = v3 & 0xfffffffe;
                a1->f0x38_f32 = f32_max_x86(v5, *(float_u *)v2->f0x70_64);
                return;
            }
        }
        a1->f0x38_f32 = f32_max_x86(v5, *(float_u *)v2->f0x70_64);
    } else {
        v6 = v1 * v2->f0x8c_f32 * a2 + a1->f0x38_f32;
        a1->f0x38_f32 = v6;
        if (v6 > v2->f0xb8_f32 + v2->f0x94_f32) {
            a1->f0x40_32 = a1->f0x40_32 | 1;
            return;
        }
    }
    return;
}
