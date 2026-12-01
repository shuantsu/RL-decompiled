/* class_141cd29f0::vf97 @ 0x140880810
 * name: class_141cd29f0::vf97 (vtable); C name class_141cd29f0__vf97
 * 117 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140880849 sub_140324c10
 *   0x140880869 memcpy (import)
 *   0x140880877 sub_1403c4d50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb0db8 u"Invalid"
 * class: class_141cd29f0 (slot 97, overrides class_141cd2380::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141cd29f0 vtable_141cd29f0 [code]
 * interface:
 *   signature: i64@rax class_141cd29f0__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140880810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880810_1) == 16, "");

struct class_141cd29f0; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

// 0x140880810 class_141cd29f0__vf97 (117 bytes)
// likely: the result (heuristic)
struct s_140880810_1 *class_141cd29f0__vf97(struct class_141cd29f0 *this, struct s_140880810_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    if (this->f0x108_64 != 0) {
        sub_1403c4d50((void *)this + 264, a2);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 8;
        a2->f0xc_32 = 8;
        v1 = sub_140324c10(0, 16, 8) /* likely */;
        a2->f0x0_64 = v1;
        v2 = a2->f0x8_32;
        if (v2 != 0) {
            memcpy(v1, u"Invalid", (int64_t)v2 << 1) /* likely */;
            return a2;
        }
    }
    return a2;
}
