/* class_141c20c78::vf2 @ 0x1405abdc0
 * name: class_141c20c78::vf2 (vtable); C name class_141c20c78__vf2
 * 190 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405abdec sub_1403a8120
 *   0x1405abe06 sub_140324820
 *   0x1405abe25 sub_140324820
 *   0x1405abe34 class_141c20438::class_141c20438
 *   0x1405abe4e sub_1403a6970
 *   0x1405abe66 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c20c78 g_141c20c78 stored
 *   0x141c214f0 g_141c214f0 stored
 * class: class_141c20c78 (slot 2, overrides class_141c20438::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c20c78 vtable_141c20c78 [code]
 * interface:
 *   signature: i64@rax class_141c20c78__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20c78; /* likely: a class, its layout is in types.h; fields used here: f0x518_64, f0x520_64, f0x548_64, f0x550_64 */

// 0x1405abdc0 class_141c20c78__vf2 (190 bytes)
// likely: the result (heuristic)
struct class_141c20c78 *class_141c20c78__vf2(struct class_141c20c78 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c20c78;
    this->class_141a62110_base.vt = (void *)&g_141c214f0;
    sub_1403a8120(this);
    this->f0x550_64 = 0;
    v1 = this->f0x548_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x548_64 = 0;
    }
    this->f0x520_64 = 0;
    v2 = this->f0x518_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x518_64 = 0;
    }
    class_141c20438__ctor((struct class_141c20438 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
