/* class_141c9e040::vf82 @ 0x14078ebe0
 * name: class_141c9e040::vf82 (vtable); C name class_141c9e040__vf82
 * 170 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078ec15 sub_1407cf630
 *   0x14078ec2f sub_1407d3350
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c9e040 (slot 82, overrides class_141c9dd98::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141c9e040 vtable_141c9e040 [code]
 * interface:
 *   signature: void class_141c9e040__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9e040; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x98_64 */

struct s_1407cf630_0; /* likely: accessed elsewhere (types.h) */

struct s_14078ebe0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ebe0_32) == 12, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14078ebe0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ebe0_33) == 12, "");

// 0x14078ebe0 class_141c9e040__vf82 (170 bytes)
// likely: that there is no result (heuristic)
void class_141c9e040__vf82(struct class_141c9e040 *this, struct s_1407cf630_0 *a2, void *a3)
{
    struct s_14078ebe0_32 *v1;
    struct s_14078ebe0_33 *v2;
    float v3, v4, v5;
    uint8_t local_28[12];
    uint8_t local_1c[20];

    if ((this->f0x90_8 & 1) != 0) {
        v1 = (struct s_14078ebe0_32 *)sub_1407cf630(a2, local_28, 1);
        v2 = (struct s_14078ebe0_33 *)sub_1407d3350(this->f0x98_64, local_1c, 1);
        v3 = v1->f0x4_f32 - v2->f0x4_f32;
        v4 = v1->f0x8_f32 - v2->f0x8_f32;
        v5 = v1->f0x0_f32 - v2->f0x0_f32;
        if (262144.0f > v3 * v3 + v5 * v5 + v4 * v4) {
            *(ptr_u *)a3 = a2;
        }
    }
    return;
}
