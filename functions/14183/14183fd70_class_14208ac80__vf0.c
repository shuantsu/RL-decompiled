/* class_14208ac80::vf0 @ 0x14183fd70
 * name: class_14208ac80::vf0 (vtable); C name class_14208ac80__vf0
 * 152 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183fda5 sub_1417a77e0
 *   0x14183fdae sub_14183fce0
 *   0x14183fdb8 class_142076bf0::~class_142076bf0
 *   0x14183fde1 (indirect)
 *   0x14183fdef void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208a9a8 g_14208a9a8 stored
 *   0x14208ac80 g_14208ac80 stored
 *   0x14208af58 g_14208af58 arg|stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14208ac80 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x14208ac80 vtable_14208ac80 [code]
 * interface:
 *   signature: i64@rax class_14208ac80__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x14183fd70 class_14208ac80__vf0 (152 bytes)
// likely: the result (heuristic)
struct class_14208ac80 *class_14208ac80__vf0(struct class_14208ac80 *this, uint8_t a2)
{
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14208ac80;
    this->f0x10_64 = (uint64_t)&g_14208af58;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    sub_14183fce0(this) /* likely */;
    class_142076bf0__dtor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_14208a9a8;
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
