/* virtual void* _com_error::`vector deleting destructor'(unsigned int) @ 0x14172f580
 * name: ??_E_com_error@@UEAAPEAXI@Z (library signature, likely: MSVC 14.44 comsuppw); C name _com_error__vector_deleting_destructor
 * library signature: code; its calls not checked
 * 96 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f5a9 sub_1419b6040
 *   0x14172f5b8 LocalFree (import)
 *   0x14172f5cd sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206f160 g_14206f160 stored
 * class: class_14206f160 (slot 0 * destructor of class_14206f160 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14206f160 vtable_14206f160 [code]
 * interface:
 *   signature: i64@rax _com_error__vector_deleting_destructor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14206f160; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x14172f580 _com_error__vector_deleting_destructor (96 bytes)
// likely: the result (heuristic)
struct class_14206f160 *_com_error__vector_deleting_destructor(struct class_14206f160 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_14206f160;
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = this->f0x18_64;
    if (v2 != 0) {
        LocalFree(v2) /* likely */;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
