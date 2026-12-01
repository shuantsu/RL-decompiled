/* class_141d85330::vf83 @ 0x140c20a60
 * name: class_141d85330::vf83 (vtable); C name class_141d85330__vf83
 * 103 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c20a94 sub_140324c10
 *   0x140c20ab4 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d85330 (slot 83, overrides class_141c73a80::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141d85330 vtable_141d85330 [code]
 * interface:
 *   signature: i64@rax class_141d85330__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c20a60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20a60_1) == 16, "");

struct class_141d85330; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32 */

// 0x140c20a60 class_141d85330__vf83 (103 bytes)
// likely: the result (heuristic)
struct s_140c20a60_1 *class_141d85330__vf83(struct class_141d85330 *this, struct s_140c20a60_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = this->f0xa0_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a2->f0x0_64 = v2;
    }
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, this->f0x98_64, (int64_t)v3 << 1) /* likely */;
    }
    return a2;
}
