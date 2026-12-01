/* class_141f17d80::vf9 @ 0x140fbdcd0
 * name: class_141f17d80::vf9 (vtable); C name class_141f17d80__vf9
 * 73 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbdcf4 sub_140fbb3c0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 9, overrides class_141f176f8::vf9; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 9 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h */

struct s_140fbb3c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fbdcd0 class_141f17d80__vf9 (73 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf9(struct class_141f17d80 *this, uint64_t a2)
{
    struct s_140fbb3c0_0 *v1;
    uint64_t v2;

    if ((uint8_t)(a2 >> 32) == 0) {
        v1 = (void *)this + 208;
    } else {
        v1 = (void *)this + 232;
    }
    v2 = sub_140fbb3c0(v1, a2);
    if (v2 == 0) {
        return;
    }
    this->vt->vf10_DumpTempAllocsToFile(this, *(uint64_u *)v2) /* likely */; return;
}
