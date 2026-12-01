/* class_1420a2590::vf120 @ 0x141907da0
 * name: class_1420a2590::vf120 (vtable); C name class_1420a2590__vf120
 * 80 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141907de6 sub_14190dde0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_1420a2590 (slot 120, introduced)
 * vtable slots:
 *   slot 120 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141907da0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907da0_2) == 12, "");

struct class_1420a2590; /* likely: a class, its layout is in types.h */

struct s_14190dde0_1; /* likely: accessed elsewhere (types.h) */

// 0x141907da0 class_1420a2590__vf120 (80 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf120(struct class_1420a2590 *this, struct s_14190dde0_1 *a2, struct s_141907da0_2 *a3, float a4, uint32_t a5)
{
    float v1, v2, v3;

    v1 = a3->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x8_f32;
    sub_14190dde0(this, a2, a3, f32_sqrt(v2 * v2 + v1 * v1 + v3 * v3), 0, a4, a5);
    return;
}
