/* class_1420083a0::~class_1420083a0 (deleting) @ 0x14135dee0
 * name: class_1420083a0::~class_1420083a0 (deleting) (vtable); C name class_1420083a0__deleting_dtor
 * 155 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135df0d CloseHandle (import)
 *   0x14135df31 class_1420082c8::~class_1420082c8
 *   0x14135df4f (indirect)
 *   0x14135df68 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b3e0 g_141b7b3e0 stored
 *   0x1420083a0 g_1420083a0 stored
 *   0x1420083e0 g_1420083e0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420083a0 (slot 0 * destructor of class_1420083a0 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x1420083a0 vtable_1420083a0 [code]
 * interface:
 *   signature: i64@rax class_1420083a0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420083a0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x14135dee0 class_1420083a0__deleting_dtor (155 bytes)
// likely: the result (heuristic)
struct class_1420083a0 *class_1420083a0__deleting_dtor(struct class_1420083a0 *this, uint8_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    this->vt = (void *)&g_1420083a0;
    v1 = (void *)this + 24;
    *(ptr_u *)v1 = (void *)&g_1420083e0;
    v2 = this->f0x48_64;
    if (v2 != 0) {
        CloseHandle(v2) /* likely */;
        this->f0x48_64 = 0;
    }
    this->f0x48_64 = 0;
    *(ptr_u *)v1 = (void *)&g_141b7b3e0;
    class_1420082c8__dtor((struct class_1420082c8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
