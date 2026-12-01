/* class_141b78cc8::~class_141b78cc8 (deleting) @ 0x1403c7330
 * name: class_141b78cc8::~class_141b78cc8 (deleting) (vtable); C name class_141b78cc8__deleting_dtor
 * 102 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c7353 FlushFileBuffers (import)
 *   0x1403c735d CloseHandle (import)
 *   0x1403c7383 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141b78cc8 g_141b78cc8 stored
 * class: class_141b78cc8 (slot 1 * destructor of class_141b78cc8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141b78cc8 vtable_141b78cc8 [code]
 * interface:
 *   signature: i64@rax class_141b78cc8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78cc8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1403c7330 class_141b78cc8__deleting_dtor (102 bytes)
// likely: the result (heuristic)
struct class_141b78cc8 *class_141b78cc8__deleting_dtor(struct class_141b78cc8 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141b78cc8;
    v1 = this->f0x18_64;
    if (v1 != -1) {
        FlushFileBuffers(v1) /* likely */;
        CloseHandle(this->f0x18_64) /* likely */;
        this->f0x18_64 = 0xffffffffffffffff;
    }
    this->vt = (void *)&g_141a68160;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
