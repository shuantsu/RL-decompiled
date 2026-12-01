/* class_141a629f8::~class_141a629f8 (deleting) @ 0x1402c3260
 * name: class_141a629f8::~class_141a629f8 (deleting) (vtable); C name class_141a629f8__deleting_dtor
 * 170 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c3298 (indirect)
 *   0x1402c32c4 (indirect)
 *   0x1402c32ed sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 *   0x141a629f8 g_141a629f8 stored
 *   0x1422ac058 g_1422ac058 read 8
 *   0x1423b075c g_1423b075c read|write 4
 * class: class_141a629f8 (slot 0 * destructor of class_141a629f8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a629f8 vtable_141a629f8 [code]
 * interface:
 *   signature: i64@rax class_141a629f8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a629f8; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x18_64, f0x20_8, f0x54_64, f0x60_64, f0x68_8 */

// 0x1402c3260 class_141a629f8__deleting_dtor (170 bytes)
// likely: the result (heuristic)
struct class_141a629f8 *class_141a629f8__deleting_dtor(struct class_141a629f8 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141a629f8;
    v1 = this->f0x60_64;
    if (v1 != 0 && this->f0x68_8 != 0) {
        *(uint32_u *)&g_1423b075c = *(uint32_u *)&g_1423b075c + 1;
        ((fn_t)*(uint64_u *)&g_1422ac058)(v1) /* likely */;
    }
    this->f0x68_8 = 1;
    this->f0x60_64 = 0;
    this->f0x54_64 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0 && this->f0x20_8 != 0) {
        *(uint32_u *)&g_1423b075c = *(uint32_u *)&g_1423b075c + 1;
        ((fn_t)*(uint64_u *)&g_1422ac058)(v2) /* likely */;
    }
    this->f0x20_8 = 1;
    this->f0x18_64 = 0;
    this->f0xc_64 = 0;
    this->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
