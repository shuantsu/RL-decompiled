/* class_14209a340::class_14209a340 (2) @ 0x1418ab860
 * name: class_14209a340::class_14209a340 (2) (vtable); C name class_14209a340__ctor_2
 * 253 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ab8b6 (indirect)
 *   0x1418ab8f2 (indirect)
 *   0x1418ab915 (indirect)
 *   0x1418ab938 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209a340 g_14209a340 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_14209a340 [likely: installs]
 * interface:
 *   signature: void class_14209a340__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x1418ab860 class_14209a340__ctor_2 (253 bytes)
// likely: that there is no result (heuristic)
void class_14209a340__ctor_2(struct class_14209a340 *this)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v7, v9;
    void *v4, *v6, *v8, *v10;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14209a340;
    v1 = (uint32_t)((this->f0x30_64 - this->f0x28_64) >> 3);
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x28_64);
            if (v4 != NULL) {
                VCALL(v4, 141)(v4, 1) /* likely */;
                *(uint64_u *)(v2 + this->f0x28_64) = 0;
            }
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    this->f0x30_64 = this->f0x28_64;
    this->f0x18_64 = this->f0x10_64;
    v5 = this->f0x40_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
    }
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    v7 = this->f0x28_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v7) /* likely */;
    }
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    v9 = this->f0x10_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1425578d0;
        VCALL(v10, 5)(v10, v9) /* likely */;
    }
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    return;
}
