/* class_1420a5800::~class_1420a5800 (deleting) @ 0x141968f90
 * name: class_1420a5800::~class_1420a5800 (deleting) (vtable); C name class_1420a5800__deleting_dtor
 * 107 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141968fc9 sub_141856590
 *   0x141968fe7 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073780 g_142073780 stored
 *   0x1420a5800 g_1420a5800 stored
 * class: class_1420a5800 (slot 25 * destructor of class_1420a5800 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 25 of 0x1420a5800 vtable_1420a5800 [code]
 * interface:
 *   signature: i64@rax class_1420a5800__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x10a_16 */

// 0x141968f90 class_1420a5800__deleting_dtor (107 bytes)
// likely: the result (heuristic)
struct class_1420a5800 *class_1420a5800__deleting_dtor(struct class_1420a5800 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a5800;
    v1 = (void *)this->f0x100_64;
    if (v1 != NULL) {
        sub_141856590(v1, (uint64_t)this->f0x10a_16 << 1);
    }
    this->vt = (void *)&g_142073780;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
