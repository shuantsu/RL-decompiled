/* class_14200ecd8::vf9 @ 0x141447930
 * name: class_14200ecd8::vf9 (vtable); C name class_14200ecd8__vf9
 * 126 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141447958 (indirect)
 *   0x141447964 (indirect)
 *   0x141447972 (indirect)
 *   0x14144797e (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200ecd8 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 9 of 0x14200ecd8 vtable_14200ecd8 [code]
 * interface:
 *   signature: void class_14200ecd8__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ecd8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x30_64 */

struct s_141447930_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447930_2) == 16, "");

struct s_141447930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447930_1) == 16, "");

// 0x141447930 class_14200ecd8__vf9 (126 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_14200ecd8__vf9(struct class_14200ecd8 *this, struct s_141447930_1 *a2, struct s_141447930_2 *a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v4, *v5;

    v1 = (void *)this->f0x10_64;
    v2 = (void *)VCALL(v1, 26)(v1) /* likely */;
    a3->f0x0_64 = VCALL(v2, 3)(v2) /* likely */;
    v3 = (void *)this->f0x30_64;
    v4 = (void *)VCALL(v3, 26)(v3) /* likely */;
    a3->f0x8_64 = VCALL(v4, 3)(v4) /* likely */;
    v5 = (void *)a2->f0x8_64;
    VCALL(v5, 50)(v5, a3, a4) /* likely */; return;
}
