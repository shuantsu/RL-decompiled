/* class_141a628b0::~class_141a628b0 (deleting) @ 0x1402b0880
 * name: class_141a628b0::~class_141a628b0 (deleting) (vtable); C name class_141a628b0__deleting_dtor
 * 192 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b08ae sub_1402c4290
 *   0x1402b08d9 sub_1402c4290
 *   0x1402b08fb sub_1402c4290
 *   0x1402b0923 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60828 g_141a60828 stored
 * class: class_141a628b0 (slot 0 * destructor of class_141a628b0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a628b0 vtable_141a628b0 [code]
 * interface:
 *   signature: i64@rax class_141a628b0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a628b0; /* likely: a class, its layout is in types.h; fields used here: f0x3c_64, f0x48_64, f0x50_8, f0x5c_64, f0x68_64, f0x70_8, f0x7c_64, f0x88_64, f0x90_8 */

// 0x1402b0880 class_141a628b0__deleting_dtor (192 bytes)
// likely: the result (heuristic)
struct class_141a628b0 *class_141a628b0__deleting_dtor(struct class_141a628b0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    v1 = this->f0x88_64;
    if (v1 != 0 && this->f0x90_8 != 0) {
        sub_1402c4290(v1);
    }
    this->f0x90_8 = 1;
    this->f0x88_64 = 0;
    this->f0x7c_64 = 0;
    v2 = this->f0x68_64;
    if (v2 != 0 && this->f0x70_8 != 0) {
        sub_1402c4290(v2);
    }
    this->f0x70_8 = 1;
    this->f0x68_64 = 0;
    this->f0x5c_64 = 0;
    v3 = this->f0x48_64;
    if (v3 != 0 && this->f0x50_8 != 0) {
        sub_1402c4290(v3);
    }
    this->f0x50_8 = 1;
    this->f0x48_64 = 0;
    this->f0x3c_64 = 0;
    this->vt = (void *)&g_141a60828;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
