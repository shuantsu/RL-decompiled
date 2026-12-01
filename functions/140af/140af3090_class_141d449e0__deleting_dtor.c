/* class_141d449e0::~class_141d449e0 (deleting) @ 0x140af3090
 * name: class_141d449e0::~class_141d449e0 (deleting) (vtable); C name class_141d449e0__deleting_dtor
 * 108 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af30a9 sub_1405535e0
 *   0x140af30cb (indirect)
 *   0x140af30d5 class_141b7b258::~class_141b7b258
 *   0x140af30e9 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d448d8 g_141d448d8 stored
 *   0x141d449e0 g_141d449e0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d449e0 (slot 0 * destructor of class_141d449e0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d449e0 vtable_141d449e0 [code]
 * interface:
 *   signature: i64@rax class_141d449e0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d449e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140af3090 class_141d449e0__deleting_dtor (108 bytes)
// likely: the result (heuristic)
struct class_141d449e0 *class_141d449e0__deleting_dtor(struct class_141d449e0 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_141d449e0;
    sub_1405535e0(this);
    this->vt = (void *)&g_141d448d8;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 237)(v2, v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
