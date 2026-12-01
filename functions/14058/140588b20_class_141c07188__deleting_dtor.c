/* class_141c07188::~class_141c07188 (deleting) @ 0x140588b20
 * name: class_141c07188::~class_141c07188 (deleting) (vtable); C name class_141c07188__deleting_dtor
 * 144 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140588b42 (indirect)
 *   0x140588b66 (indirect)
 *   0x140588b80 (indirect)
 *   0x140588b8a class_141b7b258::~class_141b7b258
 *   0x140588b9d sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c07188 (slot 0 * destructor of class_141c07188 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c07188 vtable_141c07188 [code]
 * interface:
 *   signature: i64@rax class_141c07188__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07188; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x70_64 */

// 0x140588b20 class_141c07188__deleting_dtor (144 bytes)
// likely: the result (heuristic)
struct class_141c07188 *class_141c07188__deleting_dtor(struct class_141c07188 *this, uint8_t a2)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;

    v1 = this->f0x70_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 225)(v2, v1) /* likely */;
    }
    this->vt = (void *)&g_141b7b2c0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 242)(v4, v3) /* likely */;
    }
    v5 = this->f0x28_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 226)(v6, v5) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
