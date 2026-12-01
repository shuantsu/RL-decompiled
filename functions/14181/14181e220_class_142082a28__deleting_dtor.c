/* class_142082a28::~class_142082a28 (deleting) @ 0x14181e220
 * name: class_142082a28::~class_142082a28 (deleting) (vtable); C name class_142082a28__deleting_dtor
 * 124 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181e251 class_142076bf0::~class_142076bf0
 *   0x14181e27a (indirect)
 *   0x14181e288 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfd2c0 g_141cfd2c0 stored
 *   0x142082a28 g_142082a28 stored
 *   0x142082b10 g_142082b10 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142082a28 (slot 0 * destructor of class_142082a28 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: i64@rax class_142082a28__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x14181e220 class_142082a28__deleting_dtor (124 bytes)
// likely: the result (heuristic)
struct class_142082a28 *class_142082a28__deleting_dtor(struct class_142082a28 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142082a28;
    this->f0x10_64 = (uint64_t)&g_142082b10;
    class_142076bf0__dtor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_141cfd2c0;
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
