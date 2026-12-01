/* class_142075960::~class_142075960 @ 0x1417a42c0
 * name: class_142075960::~class_142075960 (vtable); C name class_142075960__dtor
 * 1301 bytes, 65 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a431c (indirect)
 *   0x1417a4330 (indirect)
 *   0x1417a4361 (indirect)
 *   0x1417a43a0 (indirect)
 *   0x1417a43e0 (indirect)
 *   0x1417a4420 (indirect)
 *   0x1417a4454 (indirect)
 *   0x1417a448f class_1420711e8::class_1420711e8 (2)
 *   0x1417a44a2 (indirect)
 *   0x1417a44b6 (indirect)
 *   0x1417a44ef class_1420711e8::class_1420711e8 (2)
 *   0x1417a4502 (indirect)
 *   0x1417a4516 (indirect)
 *   0x1417a452d (indirect)
 *   0x1417a453f sub_1417c05c0
 *   0x1417a454d sub_1417096b8
 *   0x1417a4564 (indirect)
 *   0x1417a4575 (indirect)
 *   0x1417a45b7 (indirect)
 *   0x1417a45d9 TlsFree (import)
 *   0x1417a45f5 sub_1417bfd90
 *   0x1417a4611 (indirect)
 *   0x1417a4631 sub_1417733d0
 *   0x1417a463e sub_1417733d0
 *   0x1417a465a (indirect)
 *   0x1417a4689 (indirect)
 *   0x1417a46b8 (indirect)
 *   0x1417a46d8 sub_1417733d0
 *   0x1417a46e5 sub_1417733d0
 *   0x1417a46f2 sub_1417733d0
 *   0x1417a46ff sub_1417733d0
 *   0x1417a4718 (indirect)
 *   0x1417a472c sub_1417733d0
 *   0x1417a4745 (indirect)
 *   0x1417a4759 sub_1417733d0
 *   0x1417a4772 (indirect)
 *   0x1417a4795 (indirect)
 * structure: 36 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205c228 g_14205c228 stored
 *   0x1420757f0 g_1420757f0 addr|stored
 *   0x142075910 g_142075910 stored
 *   0x142075960 g_142075960 stored
 *   0x142075a90 g_142075a90 stored
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab70 g_14255ab70 read|write 8
 *   0x14255ab88 g_14255ab88 read 8
 *   0x14255ab90 g_14255ab90 read|write 8
 * destructor of class_142075960 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142075960__dtor(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64, f0x70_64, f0x78_64, f0xa0_64, f0xa8_64, f0xb0_64, … (28 in all) */

struct s_1417a42c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct class_4528 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a42c0_32) == 40, "");

struct class_1420711e8; /* likely: a class, its layout is in types.h */

struct s_1417a42c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct class_4528 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a42c0_33) == 40, "");

struct s_1417c05c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a42c0 class_142075960__dtor (1301 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142075960__dtor(struct class_142075960 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v4, *v5, *v8, *v9, *v12, *v13, *v16, *v17, *v20, *v21, *v24, *v25, *v29, *v31, *v35,
        *v37, *v39, *v40, *v42, *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59;
    uint64_t v2, v7, v11, v15, v19, v23, v27, v33, v44, v46, v48, v50, v52, v54, v56, v58;
    uint32_t v6, v10, v14, v18, v22, v26, v32, v41, v43;
    struct class_1420711e8 *v28;
    struct s_1417a42c0_32 *v30;
    struct class_1420711e8 *v34;
    struct s_1417a42c0_33 *v36;
    struct s_1417c05c0_0 *v38;

    this->vt = (void *)&g_142075960;
    this->f0x8_64 = (uint64_t)&g_142075a90;
    v1 = *(ptr_u *)&g_14255ab70;
    if (v1 != NULL) {
        v2 = *(uint64_u *)v1;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1425578d0;
            VCALL(v3, 5)(v3, v2, a3, a4, 0xfffffffffffffffe) /* likely */;
            *(uint64_u *)v1 = 0;
        }
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v1) /* likely */;
        *(uint64_u *)&g_14255ab70 = 0;
    }
    v5 = (void *)this->f0x10_64;
    v6 = (uint32_t)((this->f0x18_64 - this->f0x10_64) >> 3);
    if (v6 != 0) {
        v7 = v6;
        do {
            v8 = *(ptr_u *)v5;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v5 = v5 + 8;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v9 = (void *)this->f0xa0_64;
    v10 = (uint32_t)((this->f0xa8_64 - this->f0xa0_64) >> 3);
    if (v10 != 0) {
        v11 = v10;
        do {
            v12 = *(ptr_u *)v9;
            if (v12 != NULL) {
                VCALL(v12, 18)(v12, 1) /* likely */;
            }
            v9 = v9 + 8;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v13 = (void *)this->f0xb8_64;
    v14 = (uint32_t)((this->f0xc0_64 - this->f0xb8_64) >> 3);
    if (v14 != 0) {
        v15 = v14;
        do {
            v16 = *(ptr_u *)v13;
            if (v16 != NULL) {
                VCALL(v16, 10)(v16, 1) /* likely */;
            }
            v13 = v13 + 8;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    v17 = (void *)this->f0xd0_64;
    v18 = (uint32_t)((this->f0xd8_64 - this->f0xd0_64) >> 3);
    if (v18 != 0) {
        v19 = v18;
        do {
            v20 = *(ptr_u *)v17;
            if (v20 != NULL) {
                VCALL(v20, 14)(v20, 1) /* likely */;
            }
            v17 = v17 + 8;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    v21 = (void *)this->f0x28_64;
    v22 = (uint32_t)((this->f0x30_64 - this->f0x28_64) >> 3);
    if (v22 != 0) {
        v23 = v22;
        do {
            v24 = *(ptr_u *)v21;
            if (v24 != NULL) {
                VCALL(v24, 4)(v24, 1) /* likely */;
            }
            v21 = v21 + 8;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    v25 = (void *)this->f0x48_64;
    v26 = (uint32_t)((this->f0x50_64 - this->f0x48_64) >> 3);
    if (v26 != 0) {
        v27 = v26;
        do {
            v28 = *(ptr_u *)(*(uint64_u *)v25 + 32);
            if (v28 != NULL) {
                class_1420711e8__ctor_2(v28);
                v29 = *(ptr_u *)&g_1425578d0;
                VCALL(v29, 5)(v29, v28) /* likely */;
            }
            v30 = *(ptr_u *)v25;
            if (v30 != NULL) {
                VCALL(v30, 0)(v30, 1) /* likely */;
            }
            v25 = v25 + 8;
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    v31 = (void *)this->f0x68_64;
    v32 = (uint32_t)((this->f0x70_64 - this->f0x68_64) >> 3);
    if (v32 != 0) {
        v33 = v32;
        do {
            v34 = *(ptr_u *)(*(uint64_u *)v31 + 32);
            if (v34 != NULL) {
                class_1420711e8__ctor_2(v34);
                v35 = *(ptr_u *)&g_1425578d0;
                VCALL(v35, 5)(v35, v34) /* likely */;
            }
            v36 = *(ptr_u *)v31;
            if (v36 != NULL) {
                VCALL(v36, 0)(v36, 1) /* likely */;
            }
            v31 = v31 + 8;
            v33 = v33 - 1;
        } while (v33 != 0);
    }
    v37 = (void *)this->f0xf8_64;
    VCALL(v37, 0)(v37) /* likely */;
    v38 = *(ptr_u *)&g_14255ab90;
    if (v38 != NULL) {
        sub_1417c05c0(v38, __noarg, __noarg, __noarg) /* likely */;
        sub_14038f780();
        *(uint64_u *)&g_14255ab90 = 0;
    }
    v39 = *(ptr_u *)&g_14255ab88;
    v40 = (void *)VCALL(v39, 6)(v39) /* likely */;
    VCALL(v40, 24)(v40, (void *)this + 328) /* likely */;
    if ((uint32_t)((this->f0x118_64 - this->f0x110_64) >> 3) != 0) {
        v41 = 0;
        do {
            v42 = *(ptr_u *)&g_1425578d0;
            VCALL(v42, 5)(v42, *(uint64_u *)(this->f0x110_64 + ((uint64_t)v41 << 3))) /* likely */;
            v43 = v41 + 1;
            v41 = v43;
        } while (v41 < (uint32_t)((this->f0x118_64 - this->f0x110_64) >> 3));
    }
    TlsFree(this->f0x100_32) /* likely */;
    this->f0x148_64 = (uint64_t)&g_142075910;
    sub_1417bfd90((void *)this + 296);
    v44 = this->f0x110_64;
    if (v44 != 0) {
        v45 = *(ptr_u *)&g_1425578d0;
        VCALL(v45, 5)(v45, v44) /* likely */;
        v44 = __clobbered_rdx;
    }
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    sub_1417733d0((void *)this + 264, v44, __noarg, __noarg) /* likely */;
    sub_1417733d0((void *)this + 232, __noarg, __noarg, __noarg) /* likely */;
    v46 = this->f0xd0_64;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_1425578d0;
        VCALL(v47, 5)(v47, v46) /* likely */;
    }
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    v48 = this->f0xb8_64;
    if (v48 != 0) {
        v49 = *(ptr_u *)&g_1425578d0;
        VCALL(v49, 5)(v49, v48) /* likely */;
    }
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    v50 = this->f0xa0_64;
    if (v50 != 0) {
        v51 = *(ptr_u *)&g_1425578d0;
        VCALL(v51, 5)(v51, v50) /* likely */;
        v50 = __clobbered_rdx;
    }
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    sub_1417733d0((void *)this + 152, v50, __noarg, __noarg) /* likely */;
    sub_1417733d0((void *)this + 144, __noarg, __noarg, __noarg) /* likely */;
    sub_1417733d0((void *)this + 136, __noarg, __noarg, __noarg) /* likely */;
    sub_1417733d0((void *)this + 128, __noarg, __noarg, __noarg) /* likely */;
    v52 = this->f0x68_64;
    if (v52 != 0) {
        v53 = *(ptr_u *)&g_1425578d0;
        VCALL(v53, 5)(v53, v52) /* likely */;
        v52 = __clobbered_rdx;
    }
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    sub_1417733d0((void *)this + 96, v52, __noarg, __noarg) /* likely */;
    v54 = this->f0x48_64;
    if (v54 != 0) {
        v55 = *(ptr_u *)&g_1425578d0;
        VCALL(v55, 5)(v55, v54) /* likely */;
        v54 = __clobbered_rdx;
    }
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    sub_1417733d0((void *)this + 64, v54, __noarg, __noarg) /* likely */;
    v56 = this->f0x28_64;
    if (v56 != 0) {
        v57 = *(ptr_u *)&g_1425578d0;
        VCALL(v57, 5)(v57, v56) /* likely */;
    }
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    v58 = this->f0x10_64;
    if (v58 != 0) {
        v59 = *(ptr_u *)&g_1425578d0;
        VCALL(v59, 5)(v59, v58) /* likely */;
    }
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x8_64 = (uint64_t)&g_14205c228;
    this->vt = (void *)&g_1420757f0;
    return;
}
