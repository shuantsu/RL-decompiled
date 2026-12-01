/* class_14209ad88::class_14209ad88 (2) @ 0x1418c8850
 * name: class_14209ad88::class_14209ad88 (2) (vtable); C name class_14209ad88__ctor_2
 * 541 bytes, 23 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c8892 (indirect)
 *   0x1418c88c3 (indirect)
 *   0x1418c88f2 (indirect)
 *   0x1418c8921 (indirect)
 *   0x1418c8950 (indirect)
 *   0x1418c897f (indirect)
 *   0x1418c89ae (indirect)
 *   0x1418c89dd (indirect)
 *   0x1418c8a09 (indirect)
 *   0x1418c8a2f (indirect)
 *   0x1418c8a52 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209ad88 g_14209ad88 stored
 *   0x14209add0 g_14209add0 addr|stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_14209ad88 [likely: installs]
 * interface:
 *   signature: i64@rax class_14209ad88__ctor_2(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, … (34 in all) */

// 0x1418c8850 class_14209ad88__ctor_2 (541 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_14209ad88__ctor_2(struct class_14209ad88 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22;
    void *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23;

    this->vt = (void *)&g_14209ad88;
    this->f0x8_64 = (uint64_t)&g_14209add0;
    v1 = this->f0x148_64;
    if (v1 == 0) {
        v2 = (uint64_t)&g_14209add0;
    } else {
        v3 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v3, 5)(v3, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    v4 = this->f0x130_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v5, 5)(v5, v4) /* likely */;
    }
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    v6 = this->f0x118_64;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v7, 5)(v7, v6) /* likely */;
    }
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    v8 = this->f0x100_64;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v9, 5)(v9, v8) /* likely */;
    }
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    v10 = this->f0xd0_64;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v11, 5)(v11, v10) /* likely */;
    }
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    v12 = this->f0xb8_64;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v13, 5)(v13, v12) /* likely */;
    }
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    v14 = this->f0xa0_64;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v15, 5)(v15, v14) /* likely */;
    }
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    v16 = this->f0x88_64;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v17, 5)(v17, v16) /* likely */;
    }
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    v18 = this->f0x70_64;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v19, 5)(v19, v18) /* likely */;
    }
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    v20 = this->f0x58_64;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v21, 5)(v21, v20) /* likely */;
    }
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    v22 = this->f0x10_64;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v23, 5)(v23, v22) /* likely */;
    }
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    return v2;
}
