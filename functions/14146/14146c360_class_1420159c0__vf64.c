/* class_1420159c0::vf64 @ 0x14146c360
 * name: class_1420159c0::vf64 (vtable); C name class_1420159c0__vf64
 * 142 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146c393 (indirect)
 *   0x14146c3a4 sub_141492790
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 64, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 64 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i8@rax class_1420159c0__vf64(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420159c0::vf65 at 0x14146b25b, through class_1420159c0::vf64 (vf64_Reserve)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xe0_64 */

struct s_14146c360_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c360_1) == 8, "");

struct s_141492790_0; /* likely: accessed elsewhere (types.h) */

struct s_14146c360_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c360_32) == 16, "");

// 0x14146c360 class_1420159c0__vf64 (142 bytes)
// likely: the result (heuristic)
int8_t class_1420159c0__vf64(struct class_1420159c0 *this, struct s_14146c360_1 *a2, uint8_t a3)
{
    struct s_14146c360_32 *v1;
    float v2, v3;

    if (((uint8_t)(this->f0xb8_32 >> 11) & 1) != 0) {
        return 0;
    }
    if ((a3 & 2) != 0) {
        if ((uint8_t)this->vt->vf59(this) /* likely */ == 0) {
            return 0;
        }
    }
    v1 = (struct s_14146c360_32 *)sub_141492790(this->f0xe0_64);
    v2 = a2->f0x0_f32;
    if (v1->f0x8_f32 >= v2 && v2 >= v1->f0x0_f32) {
        v3 = a2->f0x4_f32;
        if (v1->f0xc_f32 >= v3 && v3 >= v1->f0x4_f32) {
            return 1;
        }
    }
    return 0;
}
