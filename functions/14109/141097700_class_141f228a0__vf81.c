/* class_141f228a0::vf81 @ 0x141097700
 * name: class_141f228a0::vf81 (vtable); C name class_141f228a0__vf81
 * 161 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141097720 (indirect)
 *   0x141097730 (indirect)
 *   0x14109776e sub_140fbb3c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f228a0 (slot 81, overrides _purecall) [likely]
 * vtable slots:
 *   slot 81 of 0x141f228a0 vtable_141f228a0 [code]
 * interface:
 *   signature: i32@rax class_141f228a0__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141097700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097700_1) == 120, "");

struct class_141f228a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

// 0x141097700 class_141f228a0__vf81 (161 bytes)
// likely: the result (heuristic)
int32_t class_141f228a0__vf81(struct class_141f228a0 *this, struct s_141097700_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = VCALL(a2, 15)(a2) /* likely */;
    if ((uint16_t)this->vt->vf80(this) /* likely */ < 0xffff) {
        if ((uint32_t)v1 == 6) {
            if (a2->f0x70_64 == 0) {
                v2 = a2->f0x20_32;
                if (sub_140fbb3c0((void *)this + 224, v2) == 0) {
                    v3 = this->f0x20_32 == v2 ? (uint32_t)23 : 1;
                } else {
                    v3 = 5;
                }
            } else {
                v3 = 21;
            }
        } else {
            v3 = 4;
        }
    } else {
        v3 = 9;
    }
    return v3;
}
