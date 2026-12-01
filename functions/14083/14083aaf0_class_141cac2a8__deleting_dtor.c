/* class_141cac2a8::~class_141cac2a8 (deleting) @ 0x14083aaf0
 * name: class_141cac2a8::~class_141cac2a8 (deleting) (vtable); C name class_141cac2a8__deleting_dtor
 * 134 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083ab09 sub_1405535e0
 *   0x14083ab2b (indirect)
 *   0x14083ab45 (indirect)
 *   0x14083ab4f class_141b7b258::~class_141b7b258
 *   0x14083ab63 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141cac2a8 g_141cac2a8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141cac2a8 (slot 0 * destructor of class_141cac2a8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141cac2a8 vtable_141cac2a8 [code]
 * interface:
 *   signature: i64@rax class_141cac2a8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cac2a8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x14083aaf0 class_141cac2a8__deleting_dtor (134 bytes)
// likely: the result (heuristic)
struct class_141cac2a8 *class_141cac2a8__deleting_dtor(struct class_141cac2a8 *this, uint8_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    this->vt = (void *)&g_141cac2a8;
    sub_1405535e0(this);
    this->vt = (void *)&g_141b7b2c0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 242)(v2, v1) /* likely */;
    }
    v3 = this->f0x28_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 226)(v4, v3) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
