/* class_142080cc8::~class_142080cc8 (deleting) @ 0x141807ac0
 * name: class_142080cc8::~class_142080cc8 (deleting) (vtable); C name class_142080cc8__deleting_dtor
 * 90 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141807ad9 class_142080cc8::~class_142080cc8
 *   0x141807af8 (indirect)
 *   0x141807b06 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142080cc8 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142080cc8 vtable_142080cc8 [code]
 * interface:
 *   signature: i64@rax class_142080cc8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080cc8; /* likely: a class, its layout is in types.h */

// 0x141807ac0 class_142080cc8__deleting_dtor (90 bytes)
// likely: the result (heuristic)
struct class_142080cc8 *class_142080cc8__deleting_dtor(struct class_142080cc8 *this, uint8_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_142080cc8__dtor(this, __noarg, r8, r9) /* likely */;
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
