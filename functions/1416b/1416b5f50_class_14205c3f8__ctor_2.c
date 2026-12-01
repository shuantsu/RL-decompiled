/* class_14205c3f8::class_14205c3f8 (2) @ 0x1416b5f50
 * name: class_14205c3f8::class_14205c3f8 (2) (vtable); C name class_14205c3f8__ctor_2
 * 123 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b5f6a sub_1416c1da0
 *   0x1416b5f76 sub_1416c1e00
 *   0x1416b5f82 sub_1416c1c90
 *   0x1416b5f96 (indirect)
 *   0x1416b5fbb (indirect)
 * tail calls:
 *   class_14205c288::class_14205c288 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205c3f8 g_14205c3f8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14205c3f8 [likely: installs]
 * interface:
 *   signature: void class_14205c3f8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xd0_64 */

struct class_14205cdb0; /* likely: a class, its layout is in types.h */

// 0x1416b5f50 class_14205c3f8__ctor_2 (123 bytes)
// likely: that there is no result (heuristic)
void class_14205c3f8__ctor_2(struct class_14205c3f8 *this)
{
    struct class_14205cdb0 *v1;
    void *v2, *v3, *v5;
    uint32_t v4;

    this->vt = (void *)&g_14205c3f8;
    sub_1416c1da0(this->f0xd0_64);
    sub_1416c1e00(this->f0xd0_64);
    sub_1416c1c90(this->f0xd0_64);
    v1 = (struct class_14205cdb0 *)this->f0xd0_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1) /* likely */;
    }
    v2 = (void *)(this->f0xb8_64 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    class_14205c288__ctor_2((struct class_14205c288 *)this); return;
}
