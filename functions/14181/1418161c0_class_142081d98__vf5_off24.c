/* class_142081d98::vf5_off24 @ 0x1418161c0
 * name: class_142081d98::vf5_off24 (vtable); C name class_142081d98__vf5_off24
 * 53 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418161d7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142081d98 (slot 5 of its table at +0x18, overrides a base's slot)
 * vtable slots:
 *   slot 5 of 0x142081db8 vtable_142081db8 [code]
 * interface:
 *   signature: void class_142081d98__vf5_off24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081d68; /* likely: a class, its layout is in types.h */

struct s_1418161c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418161c0_1) == 48, "");

// 0x1418161c0 class_142081d98__vf5_off24 (53 bytes)
// likely: that there is no result (heuristic)
void class_142081d98__vf5_off24(struct class_142081d68 *this, struct s_1418161c0_1 *a2)
{
    void *v1;

    v1 = *(ptr_u *)((void *)this + 24);
    VCALL(v1, 5)(v1) /* likely */;
    a2->f0x20_64 = *(uint64_u *)((void *)this + 32);
    a2->f0x28_64 = *(uint64_u *)((void *)this + 40);
    return;
}
