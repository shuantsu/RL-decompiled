/* class_141b915d0::vf90 @ 0x140bb4b90
 * name: class_141b915d0::vf90 (vtable); C name class_141b915d0__vf90
 * 114 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb4bb2 sub_140bb56e0
 *   0x140bb4beb (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b915d0 (slot 90, introduced)
 * vtable slots:
 *   slot 90 of 0x141b915d0 vtable_141b915d0 [code]
 * interface:
 *   signature: void class_141b915d0__vf90(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_64, f0xe8_32, f0x148_64 */

struct s_140bb4b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4b90_32) == 204, "");

// 0x140bb4b90 class_141b915d0__vf90 (114 bytes)
// likely: that there is no result (heuristic)
void class_141b915d0__vf90(struct class_141b915d0 *this, float a2)
{
    float v1;
    int32_t v2;
    int64_t v3;
    struct s_140bb4b90_32 *v4;

    v1 = a2 + this->f0xe8_f32;
    this->f0x148_64 = 0;
    this->f0xe8_f32 = v1;
    sub_140bb56e0(this);
    if (this->f0xd0_64 != 0) {
        return;
    }
    v2 = this->f0xc8_32 - 1;
    if (v2 >= 0) {
        v3 = v2;
        do {
            v4 = *(ptr_u *)(this->f0xc0_64 + (v3 << 3));
            if (v4->f0xc8_32 == 1) {
                VCALL(v4, 94)(v4) /* likely */;
            }
            v3 = v3 - 1;
        } while (v3 > -1);
    }
    return;
}
