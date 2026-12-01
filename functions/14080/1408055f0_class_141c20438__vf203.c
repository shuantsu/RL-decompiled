/* class_141c20438::vf203 @ 0x1408055f0
 * name: class_141c20438::vf203 (vtable); C name class_141c20438__vf203
 * 120 bytes, 11 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140805611 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c20438 (slot 203, overrides class_141b7eaa0::vf203; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 203 of 0x141c20438 vtable_141c20438 [code]
 *   slot 203 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 203 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 203 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 203 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 203 of 0x141eda310 vtable_141eda310 [code]
 *   slot 203 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 203 of 0x141edb440 vtable_141edb440 [code]
 *   slot 203 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 203 of 0x141edc570 vtable_141edc570 [code]
 *   slot 203 of 0x141edce08 vtable_141edce08 [code]
 *   slot 203 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf203(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xc9_8, f0x2a0_64 */

struct s_1408055f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1472];
    union { uint32_t f0x5c0_32; float f0x5c0_f32; };
    union { uint32_t f0x5c4_32; float f0x5c4_f32; };
    union { uint32_t f0x5c8_32; float f0x5c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408055f0_32) == 1484, "");

// 0x1408055f0 class_141c20438__vf203 (120 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf203(struct class_141c20438 *this)
{
    void *v1;
    struct s_1408055f0_32 *v2;
    float v3, v4, v5, v6, v7, v8;

    if (this->f0xc9_8 == 2) {
        return 1;
    }
    v1 = (void *)this->f0x2a0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1408055f0_32 *)VCALL(v1, 179)(v1) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x90_f32;
    v4 = v2->f0x5c0_f32;
    if (f32_unordered(v3, v4) || f32_lessgreater(v3, v4)) {
        return 0;
    }
    v5 = this->f0x94_f32;
    v6 = v2->f0x5c4_f32;
    if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
        v7 = this->f0x98_f32;
        v8 = v2->f0x5c8_f32;
        if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
            return 1;
        }
    }
    return 0;
}
