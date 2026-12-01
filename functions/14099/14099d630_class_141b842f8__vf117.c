/* class_141b842f8::vf117 @ 0x14099d630
 * name: class_141b842f8::vf117 (vtable); C name class_141b842f8__vf117
 * 268 bytes, 7 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099d654 (indirect)
 *   0x14099d68b (indirect)
 *   0x14099d699 sub_140978fa0
 *   0x14099d71c sub_140983f60
 *   0x14099d727 sub_140987fd0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141b842f8 (slot 117, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 117 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 117 of 0x141b84838 vtable_141b84838 [code]
 *   slot 117 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 117 of 0x141b86320 vtable_141b86320 [code]
 *   slot 117 of 0x141b86860 vtable_141b86860 [code]
 *   slot 117 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 117 of 0x141b98540 vtable_141b98540 [code]
 *   slot 117 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 117 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 117 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 117 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 117 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 117 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 117 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 117 of 0x141bace08 vtable_141bace08 [code]
 *   slot 117 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf117(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14099d630_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099d630_1) == 12, "");

struct class_141b842f8; /* likely: a class, its layout is in types.h */

struct s_140978fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_140983f60_0; /* likely: accessed elsewhere (types.h) */

// 0x14099d630 class_141b842f8__vf117 (268 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf117(struct class_141b842f8 *this, struct s_14099d630_1 *a2, float a3)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)this->vt->vf141(this, shadow_0) /* likely */;
    if (v1 == NULL) {
        return;
    }
    if (!(0.0f > a3)) {
        v2 = f32_min_x86(a3, 1.0f);
    } else {
        v2 = 0.0f;
    }
    sub_140978fa0(&local_48, VCALL(v1, 58)(v1, local_38) /* likely */);
    v3 = as_f32(local_44);
    v4 = as_f32(local_48);
    v5 = as_f32(local_40);
    v6 = a2->f0x4_f32 * v3 + a2->f0x0_f32 * v4 + a2->f0x8_f32 * v5;
    if (v6 > 0.0f) {
        v7 = v2 * v6;
        v8 = v3 - v7 * a2->f0x4_f32;
        v9 = v5 - v7 * a2->f0x8_f32;
        local_48 = as_u32(v4 - v7 * a2->f0x0_f32);
        local_44 = as_u32(v8);
        local_40 = as_u32(v9);
        sub_140987fd0(v1, sub_140983f60(local_38, &local_48));
    }
    return;
}
