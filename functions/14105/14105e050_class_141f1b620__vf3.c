/* class_141f1b620::vf3 @ 0x14105e050
 * name: class_141f1b620::vf3 (vtable); C name class_141f1b620__vf3
 * 129 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105e0b6 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b620 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1b620 vtable_141f1b620 [code]
 * interface:
 *   signature: i64@rax class_141f1b620__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b620; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0xd8_8, f0xda_16, f0xe0_64 */

struct s_14105e050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e050_32) == 16, "");

// 0x14105e050 class_141f1b620__vf3 (129 bytes)
// likely: the result (heuristic)
uint64_t class_141f1b620__vf3(struct class_141f1b620 *this, void *a2)
{
    void *v1, *v2, *v3;

    if (this->f0xd8_8 != 0) {
        return 17;
    }
    v1 = (void *)this->f0xe0_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(this->f0x30_64 + 8);
        if (this->f0xda_16 == 0) {
            if (*(uint16_u *)(v2 == NULL ? 320 : (uint64_t)v2 + 296) == 0) {
                VCALL(v1, 8)(v1, *(uint32_u *)a2, 320) /* likely */;
            }
        }
    }
    v3 = (void *)this->f0x8_64;
    return VCALL(v3, 3)(v3, a2) /* likely */;
}
