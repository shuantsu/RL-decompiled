/* class_142088c48::vf0 @ 0x141838750
 * name: class_142088c48::vf0 (vtable); C name class_142088c48__vf0
 * 152 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141838785 sub_1417a77e0
 *   0x14183878e sub_1418386c0
 *   0x141838798 class_142076bf0::~class_142076bf0
 *   0x1418387c1 (indirect)
 *   0x1418387cf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420888f0 g_1420888f0 stored
 *   0x142088c48 g_142088c48 stored
 *   0x142088fa0 g_142088fa0 arg|stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142088c48 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: i64@rax class_142088c48__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141838750 class_142088c48__vf0 (152 bytes)
// likely: the result (heuristic)
struct class_142088c48 *class_142088c48__vf0(struct class_142088c48 *this, uint8_t a2)
{
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142088c48;
    this->f0x10_64 = (uint64_t)&g_142088fa0;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    sub_1418386c0(this) /* likely */;
    class_142076bf0__dtor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_1420888f0;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, this) /* likely */;
        }
    }
    return this;
}
