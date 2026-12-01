/* class_141cb68b8::vf96 @ 0x1408964c0
 * name: class_141cb68b8::vf96 (vtable); C name class_141cb68b8__vf96
 * 91 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408964d4 sub_140853020
 *   0x1408964e4 sub_14086d930
 *   0x1408964f3 class_141b7eaa0::vf96
 *   0x1408964fe (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb68b8 (slot 96, overrides sub_140896520) [likely]
 * vtable slots:
 *   slot 96 of 0x141cb68b8 vtable_141cb68b8 [code]
 * interface:
 *   signature: i64@rax class_141cb68b8__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb68b8; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_140853020_0; /* likely: accessed elsewhere (types.h) */

struct s_1408964c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408964c0_32) == 264, "");

// 0x1408964c0 class_141cb68b8__vf96 (91 bytes)
// likely: the result (heuristic)
uint64_t class_141cb68b8__vf96(struct class_141cb68b8 *this)
{
    struct s_1408964c0_32 *v1;

    v1 = (struct s_1408964c0_32 *)sub_140853020(this->f0x268_64);
    if (v1 != NULL) {
        v1->f0x100_64 = sub_14086d930(this);
    }
    class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    this->vt->vf212(this) /* likely */;
    return this->vt->vf211_DumpTempAllocsToFile(this) /* likely */;
}
