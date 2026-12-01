/* class_1420296e8::vf32 @ 0x141578ed0
 * name: class_1420296e8::vf32 (vtable); C name class_1420296e8__vf32
 * 97 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141578eee sub_14157ac90
 *   0x141578f0e (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf32(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141578ed0 class_1420296e8__vf32 (97 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf32(struct class_1420296e8 *this, struct s_14157ac90_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    sub_14157ac90((void *)this + 80, a2);
    v1 = this->f0x78_64;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x70_64 + (v2 << 3));
            VCALL(v3, 32)(v3, a2) /* likely */;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    return;
}
