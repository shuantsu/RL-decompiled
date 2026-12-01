/* class_142091f08::class_142091f08 (3) @ 0x14186fc20
 * name: class_142091f08::class_142091f08 (3) (vtable); C name class_142091f08__ctor_3
 * 159 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186fc5a class_142090848::class_142090848 (2)
 *   0x14186fc6f class_142093198::class_142093198 (2)
 *   0x14186fc98 (indirect)
 *   0x14186fca6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142091f08 g_142091f08 stored
 *   0x1420931b8 g_1420931b8 stored
 *   0x1420931d0 g_1420931d0 stored
 *   0x142093620 g_142093620 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142091f08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142091f08__ctor_3(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091f08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14186fc20 class_142091f08__ctor_3 (159 bytes)
// likely: the result (heuristic)
struct class_142091f08 *class_142091f08__ctor_3(struct class_142091f08 *this, uint8_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420931d0;
    this->f0x8_64 = (uint64_t)&g_142093620;
    class_142090848__ctor_2((struct class_142090848 *)((uint64_t)this + 312));
    this->f0x8_64 = (uint64_t)&g_1420931b8;
    class_142093198__ctor_2((struct class_142093198 *)&this->f0x8_64, __noarg, r8, r9) /* likely */;
    this->vt = (void *)&g_142091f08;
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
