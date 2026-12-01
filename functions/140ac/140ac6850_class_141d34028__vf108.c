/* class_141d34028::vf108 @ 0x140ac6850
 * name: class_141d34028::vf108 (vtable); C name class_141d34028__vf108
 * 115 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac6882 (indirect)
 *   0x140ac68a3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d34028 (slot 108, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 108 of 0x141d34028 vtable_141d34028 [code]
 * interface:
 *   signature: i32@rax class_141d34028__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d34028; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_64, f0x80_8 */

struct s_140ac6850_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6850_2) == 12, "");

// 0x140ac6850 class_141d34028__vf108 (115 bytes)
// likely: the result (heuristic)
int32_t class_141d34028__vf108(struct class_141d34028 *this, void *a2, struct s_140ac6850_2 *a3)
{
    uint8_t v1;

    if (a3->f0x4_64 != this->f0x74_64) {
        return 0;
    }
    v1 = this->f0x70_8;
    if (v1 == 0 || v1 == a3->f0x0_32) {
        VCALL(a2, 36)(a2, 1) /* likely */;
        if ((this->f0x80_8 & 1) != 0) {
            VCALL(a2, 37)(a2, 1) /* likely */;
        }
        return 1;
    }
    return 0;
}
