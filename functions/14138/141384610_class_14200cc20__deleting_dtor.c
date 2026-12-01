/* class_14200cc20::~class_14200cc20 (deleting) @ 0x141384610
 * name: class_14200cc20::~class_14200cc20 (deleting) (vtable); C name class_14200cc20__deleting_dtor
 * 117 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141384649 (indirect)
 *   0x141384657 sub_1413c61e0
 *   0x14138465f class_14200c4c0::~class_14200c4c0
 *   0x141384672 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cc20 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x14200cc20 vtable_14200cc20 [code]
 * interface:
 *   signature: i64@rax class_14200cc20__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cc20; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x90_8, f0x90_64 */

// 0x141384610 class_14200cc20__deleting_dtor (117 bytes)
// likely: the result (heuristic)
struct class_14200cc20 *class_14200cc20__deleting_dtor(struct class_14200cc20 *this, uint8_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if ((this->f0x90_8 & 1) != 0) {
        v1 = (void *)(this->f0x90_64 & 0xfffffffffffffffe);
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v2 - 1;
        if (v2 == 1) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
        }
    }
    if (this->f0x40_64 != 0) {
        sub_1413c61e0((void *)this + 64);
    }
    class_14200c4c0__dtor((struct class_14200c4c0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
