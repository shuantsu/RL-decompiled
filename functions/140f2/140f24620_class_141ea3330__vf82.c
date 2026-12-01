/* class_141ea3330::vf82 @ 0x140f24620
 * name: class_141ea3330::vf82 (vtable); C name class_141ea3330__vf82
 * 88 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2463d sinf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141ea3330 (slot 82, overrides sub_140414cd0) [likely]
 * vtable slots:
 *   slot 82 of 0x141ea3330 vtable_141ea3330 [code]
 * interface:
 *   signature: i8@rax class_141ea3330__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea2090::vf81 at 0x140eee4a4, through class_141ea2090::vf82
 */
struct class_141ea3330; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_140f24620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f24620_33 * */
    uint8_t _pad_0x138[1092];
    uint32_t f0x57c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24620_32) == 1408, "");

struct s_140f24620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24620_33) == 1364, "");

// 0x140f24620 class_141ea3330__vf82 (88 bytes)
// likely: the result (heuristic)
int8_t class_141ea3330__vf82(struct class_141ea3330 *this)
{
    struct s_140f24620_32 *v1;
    float v2;

    v1 = (struct s_140f24620_32 *)this->f0x78_64;
    v2 = *(float_u *)(v1->f0x130_64 + 1360);
    if (!(as_f32((uint32_t)sinf(v2 + v2) /* likely */) > 0.0f)) {
        v1->f0x57c_32 = 0xbf800000;
        return 2;
    }
    v1->f0x57c_32 = 0x3f800000;
    return 2;
}
