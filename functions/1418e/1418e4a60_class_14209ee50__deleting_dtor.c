/* class_14209ee50::~class_14209ee50 (deleting) @ 0x1418e4a60
 * name: class_14209ee50::~class_14209ee50 (deleting) (vtable); C name class_14209ee50__deleting_dtor
 * 143 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e4a95 sub_1417a77e0
 *   0x1418e4a9f class_142089fa8::class_142089fa8 (2)
 *   0x1418e4ac8 (indirect)
 *   0x1418e4ad6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209bb60 g_14209bb60 stored
 *   0x14209ee50 g_14209ee50 stored
 *   0x14209efa8 g_14209efa8 arg|stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14209ee50 (slot 0 * destructor of class_14209ee50 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x14209ee50 vtable_14209ee50 [code]
 * interface:
 *   signature: i64@rax class_14209ee50__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ee50; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1418e4a60 class_14209ee50__deleting_dtor (143 bytes)
// likely: the result (heuristic)
struct class_14209ee50 *class_14209ee50__deleting_dtor(struct class_14209ee50 *this, uint8_t a2)
{
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14209ee50;
    this->f0x18_64 = (uint64_t)&g_14209efa8;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    class_142089fa8__ctor_2((struct class_142089fa8 *)&this->f0x18_64, __noarg, __noarg, __noarg) /* likely */;
    this->vt = (void *)&g_14209bb60;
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
