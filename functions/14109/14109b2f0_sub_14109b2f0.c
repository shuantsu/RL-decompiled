/* sub_14109b2f0 @ 0x14109b2f0
 * 169 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109b33c sub_141022c20
 *   0x14109b349 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23340 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14109b2f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23340; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_32, f0x100_32, f0x110_32 */

struct s_141022c20_0; /* likely: accessed elsewhere (types.h) */

// 0x14109b2f0 sub_14109b2f0 (169 bytes)
// likely: that there is no result (heuristic)
void sub_14109b2f0(struct class_141f23340 *this)
{
    uint64_t v1;
    struct s_141022c20_0 *v2;

    this->f0x100_32 = 0;
    this->f0x110_32 = 0;
    v1 = this->f0xe0_64;
    if (v1 == ((uint64_t)this->f0xe8_32 << 4) + v1) {
        this->f0xe8_32 = 0;
        return;
    }
    do {
        v2 = *(ptr_u *)(v1 + 8);
        if (v2 != NULL) {
            sub_141022c20(v2);
            AK__MemoryMgr__Free(2) /* likely */;
        }
        v1 = v1 + 16;
    } while (v1 != ((uint64_t)this->f0xe8_32 << 4) + this->f0xe0_64);
    this->f0xe8_32 = 0;
    return;
}
