/* class_142009098::vf5 @ 0x141373710
 * name: class_142009098::vf5 (vtable); C name class_142009098__vf5
 * 77 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137372c EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142009098 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: void class_142009098__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_141373710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1864];
    uint64_t f0x748_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373710_32) == 1872, "");

// 0x141373710 class_142009098__vf5 (77 bytes)
// likely: that there is no result (heuristic)
void class_142009098__vf5(struct class_142009098 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    *(uint64_u *)(this->f0xc8_64 + 1864) = a2;
    LeaveCriticalSection(v1) /* likely */; return;
}
