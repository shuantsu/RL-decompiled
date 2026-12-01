/* class_1420711e8::class_1420711e8 (2) @ 0x14174f680
 * name: class_1420711e8::class_1420711e8 (2) (vtable); C name class_1420711e8__ctor_2
 * 682 bytes, 30 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174f6fd (indirect)
 *   0x14174f720 (indirect)
 *   0x14174f73d (indirect)
 *   0x14174f77e (indirect)
 *   0x14174f7ad (indirect)
 *   0x14174f7dc (indirect)
 *   0x14174f7fc sub_14174ab00
 *   0x14174f818 (indirect)
 *   0x14174f847 (indirect)
 *   0x14174f873 (indirect)
 *   0x14174f896 (indirect)
 *   0x14174f8b9 (indirect)
 *   0x14174f8dc (indirect)
 *   0x14174f8ff (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420711e8 g_1420711e8 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_1420711e8 [likely: installs]
 * interface:
 *   signature: void class_1420711e8__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (30 in all) */

struct s_14174f680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174f680_32) == 56, "");

// 0x14174f680 class_1420711e8__ctor_2 (682 bytes)
// likely: that there is no result (heuristic)
void class_1420711e8__ctor_2(struct class_1420711e8 *this)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint32_t v1, v9;
    uint64_t v2, v4, v6, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28;
    struct s_14174f680_32 *v3;
    void *v5, *v7, *v8, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420711e8;
    if ((uint32_t)((this->f0xa0_64 - this->f0x98_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            v3 = *(ptr_u *)(v2 + this->f0x98_64);
            if (v3 == NULL) goto continue_b8;
            v4 = v3->f0x20_64;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_1425578d0;
                VCALL(v5, 5)(v5, v4) /* likely */;
            }
            v3->f0x20_64 = 0;
            v3->f0x28_64 = 0;
            v3->f0x30_64 = 0;
            v6 = v3->f0x8_64;
            if (v6 != 0) {
                v7 = *(ptr_u *)&g_1425578d0;
                VCALL(v7, 5)(v7, v6) /* likely */;
            }
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v8 = *(ptr_u *)&g_1425578d0;
            VCALL(v8, 5)(v8, v3) /* likely */;
            *(uint64_u *)(v2 + this->f0x98_64) = 0;
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
        continue_b8:
            v9 = v1 + 1;
            v1 = v9;
        } while (v1 < (uint32_t)((this->f0xa0_64 - this->f0x98_64) >> 3));
    }
    v10 = this->f0x3a0_64;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1425578d0;
        VCALL(v11, 5)(v11, v10) /* likely */;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    this->f0x3a0_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_64 = 0;
    v12 = this->f0x388_64;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1425578d0;
        VCALL(v13, 5)(v13, v12) /* likely */;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    this->f0x388_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    v14 = this->f0x370_64;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1425578d0;
        VCALL(v15, 5)(v15, v14) /* likely */;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    this->f0x370_64 = 0;
    this->f0x378_64 = 0;
    this->f0x380_64 = 0;
    sub_14174ab00((void *)this + 176, __noarg, r8, r9) /* likely */;
    v16 = this->f0x98_64;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1425578d0;
        VCALL(v17, 5)(v17, v16) /* likely */;
    }
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    v18 = this->f0x80_64;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1425578d0;
        VCALL(v19, 5)(v19, v18) /* likely */;
    }
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    v20 = this->f0x68_64;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1425578d0;
        VCALL(v21, 5)(v21, v20) /* likely */;
    }
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    v22 = this->f0x50_64;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1425578d0;
        VCALL(v23, 5)(v23, v22) /* likely */;
    }
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    v24 = this->f0x38_64;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_1425578d0;
        VCALL(v25, 5)(v25, v24) /* likely */;
    }
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    v26 = this->f0x20_64;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_1425578d0;
        VCALL(v27, 5)(v27, v26) /* likely */;
    }
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    v28 = this->f0x8_64;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1425578d0;
        VCALL(v29, 5)(v29, v28) /* likely */;
    }
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    return;
}
