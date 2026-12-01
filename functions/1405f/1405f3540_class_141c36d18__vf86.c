/* class_141c36d18::vf86 @ 0x1405f3540
 * name: class_141c36d18::vf86 (vtable); C name class_141c36d18__vf86
 * 237 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f3587 sub_1403a9c70
 *   0x1405f3598 (indirect)
 *   0x1405f35d4 sub_140324c10
 *   0x1405f35e5 sub_14037bae0
 *   0x1405f35ff sub_1405ec4b0
 *   0x1405f361d sub_1405fd0e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fc198 g_1424fc198 read 8
 * class: class_141c36d18 (slot 86, overrides class_141c34138::vf86; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 86 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 86 of 0x141c37118 vtable_141c37118 [code]
 *   slot 86 of 0x141c37518 vtable_141c37518 [code]
 *   slot 86 of 0x141c37918 vtable_141c37918 [code]
 *   slot 86 of 0x141c38118 vtable_141c38118 [code]
 *   slot 86 of 0x141e78130 vtable_141e78130 [code]
 *   slot 86 of 0x141e78538 vtable_141e78538 [code]
 *   slot 86 of 0x141e78940 vtable_141e78940 [code]
 *   slot 86 of 0x141e78d48 vtable_141e78d48 [code]
 *   slot 86 of 0x141e9be50 vtable_141e9be50 [code]
 * interface:
 *   signature: void class_141c36d18__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f3540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3540_1) == 1228, "");

struct class_141c36d18; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x90_32, f0x94_32, f0xa8_32, f0x138_32, f0x148_64, f0x150_32, f0x154_32, f0x15c_32 */

// 0x1405f3540 class_141c36d18__vf86 (237 bytes)
// likely: that there is no result (heuristic)
void class_141c36d18__vf86(struct class_141c36d18 *this, struct s_1405f3540_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v5;
    int32_t v4;

    v1 = a2->f0x4c8_32;
    this->f0x90_32 = this->f0x90_32 & 0xfffffffc;
    v2 = this->f0x90_8 & 0x20;
    this->f0x94_32 = v1;
    this->f0xa8_32 = 0;
    if (v2 != 0) {
        v3 = (uint64_t)this->vt->vf67;
        ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc198, 0), 0, 0) /* likely */;
    }
    v4 = this->f0x138_32;
    if (this->f0x150_32 != (uint32_t)v4) {
        this->f0x150_32 = 0;
        if (this->f0x154_32 != (uint32_t)v4) {
            this->f0x154_32 = v4;
            v5 = this->f0x148_64;
            if (v5 != 0 || v4 >= 1) {
                this->f0x148_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
            }
        }
        sub_14037bae0((void *)this + 328, this->f0x138_32);
        if ((int32_t)this->f0x150_32 >= 1) {
            *(uint32_u *)this->f0x148_64 = 0x3f800000;
        }
    }
    if (1e-5f >= as_f32((uint32_t)sub_1405ec4b0(this))) {
        sub_1405fd0e0(this, this->f0x15c_32, 0.0);
    }
    return;
}
