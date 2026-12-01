/* class_142008130::vf6 @ 0x14135c110
 * name: class_142008130::vf6 (vtable); C name class_142008130__vf6
 * 108 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c12c EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008130 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: void class_142008130__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xc8_64 */

struct s_14135c110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[8];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c110_32) == 584, "");

// 0x14135c110 class_142008130__vf6 (108 bytes)
// likely: that there is no result (heuristic)
void class_142008130__vf6(struct class_142008130 *this, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    if (a2 < this->f0x60_64) {
        v2 = *(uint64_u *)(this->f0xc8_64 + 560);
        a2 = a2 < v2 ? v2 : a2;
    }
    *(uint64_u *)(this->f0xc8_64 + 576) = a2;
    this->f0x60_64 = a2;
    LeaveCriticalSection(v1) /* likely */; return;
}
