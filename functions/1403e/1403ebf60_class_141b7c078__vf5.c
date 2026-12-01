/* class_141b7c078::vf5 @ 0x1403ebf60
 * name: class_141b7c078::vf5 (vtable); C name class_141b7c078__vf5
 * 82 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ebf86 sub_140376a60
 *   0x1403ebf9f _wtoi (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7b66c u"%x"
 * class: class_141b7c078 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141b7c078 vtable_141b7c078 [code]
 * interface:
 *   signature: void class_141b7c078__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ebf60_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ebf60_1) == 4, "");

struct class_141b7c078; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_32 */

// 0x1403ebf60 class_141b7c078__vf5 (82 bytes)
// likely: that there is no result (heuristic)
void class_141b7c078__vf5(struct class_141b7c078 *this, struct s_1403ebf60_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2->f0x0_16 != 48 || a2->f0x2_16 != 120) {
        v1 = _wtoi(a2) /* likely */;
        this->f0x10_32 = this->f0x10_32 | 2;
        this->f0x18_32 = v1;
        return;
    }
    sub_140376a60((void *)a2 + 4, u"%x", &shadow_0) /* likely */;
    v2 = shadow_0;
    this->f0x10_32 = this->f0x10_32 | 2;
    this->f0x18_32 = v2;
    return;
}
