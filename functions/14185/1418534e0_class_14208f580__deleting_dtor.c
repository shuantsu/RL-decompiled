/* class_14208f580::~class_14208f580 (deleting) @ 0x1418534e0
 * name: class_14208f580::~class_14208f580 (deleting) (vtable); C name class_14208f580__deleting_dtor
 * 160 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185351f (indirect)
 *   0x141853526 sub_141853410
 *   0x141853530 class_14208bc40::class_14208bc40 (2)
 *   0x141853559 (indirect)
 *   0x141853567 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208c238 g_14208c238 stored
 *   0x14208f580 g_14208f580 stored
 *   0x14208f680 g_14208f680 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14208f580 (slot 0 * destructor of class_14208f580 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x14208f580 vtable_14208f580 [code]
 * interface:
 *   signature: i64@rax class_14208f580__deleting_dtor(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208f580; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_64 */

// 0x1418534e0 class_14208f580__deleting_dtor (160 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_14208f580 *class_14208f580__deleting_dtor(struct class_14208f580 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;

    this->vt = (void *)&g_14208f580;
    this->f0x18_64 = (uint64_t)&g_14208f680;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 10)(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    sub_141853410(this) /* likely */;
    class_14208bc40__ctor_2((struct class_14208bc40 *)&this->f0x18_64);
    this->vt = (void *)&g_14208c238;
    if (((uint8_t)a2 & 1) != 0) {
        if (((uint8_t)a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v2 = *(ptr_u *)&g_1425578d0;
            VCALL(v2, 5)(v2, this) /* likely */;
        }
    }
    return this;
}
