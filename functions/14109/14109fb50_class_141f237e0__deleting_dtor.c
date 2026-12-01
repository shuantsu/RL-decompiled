/* class_141f237e0::~class_141f237e0 (deleting) @ 0x14109fb50
 * name: class_141f237e0::~class_141f237e0 (deleting) (vtable); C name class_141f237e0__deleting_dtor
 * 159 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109fb8b sub_14109f660
 *   0x14109fbb2 (indirect)
 *   0x14109fbbc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14109fbc4 class_141f22348::~class_141f22348
 *   0x14109fbd7 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f237e0 g_141f237e0 stored
 *   0x141f23908 g_141f23908 stored
 * class: class_141f237e0 (slot 10 * destructor of class_141f237e0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 10 of 0x141f237e0 vtable_141f237e0 [code]
 * interface:
 *   signature: i64@rax class_141f237e0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x98_64 */

struct class_141f22c48; /* likely: a class, its layout is in types.h; fields used here: f0x24_32 */

// 0x14109fb50 class_141f237e0__deleting_dtor (159 bytes)
// likely: the result (heuristic)
struct class_141f237e0 *class_141f237e0__deleting_dtor(struct class_141f237e0 *this, uint8_t a2)
{
    struct class_141f22c48 *v1;
    void *v2;
    uint32_t v3;

    this->vt = (void *)&g_141f237e0;
    this->class_141f1c4a0_base.vt = (void *)&g_141f23908;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    sub_14109f660((void *)this + 160);
    v1 = (struct class_141f22c48 *)this->f0x98_64;
    if (v1 != NULL) {
        v2 = (void *)v1 + 16;
        v3 = v1->f0x24_32;
        v1->f0x24_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 3)(v2) /* likely */;
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    class_141f22348__dtor((struct class_141f22348 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
