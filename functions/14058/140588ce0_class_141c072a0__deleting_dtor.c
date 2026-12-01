/* class_141c072a0::~class_141c072a0 (deleting) @ 0x140588ce0
 * name: class_141c072a0::~class_141c072a0 (deleting) (vtable); C name class_141c072a0__deleting_dtor
 * 184 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140588d05 (indirect)
 *   0x140588d2a (indirect)
 *   0x140588d4e (indirect)
 *   0x140588d68 (indirect)
 *   0x140588d72 class_141b7b258::~class_141b7b258
 *   0x140588d85 sub_1417096b8
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141c070f0 g_141c070f0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c072a0 (slot 0 * destructor of class_141c072a0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c072a0 vtable_141c072a0 [code]
 * interface:
 *   signature: i64@rax class_141c072a0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c072a0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x68_64, f0x70_64, f0xa8_64 */

// 0x140588ce0 class_141c072a0__deleting_dtor (184 bytes)
// likely: the result (heuristic)
struct class_141c072a0 *class_141c072a0__deleting_dtor(struct class_141c072a0 *this, uint8_t a2)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4, *v6, *v8;

    v1 = this->f0xa8_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 225)(v2, v1) /* likely */;
    }
    this->f0x68_64 = (uint64_t)&g_141c070f0;
    v3 = this->f0x70_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 227)(v4, v3) /* likely */;
    }
    this->vt = (void *)&g_141b7b2c0;
    v5 = this->f0x30_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 242)(v6, v5) /* likely */;
    }
    v7 = this->f0x28_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 226)(v8, v7) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
