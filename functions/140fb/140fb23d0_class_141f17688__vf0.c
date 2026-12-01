/* class_141f17688::vf0 @ 0x140fb23d0
 * name: class_141f17688::vf0 (vtable); C name class_141f17688__vf0
 * 60 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb23e0 sub_140fa2eb0
 *   0x140fb23f4 sub_140fa1e80
 *   0x140fb23f9 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17688 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f17688 vtable_141f17688 [code]
 * interface:
 *   signature: void class_141f17688__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1e80_0; /* likely: accessed elsewhere (types.h) */

struct class_141f17688; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fb23d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb23d0_32) == 12, "");

// 0x140fb23d0 class_141f17688__vf0 (60 bytes)
// likely: that there is no result (heuristic)
void class_141f17688__vf0(struct class_141f17688 *this, struct s_140fa1e80_0 *a2)
{
    struct s_140fb23d0_32 *v1;

    sub_140fa2eb0();
    v1 = (struct s_140fb23d0_32 *)this->f0x8_64;
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0;
    sub_140fa1e80(a2);
    LeaveCriticalSection(a2) /* likely */;
    return;
}
