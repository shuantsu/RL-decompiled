/* class_1420a4200::~class_1420a4200 (deleting) @ 0x14194ea80
 * name: class_1420a4200::~class_1420a4200 (deleting) (vtable); C name class_1420a4200__deleting_dtor
 * 115 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194eac1 sub_141856590
 *   0x14194eadf sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071ec8 g_142071ec8 stored
 *   0x1420a4200 g_1420a4200 stored
 * class: class_1420a4200 (slot 9 * destructor of class_1420a4200 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 9 of 0x1420a4200 vtable_1420a4200 [code]
 * interface:
 *   signature: i64@rax class_1420a4200__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4200; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x50_64, f0x5a_16 */

// 0x14194ea80 class_1420a4200__deleting_dtor (115 bytes)
// likely: the result (heuristic)
struct class_1420a4200 *class_1420a4200__deleting_dtor(struct class_1420a4200 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a4200;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        sub_141856590(v1, (uint64_t)this->f0x5a_16 << 1);
    }
    this->vt = (void *)&g_142071ec8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
