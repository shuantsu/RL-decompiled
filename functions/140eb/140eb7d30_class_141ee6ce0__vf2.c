/* class_141ee6ce0::vf2 @ 0x140eb7d30
 * name: class_141ee6ce0::vf2 (vtable); C name class_141ee6ce0__vf2
 * 222 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb7d5c sub_1403a8120
 *   0x140eb7d76 sub_140324820
 *   0x140eb7d95 sub_140324820
 *   0x140eb7dbc sub_1403a8120
 *   0x140eb7dc4 class_141cdf598::class_141cdf598 (2)
 *   0x140eb7dde sub_1403a6970
 *   0x140eb7df6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee55e0 g_141ee55e0 stored
 *   0x141ee5b68 g_141ee5b68 stored
 *   0x141ee6ce0 g_141ee6ce0 stored
 *   0x141ee7270 g_141ee7270 stored
 * class: class_141ee6ce0 (slot 2, overrides class_141ee5ba0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 * interface:
 *   signature: i64@rax class_141ee6ce0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee6ce0; /* likely: a class, its layout is in types.h; fields used here: f0x7d0_64, f0x7d8_64, f0x7e0_64, f0x7e8_64 */

// 0x140eb7d30 class_141ee6ce0__vf2 (222 bytes)
// likely: the result (heuristic)
struct class_141ee6ce0 *class_141ee6ce0__vf2(struct class_141ee6ce0 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141ee6ce0;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141ee7270;
    sub_1403a8120(this);
    this->f0x7e8_64 = 0;
    v2 = this->f0x7e0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x7e0_64 = 0;
    }
    this->f0x7d8_64 = 0;
    v3 = this->f0x7d0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x7d0_64 = 0;
    }
    this->vt = (void *)&g_141ee55e0;
    *(ptr_u *)v1 = (void *)&g_141ee5b68;
    sub_1403a8120(this);
    class_141cdf598__ctor_2((struct class_141cdf598 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
