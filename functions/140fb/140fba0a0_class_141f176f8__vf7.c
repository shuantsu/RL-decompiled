/* class_141f176f8::vf7 @ 0x140fba0a0
 * name: class_141f176f8::vf7 (vtable); C name class_141f176f8__vf7
 * 120 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fba0b8 (indirect)
 *   0x140fba0d4 sub_140fba450
 *   0x140fba0ff (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f176f8 (slot 7, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 7 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 7 of 0x141f17a40 vtable_141f17a40 [code]
 * interface:
 *   signature: i64@rax class_141f176f8__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f176f8; /* likely: a class, its layout is in types.h; fields used here: f0x24_32 */

struct s_140fba0a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba0a0_1) == 36, "");

// 0x140fba0a0 class_141f176f8__vf7 (120 bytes)
// likely: the result (heuristic)
uint64_t class_141f176f8__vf7(struct class_141f176f8 *this, struct s_140fba0a0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->vt->vf78__purecall(this, a2) /* likely */;
    if ((uint32_t)v1 == 1) {
        v2 = sub_140fba450((void *)this + 208, a2->f0x20_32, shadow_0);
        if (v2 == 0) {
            return 2;
        }
        *(ptr_u *)v2 = a2;
        VCALL(a2, 4)(a2, this) /* likely */;
        this->f0x24_32 = this->f0x24_32 + 1;
        v1 = (uint32_t)v1;
    }
    return v1;
}
