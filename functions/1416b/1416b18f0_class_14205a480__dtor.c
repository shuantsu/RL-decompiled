/* class_14205a480::~class_14205a480 @ 0x1416b18f0
 * name: class_14205a480::~class_14205a480 (vtable); C name class_14205a480__dtor
 * 224 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b1918 (indirect)
 *   0x1416b192b (indirect)
 *   0x1416b1951 (indirect)
 *   0x1416b1975 (indirect)
 *   0x1416b1999 (indirect)
 *   0x1416b19bb (indirect)
 * tail calls:
 *   class_142012460::~class_142012460
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205a480 g_14205a480 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14205a480 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14205a480__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x88_64, f0x90_64, f0x98_64, f0xb0_64 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

struct class_14205a5d0; /* likely: a class, its layout is in types.h */

// 0x1416b18f0 class_14205a480__dtor (224 bytes)
// likely: that there is no result (heuristic)
void class_14205a480__dtor(struct class_14205a480 *this)
{
    struct class_14205c3f8 *v1;
    struct class_14205a5d0 *v2;
    void *v3, *v4, *v6, *v7, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v18;
    uint32_t v5, v9, v13, v17;

    this->vt = (void *)&g_14205a480;
    v1 = (struct class_14205c3f8 *)this->f0x70_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1) /* likely */;
    }
    v2 = (struct class_14205a5d0 *)this->f0x78_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1) /* likely */;
    }
    v3 = (void *)(this->f0xb0_64 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    v7 = (void *)(this->f0x98_64 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    v11 = (void *)(this->f0x90_64 & 0xfffffffffffffffc);
    v12 = v11 + 8;
    v13 = *(uint32_u *)v12;
    *(uint32_u *)v12 = v13 - 1;
    if (v13 == 1) {
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, v11) /* likely */;
    }
    v15 = (void *)(this->f0x88_64 & 0xfffffffffffffffc);
    v16 = v15 + 8;
    v17 = *(uint32_u *)v16;
    *(uint32_u *)v16 = v17 - 1;
    if (v17 == 1) {
        v18 = *(ptr_u *)&g_14251f348;
        VCALL(v18, 12)(v18, v15) /* likely */;
    }
    class_142012460__dtor((struct class_142012460 *)this); return;
}
