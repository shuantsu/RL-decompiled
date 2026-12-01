/* class_14207a300::~class_14207a300 (deleting) @ 0x1417d7f00
 * name: class_14207a300::~class_14207a300 (deleting) (vtable); C name class_14207a300__deleting_dtor
 * 64 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d7f32 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc stored
 *   0x14207a2e8 g_14207a2e8 stored
 * class: class_14207a300 (slot 0 * destructor of class_14207a300 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14207a300 vtable_14207a300 [code]
 * interface:
 *   signature: i64@rax class_14207a300__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a300; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xc0_64 */

// 0x1417d7f00 class_14207a300__deleting_dtor (64 bytes)
// likely: the result (heuristic)
struct class_14207a300 *class_14207a300__deleting_dtor(struct class_14207a300 *this, uint8_t a2)
{
    this->f0xc0_64 = (uint64_t)&g_14207a2e8;
    this->f0xa0_64 = (uint64_t)&g_14207a2e8;
    this->vt = (void *)&vtable_NxShapeDesc;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
