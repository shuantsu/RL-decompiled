/* class_1420738e0::~class_1420738e0 @ 0x141773580
 * name: class_1420738e0::~class_1420738e0 (vtable); C name class_1420738e0__dtor
 * 171 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417735a8 sub_141773420
 *   0x1417735bd (indirect)
 *   0x1417735c8 sub_1417734d0
 *   0x1417735d5 sub_1417733d0
 *   0x1417735f1 (indirect)
 *   0x141773610 class_142073888::~class_142073888
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073780 g_142073780 addr|stored
 *   0x1420738e0 g_1420738e0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * destructor of class_1420738e0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420738e0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x80b0_64, f0x80b8_64, f0x80c0_64 */

// 0x141773580 class_1420738e0__dtor (171 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__dtor(struct class_1420738e0 *this)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420738e0;
    v1 = (void *)this + 0x80c8;
    sub_141773420(v1);
    v2 = (void *)this->f0x8080_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    sub_1417734d0(v1);
    sub_1417733d0(v1, __noarg, __noarg, __noarg) /* likely */;
    v3 = this->f0x80b0_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
    }
    this->f0x80b0_64 = 0;
    this->f0x80b8_64 = 0;
    this->f0x80c0_64 = 0;
    class_142073888__dtor((struct class_142073888 *)((uint64_t)this + 8));
    this->vt = (void *)&g_142073780;
    return;
}
