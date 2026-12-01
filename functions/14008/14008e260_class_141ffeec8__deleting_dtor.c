/* class_141ffeec8::~class_141ffeec8 (deleting) @ 0x14008e260
 * name: class_141ffeec8::~class_141ffeec8 (deleting) (vtable); C name class_141ffeec8__deleting_dtor
 * 77 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008e2b0
 * calls:
 *   0x14008e294 (indirect)
 *   0x14008e29d sub_14038f780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 * class: class_141ffeec8 (slot 0 * destructor of class_141ffeec8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ffeec8 vtable_141ffeec8 [code]
 * interface:
 *   signature: i64@rax class_141ffeec8__deleting_dtor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffeec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14008e260 class_141ffeec8__deleting_dtor (77 bytes)
// likely: the result (heuristic)
struct class_141ffeec8 *class_141ffeec8__deleting_dtor(struct class_141ffeec8 *this, uint32_t a2)
{
    void *v1;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    this->vt = (void *)&g_141ffeec8;
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return this;
}
