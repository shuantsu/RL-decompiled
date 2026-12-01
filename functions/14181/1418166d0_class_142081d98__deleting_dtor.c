/* class_142081d98::~class_142081d98 (deleting) @ 0x1418166d0
 * name: class_142081d98::~class_142081d98 (deleting) (vtable); C name class_142081d98__deleting_dtor
 * 136 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141816705 (indirect)
 *   0x141816717 class_142081d90::~class_142081d90
 *   0x141816736 (indirect)
 *   0x141816744 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142081d68 g_142081d68 stored
 *   0x142081d98 g_142081d98 stored
 *   0x142081db8 g_142081db8 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142081d98 (slot 0 * destructor of class_142081d98 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142081d98 vtable_142081d98 [code]
 * interface:
 *   signature: i64@rax class_142081d98__deleting_dtor(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081d98; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x1418166d0 class_142081d98__deleting_dtor (136 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142081d98 *class_142081d98__deleting_dtor(struct class_142081d98 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v3;

    this->vt = (void *)&g_142081d98;
    v1 = (void *)this + 24;
    *(ptr_u *)v1 = (void *)&g_142081db8;
    v2 = (void *)this->f0x30_64;
    VCALL(v2, 4)(v2, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    *(ptr_u *)v1 = (void *)&g_142081d68;
    class_142081d90__dtor((struct class_142081d90 *)this);
    if (((uint8_t)a2 & 1) != 0) {
        if (((uint8_t)a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v3 = *(ptr_u *)&g_1425578d0;
            VCALL(v3, 5)(v3, this) /* likely */;
        }
    }
    return this;
}
