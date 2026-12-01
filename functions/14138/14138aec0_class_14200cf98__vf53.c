/* class_14200cf98::vf53 @ 0x14138aec0
 * name: class_14200cf98::vf53 (vtable); C name class_14200cf98__vf53
 * 84 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138aed4 (indirect)
 *   0x14138aef0 (indirect)
 *   0x14138af01 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (slot 53, introduced)
 * vtable slots:
 *   slot 53 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf53(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14138aec0 class_14200cf98__vf53 (84 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf53(struct class_14200cf98 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4;
    struct s_14135f700_0 *v6;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (void *)this->f0x18_64;
    VCALL(v3, 28)(v3) /* likely */;
    if (v2 != NULL) {
        v4 = (void *)this->f0x18_64;
        v5 = VCALL(v4, 30)(v4, v1) /* likely */;
        v6 = *(ptr_u *)v2;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        *(uint64_u *)v2 = v5;
    }
    return;
}
