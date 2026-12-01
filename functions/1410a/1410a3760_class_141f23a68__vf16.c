/* class_141f23a68::vf16 @ 0x1410a3760
 * name: class_141f23a68::vf16 (vtable); C name class_141f23a68__vf16
 * 137 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3795 (indirect)
 *   0x1410a37ab (indirect)
 *   0x1410a37bd sub_1410a3390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 16, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 16 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i64@rax class_141f23a68__vf16(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1410a3760_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3760_32) == 8, "");

// 0x1410a3760 class_141f23a68__vf16 (137 bytes)
// likely: the result (heuristic)
uint64_t class_141f23a68__vf16(struct class_141f23a68 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    struct s_1410a3760_32 *v2;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 14)(v1) /* likely */ != 0) {
            v2 = (struct s_1410a3760_32 *)VCALL(v1, 16)(v1, a2, a3, a4) /* likely */;
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_1410a3760_32 *)sub_1410a3390((void *)this + 184, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2->f0x0_32 = a3;
    v2->f0x4_32 = a4;
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}
