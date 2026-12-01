/* sub_1409b1830 @ 0x1409b1830
 * 182 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b183e sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141cfd328 g_141cfd328 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cfefb8 slot 213, class_141d032e8 slot 213, class_141d04058 slot 213
 * vtable slots:
 *   slot 213 of 0x141cfefb8 vtable_141cfefb8 [code]
 *   slot 213 of 0x141d032e8 vtable_141d032e8 [code]
 *   slot 213 of 0x141d04058 vtable_141d04058 [code]
 * interface:
 *   signature: i64@rax sub_1409b1830(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b84fb, through class_141cfe248::vf213 (vf213_Bytes)
 */
struct s_1409b1830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[716];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    uint8_t _pad_0x2d0[12];
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1830_0) == 740, "");

struct class_141cfd328; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_32, f0x34_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32 */

// 0x1409b1830 sub_1409b1830 (182 bytes)
// likely: the result (heuristic)
struct class_141cfd328 *sub_1409b1830(struct s_1409b1830_0 *a1)
{
    struct class_141cfd328 *v1;

    v1 = (struct class_141cfd328 *)sub_14038f5c0(88) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_32 = 3;
        v1->vt = (void *)&g_141cfd328;
        v1->f0x14_64 = 0;
        v1->f0x24_64 = 0;
        v1->f0x34_64 = 0;
        v1->f0xc_64 = 0x3f800000;
        v1->f0x1c_64 = 0x3f800000;
        v1->f0x2c_64 = 0x3f800000;
        v1->f0x48_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x50_32 = 0x3f800000;
        v1->f0x54_32 = 0x3f800000;
    }
    v1->f0x50_f32 = a1->f0x2cc_f32 * 0.02f;
    v1->f0x54_f32 = a1->f0x2dc_f32 * 0.02f;
    v1->f0x34_f32 = a1->f0x2e0_f32 * 0.02f + v1->f0x34_f32;
    return v1;
}
