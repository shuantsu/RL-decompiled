/* class_141b7b220::~class_141b7b220 (deleting) @ 0x1403def00
 * name: class_141b7b220::~class_141b7b220 (deleting) (vtable); C name class_141b7b220__deleting_dtor
 * 157 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403def2c (indirect)
 *   0x1403def38 WaitForSingleObject (import)
 *   0x1403def42 CloseHandle (import)
 *   0x1403def67 (indirect)
 *   0x1403def8a sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b080 g_141b7b080 stored
 *   0x141b7b220 g_141b7b220 stored
 * class: class_141b7b220 (slot 0 * destructor of class_141b7b220 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b7b220 vtable_141b7b220 [code]
 * interface:
 *   signature: i64@rax class_141b7b220__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1c_32 */

// 0x1403def00 class_141b7b220__deleting_dtor (157 bytes)
// likely: the result (heuristic)
struct class_141b7b220 *class_141b7b220__deleting_dtor(struct class_141b7b220 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_141b7b220;
    if (this->f0x8_64 != 0) {
        v1 = (void *)this->f0x10_64;
        if (v1 != NULL) {
            VCALL(v1, 2)(v1) /* likely */;
        }
        WaitForSingleObject(this->f0x8_64, 0xffffffff) /* likely */;
        CloseHandle(this->f0x8_64) /* likely */;
        this->f0x8_64 = 0;
        v2 = (void *)this->f0x10_64;
        if (v2 != NULL && this->f0x1c_32 == 1) {
            VCALL(v2, 4)(v2, 1) /* likely */;
            this->f0x10_64 = 0;
        }
    }
    this->vt = (void *)&g_141b7b080;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
