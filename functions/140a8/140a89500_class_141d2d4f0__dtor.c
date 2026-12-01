/* class_141d2d4f0::~class_141d2d4f0 @ 0x140a89500
 * name: class_141d2d4f0::~class_141d2d4f0 (vtable); C name class_141d2d4f0__dtor
 * 557 bytes, 31 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a89529 (indirect)
 *   0x140a89546 (indirect)
 *   0x140a89563 (indirect)
 *   0x140a89580 (indirect)
 *   0x140a8959d (indirect)
 *   0x140a895ba (indirect)
 *   0x140a895da void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a895f6 (indirect)
 *   0x140a89613 (indirect)
 *   0x140a89630 (indirect)
 *   0x140a8964d (indirect)
 *   0x140a8966a (indirect)
 *   0x140a89687 (indirect)
 *   0x140a896a7 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a896c3 (indirect)
 *   0x140a896e0 (indirect)
 *   0x140a896fd (indirect)
 *   0x140a8971a void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2d4f0 g_141d2d4f0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141d2d4f0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d2d4f0__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2d4f0; /* likely: a class, its layout is in types.h; fields used here: f0x198_64, f0x1a0_64, f0x1a8_64, f0xb00_64, f0xb20_64, f0xb28_64, f0xb30_64, f0xb38_64, f0xb40_64, f0xb58_64, f0xb60_64, f0xb68_64, f0xb78_64, f0xb80_64, f0xb88_64 */

// 0x140a89500 class_141d2d4f0__dtor (557 bytes)
// likely: that there is no result (heuristic)
void class_141d2d4f0__dtor(struct class_141d2d4f0 *this)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30;

    this->vt = (void *)&g_141d2d4f0;
    v1 = this->f0xb88_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    v3 = this->f0xb80_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 222)(v4, v3) /* likely */;
    }
    v5 = this->f0xb78_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 225)(v6, v5) /* likely */;
    }
    v7 = this->f0xb68_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 227)(v8, v7) /* likely */;
    }
    v9 = this->f0xb60_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 222)(v10, v9) /* likely */;
    }
    v11 = this->f0xb58_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 225)(v12, v11) /* likely */;
    }
    eh_vector_destructor_iterator((void *)this + 2888, 8, 2, sub_1402d3850);
    v13 = this->f0xb40_64;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 225)(v14, v13) /* likely */;
    }
    v15 = this->f0xb38_64;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 225)(v16, v15) /* likely */;
    }
    v17 = this->f0xb30_64;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 225)(v18, v17) /* likely */;
    }
    v19 = this->f0xb28_64;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 225)(v20, v19) /* likely */;
    }
    v21 = this->f0xb20_64;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 225)(v22, v21) /* likely */;
    }
    v23 = this->f0xb00_64;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 227)(v24, v23) /* likely */;
    }
    eh_vector_destructor_iterator((void *)this + 440, 32, 73, sub_140a894a0);
    v25 = this->f0x1a8_64;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 219)(v26, v25) /* likely */;
    }
    v27 = this->f0x1a0_64;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 219)(v28, v27) /* likely */;
    }
    v29 = this->f0x198_64;
    if (v29 != 0) {
        v30 = *(ptr_u *)&g_1424f43b0;
        VCALL(v30, 219)(v30, v29) /* likely */;
    }
    eh_vector_destructor_iterator((void *)this + 48, 120, 2, class_141b7b2c0__dtor);
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
