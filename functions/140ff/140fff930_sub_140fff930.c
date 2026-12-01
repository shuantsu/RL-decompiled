/* sub_140fff930 @ 0x140fff930
 * 127 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fff941 sub_140fff9b0
 *   0x140fff94a sub_140fff9b0
 *   0x140fff970 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a38 g_142518a38 read 8
 * class: class_141f17258 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_140fff930(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17258; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32, f0xdc_32, f0xe1_8 */

// 0x140fff930 sub_140fff930 (127 bytes)
// likely: the result (heuristic)
int8_t sub_140fff930(struct class_141f17258 *this)
{
    void *v1;
    bool v2;

    sub_140fff9b0((void *)this + 32);
    sub_140fff9b0((void *)this + 112);
    v1 = (void *)this->f0xd0_64;
    if (v1 != NULL) {
        this->f0xd8_32 = 0;
        if ((uint64_t)this + 192 != (uint64_t)v1) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
        this->f0xd0_64 = 0;
        this->f0xdc_32 = 0;
    }
    this->f0xe1_8 = *(uint64_u *)&g_142518a38 == (uint64_t)this;
    v2 = *(uint64_u *)&g_142518a38 == (uint64_t)this;
    this->f0xe1_8 = v2;
    return v2;
}
