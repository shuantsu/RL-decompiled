/* class_1420730a8::vf0 @ 0x1417722d0
 * name: class_1420730a8::vf0 (vtable); C name class_1420730a8__vf0
 * 162 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141772304 sub_14179e740
 *   0x14177230a sub_141747170
 *   0x141772319 (indirect)
 *   0x141772329 class_142074a38::class_142074a38 (2)
 *   0x14177233b sub_141747170
 *   0x14177234a (indirect)
 *   0x141772359 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420730a8 g_1420730a8 stored
 * class: class_1420730a8 (slot 0, overrides class_142074a38::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x1420730a8 vtable_1420730a8 [code]
 * interface:
 *   signature: i64@rax class_1420730a8__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420730a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1417a2a60_0; /* likely: accessed elsewhere (types.h) */

// 0x1417722d0 class_1420730a8__vf0 (162 bytes)
// likely: the result (heuristic)
struct class_1420730a8 *class_1420730a8__vf0(struct class_1420730a8 *this, uint8_t a2)
{
    struct s_1417a2a60_0 *v1;
    void *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420730a8;
    v1 = (struct s_1417a2a60_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1417a2a60(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        this->f0x20_64 = 0;
    }
    class_142074a38__ctor_2((struct class_142074a38 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v3 = (void *)sub_141747170();
            VCALL(v3, 3)(v3, this) /* likely */;
        }
    }
    return this;
}
