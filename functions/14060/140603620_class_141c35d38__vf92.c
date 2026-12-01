/* class_141c35d38::vf92 @ 0x140603620
 * name: class_141c35d38::vf92 (vtable); C name class_141c35d38__vf92
 * 152 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060364a sub_1405e15c0
 *   0x140603693 (indirect)
 * tail calls:
 *   class_141c35118::vf92
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c35d38 (slot 92, overrides class_141c35118::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c35d38 vtable_141c35d38 [code]
 * interface:
 *   signature: void class_141c35d38__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c35d38; /* likely: a class, its layout is in types.h; fields used here: f0x14c_32, f0x160_8, f0x164_32 */

struct s_140603620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[12];
    uint64_t f0x150_64; /* struct s_140603620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603620_32) == 344, "");

struct s_140603620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603620_33) == 156, "");

// 0x140603620 class_141c35d38__vf92 (152 bytes)
// likely: that there is no result (heuristic)
void class_141c35d38__vf92(struct class_141c35d38 *this, uint128_t a2)
{
    struct s_140603620_32 *v1;
    struct s_140603620_33 *v2;
    float v3;

    if ((this->f0x160_8 & 1) != 0) {
        class_141c35118__vf92((struct class_141c35118 *)this, a2); return;
    }
    if (!(this->f0x164_f32 > 0.0f)) {
        class_141c35118__vf92((struct class_141c35118 *)this, a2); return;
    }
    v1 = (struct s_140603620_32 *)sub_1405e15c0(this);
    if (v1 != NULL) {
        v2 = (struct s_140603620_33 *)v1->f0x150_64;
        if (v2 != NULL) {
            v3 = this->f0x164_f32;
            if (v3 >= v2->f0x98_f32 - v1->f0x140_f32) {
                this->vt->vf128(this, insert128(0x3f800000, as_u32(1.0f - this->f0x14c_f32), 0, 32), v3) /* likely */;
                this->f0x164_32 = 0;
            }
        }
    }
    class_141c35118__vf92((struct class_141c35118 *)this, a2); return;
}
