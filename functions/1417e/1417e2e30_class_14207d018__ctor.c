/* class_14207d018::class_14207d018 @ 0x1417e2e30
 * name: class_14207d018::class_14207d018 (vtable); C name class_14207d018__ctor
 * 2133 bytes, 95 blocks, 500 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e2e7c (indirect)
 *   0x1417e2eb0 (indirect)
 *   0x1417e2eeb class_142090958::class_142090958 (2)
 *   0x1417e2efe (indirect)
 *   0x1417e2f12 sub_141858660
 *   0x1417e2f27 sub_1418028d0
 *   0x1417e2f3a (indirect)
 *   0x1417e2f54 (indirect)
 *   0x1417e2f68 sub_1417ea540
 *   0x1417e2f7b (indirect)
 *   0x1417e2ffe (indirect)
 *   0x1417e301e sub_1417e76b0
 *   0x1417e3033 sub_14187e500
 *   0x1417e3046 (indirect)
 *   0x1417e3060 sub_141864110
 *   0x1417e3073 (indirect)
 *   0x1417e308d sub_1417d7100
 *   0x1417e30a0 (indirect)
 *   0x1417e30ba sub_1417ea690
 *   0x1417e30cd (indirect)
 *   0x1417e30e7 sub_1417ea8d0
 *   0x1417e30ff (indirect)
 *   0x1417e3113 (indirect)
 *   0x1417e3134 (indirect)
 *   0x1417e3163 (indirect)
 *   0x1417e3192 (indirect)
 *   0x1417e31c1 (indirect)
 *   0x1417e31f0 (indirect)
 *   0x1417e321f (indirect)
 *   0x1417e324e (indirect)
 *   0x1417e327d (indirect)
 *   0x1417e32ac (indirect)
 *   0x1417e32db (indirect)
 *   0x1417e32fb sub_1417ea730
 *   0x1417e3317 (indirect)
 *   0x1417e3346 (indirect)
 *   0x1417e3375 (indirect)
 *   0x1417e3395 sub_14180a0f0
 *   0x1417e33a2 sub_141858640
 *   0x1417e33be (indirect)
 *   0x1417e33de class_142090958::class_142090958 (2)
 *   0x1417e33eb sub_1417733d0
 *   0x1417e33f8 sub_1418578b0
 *   0x1417e3414 (indirect)
 *   0x1417e3443 (indirect)
 *   0x1417e3472 (indirect)
 *   0x1417e34a1 (indirect)
 *   0x1417e34d0 (indirect)
 *   0x1417e34ff (indirect)
 *   0x1417e352e (indirect)
 *   0x1417e355d (indirect)
 *   0x1417e357d sub_14177b830
 *   0x1417e3599 (indirect)
 *   0x1417e35c8 (indirect)
 *   0x1417e35f7 (indirect)
 *   0x1417e3626 (indirect)
 *   0x1417e3646 sub_141858640
 *   0x1417e3650 sub_141858640
 *   0x1417e365a sub_14177bdf0
 * structure: 49 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207d018 g_14207d018 addr|stored
 *   0x14207d4d0 g_14207d4d0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_14207d018 [likely: installs]
 * interface:
 *   signature: void class_14207d018__ctor(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d018; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32, f0xd8_64, f0xe0_64, f0xe8_64, f0x108_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x180_64, f0x188_64, f0x190_64, … (89 in all) */

struct class_142090958; /* likely: a class, its layout is in types.h */

struct s_1418028d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14187e500_0; /* likely: accessed elsewhere (types.h) */

struct s_141864110_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d7100_0; /* likely: accessed elsewhere (types.h) */

struct s_1417ea690_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e2e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e2e30_32) == 8, "");

// 0x1417e2e30 class_14207d018__ctor (2133 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_14207d018__ctor(struct class_14207d018 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v19, *v22, *v24,
        *v26, *v28, *v31, *v32, *v34, *v36, *v38, *v40, *v42, *v44, *v46, *v48, *v50, *v52, *v54, *v56,
        *v58, *v60, *v62, *v64, *v66, *v68, *v70, *v72, *v74, *v76, *v78, *v80, *v82, *v84;
    struct class_142090958 *v6;
    struct s_1418028d0_0 *v9;
    int64_t v17;
    uint32_t v18, v20;
    struct s_14187e500_0 *v21;
    struct s_141864110_0 *v23;
    struct s_1417d7100_0 *v25;
    struct s_1417ea690_0 *v27;
    struct s_1417e2e30_32 *v29;
    uint64_t v30, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65,
        v67, v69, v71, v73, v75, v77, v79, v81, v83;

    this->vt = (void *)&g_14207d4d0;
    this->f0xcc_32 = this->f0xcc_32 + 1;
    v1 = (void *)this->f0x240_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1, a3, a4, 0xfffffffffffffffe) /* likely */;
        this->f0x240_64 = 0;
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    while (this->f0x250_64 != 0) {
        v2 = (void *)this->f0x250_64;
        this->f0x250_64 = *(uint64_u *)v2;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1425578d0;
            VCALL(v3, 5)(v3, v2) /* likely */;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    this->f0x250_64 = 0;
    v4 = (void *)this->f0x330_64;
    v5 = (void *)(this->f0x328_64 + 8);
    while (v5 != v4) {
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            class_142090958__ctor_2(v6, __noarg, a3, a4) /* likely */;
            v7 = *(ptr_u *)&g_1425578d0;
            VCALL(v7, 5)(v7, v6) /* likely */;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
        v5 = v5 + 8;
    }
    v8 = (void *)this + 968;
    sub_141858660(v8);
    v9 = (struct s_1418028d0_0 *)this->f0x280_64;
    if (v9 != NULL) {
        sub_1418028d0(v9);
        v10 = *(ptr_u *)&g_1425578d0;
        VCALL(v10, 5)(v10, v9) /* likely */;
        this->f0x280_64 = 0;
    }
    v11 = (void *)this->f0x5d8_64;
    if (v11 != NULL) {
        VCALL(v11, 1)(v11) /* likely */;
    }
    v12 = (void *)this->f0x290_64;
    if (v12 != NULL) {
        sub_1417ea540(v12 + 16);
        v13 = *(ptr_u *)&g_1425578d0;
        VCALL(v13, 5)(v13, v12) /* likely */;
        this->f0x290_64 = 0;
    }
    while ((uint32_t)((this->f0x5e8_64 - this->f0x5e0_64) >> 3) != 0) {
        v14 = (void *)this->f0x5e0_64;
        v15 = *(ptr_u *)v14;
        v16 = (void *)this->f0x5e8_64;
        v17 = (uint64_t)v16 - (uint64_t)v14;
        if ((uint32_t)((uint64_t)v17 >> 3) != 0) {
            v18 = 0;
            do {
                v19 = v14 + ((uint64_t)v18 << 3);
                if (*(uint64_u *)v19 != (uint64_t)v15) goto continue_1417e2fcd;
                if (v18 != (uint32_t)((v17 >> 3) - 1)) {
                    *(uint64_u *)v19 = *(uint64_u *)(v16 - 8);
                }
                this->f0x5e8_64 = this->f0x5e8_64 - 8;
                break;
            continue_1417e2fcd:
                v20 = v18 + 1;
                v18 = v20;
            } while (v18 < (uint32_t)((uint64_t)v17 >> 3));
        }
        if (v15 != NULL) {
            VCALL(v15, 18)(v15, 1, v15, v14) /* likely */;
        }
    }
    sub_1417e76b0(this);
    v21 = (struct s_14187e500_0 *)this->f0x258_64;
    if (v21 != NULL) {
        sub_14187e500(v21, __noarg, __noarg, __noarg) /* likely */;
        v22 = *(ptr_u *)&g_1425578d0;
        VCALL(v22, 5)(v22, v21) /* likely */;
    }
    this->f0x258_64 = 0;
    v23 = (struct s_141864110_0 *)this->f0x5d0_64;
    if (v23 != NULL) {
        sub_141864110(v23, __noarg, __noarg, __noarg);
        v24 = *(ptr_u *)&g_1425578d0;
        VCALL(v24, 5)(v24, v23) /* likely */;
    }
    this->f0x5d0_64 = 0;
    v25 = (struct s_1417d7100_0 *)this->f0x518_64;
    if (v25 != NULL) {
        sub_1417d7100(v25);
        v26 = *(ptr_u *)&g_1425578d0;
        VCALL(v26, 5)(v26, v25) /* likely */;
    }
    this->f0x518_64 = 0;
    v27 = (struct s_1417ea690_0 *)this->f0x520_64;
    if (v27 != NULL) {
        sub_1417ea690(v27, __noarg, __noarg, __noarg) /* likely */;
        v28 = *(ptr_u *)&g_1425578d0;
        VCALL(v28, 5)(v28, v27) /* likely */;
    }
    this->f0x520_64 = 0;
    v29 = (struct s_1417e2e30_32 *)this->f0x5c8_64;
    if (v29 != NULL) {
        sub_1417ea8d0(v29);
        v30 = v29->f0x0_64;
        if (v30 != 0) {
            v31 = *(ptr_u *)&g_1425578d0;
            VCALL(v31, 5)(v31, v30) /* likely */;
            v29->f0x0_64 = 0;
        }
        v32 = *(ptr_u *)&g_1425578d0;
        VCALL(v32, 5)(v32, v29) /* likely */;
    }
    this->f0x5c8_64 = 0;
    v33 = this->f0x670_64;
    if (v33 != 0) {
        v34 = *(ptr_u *)&g_1425578d0;
        VCALL(v34, 5)(v34, v33) /* likely */;
    }
    this->f0x670_64 = 0;
    this->f0x678_64 = 0;
    this->f0x680_64 = 0;
    v35 = this->f0x658_64;
    if (v35 != 0) {
        v36 = *(ptr_u *)&g_1425578d0;
        VCALL(v36, 5)(v36, v35) /* likely */;
    }
    this->f0x658_64 = 0;
    this->f0x660_64 = 0;
    this->f0x668_64 = 0;
    v37 = this->f0x640_64;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_1425578d0;
        VCALL(v38, 5)(v38, v37) /* likely */;
    }
    this->f0x640_64 = 0;
    this->f0x648_64 = 0;
    this->f0x650_64 = 0;
    v39 = this->f0x628_64;
    if (v39 != 0) {
        v40 = *(ptr_u *)&g_1425578d0;
        VCALL(v40, 5)(v40, v39) /* likely */;
    }
    this->f0x628_64 = 0;
    this->f0x630_64 = 0;
    this->f0x638_64 = 0;
    v41 = this->f0x610_64;
    if (v41 != 0) {
        v42 = *(ptr_u *)&g_1425578d0;
        VCALL(v42, 5)(v42, v41) /* likely */;
    }
    this->f0x610_64 = 0;
    this->f0x618_64 = 0;
    this->f0x620_64 = 0;
    v43 = this->f0x5f8_64;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1425578d0;
        VCALL(v44, 5)(v44, v43) /* likely */;
    }
    this->f0x5f8_64 = 0;
    this->f0x600_64 = 0;
    this->f0x608_64 = 0;
    v45 = this->f0x5e0_64;
    if (v45 != 0) {
        v46 = *(ptr_u *)&g_1425578d0;
        VCALL(v46, 5)(v46, v45) /* likely */;
    }
    this->f0x5e0_64 = 0;
    this->f0x5e8_64 = 0;
    this->f0x5f0_64 = 0;
    v47 = this->f0x5b0_64;
    if (v47 != 0) {
        v48 = *(ptr_u *)&g_1425578d0;
        VCALL(v48, 5)(v48, v47) /* likely */;
    }
    this->f0x5b0_64 = 0;
    this->f0x5b8_64 = 0;
    this->f0x5c0_64 = 0;
    v49 = this->f0x590_64;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_1425578d0;
        VCALL(v50, 5)(v50, v49) /* likely */;
    }
    this->f0x590_64 = 0;
    this->f0x598_64 = 0;
    this->f0x5a0_64 = 0;
    v51 = this->f0x570_64;
    if (v51 != 0) {
        v52 = *(ptr_u *)&g_1425578d0;
        VCALL(v52, 5)(v52, v51) /* likely */;
    }
    this->f0x570_64 = 0;
    this->f0x578_64 = 0;
    this->f0x580_64 = 0;
    sub_1417ea730((void *)this + 1200, __noarg, __noarg, __noarg) /* likely */;
    v53 = this->f0x498_64;
    if (v53 != 0) {
        v54 = *(ptr_u *)&g_1425578d0;
        VCALL(v54, 5)(v54, v53) /* likely */;
    }
    this->f0x498_64 = 0;
    this->f0x4a0_64 = 0;
    this->f0x4a8_64 = 0;
    v55 = this->f0x480_64;
    if (v55 != 0) {
        v56 = *(ptr_u *)&g_1425578d0;
        VCALL(v56, 5)(v56, v55) /* likely */;
    }
    this->f0x480_64 = 0;
    this->f0x488_64 = 0;
    this->f0x490_64 = 0;
    v57 = this->f0x468_64;
    if (v57 != 0) {
        v58 = *(ptr_u *)&g_1425578d0;
        VCALL(v58, 5)(v58, v57) /* likely */;
    }
    this->f0x468_64 = 0;
    this->f0x470_64 = 0;
    this->f0x478_64 = 0;
    sub_14180a0f0((void *)this + 1056, __noarg, __noarg, __noarg) /* likely */;
    sub_141858640(v8);
    v59 = this->f0x328_64;
    if (v59 != 0) {
        v60 = *(ptr_u *)&g_1425578d0;
        VCALL(v60, 5)(v60, v59) /* likely */;
    }
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    class_142090958__ctor_2((struct class_142090958 *)((uint64_t)this + 728), __noarg, __noarg, __noarg) /* likely */;
    sub_1417733d0((void *)this + 664, __noarg, __noarg, __noarg) /* likely */;
    sub_1418578b0((void *)this + 608);
    v61 = this->f0x228_64;
    if (v61 != 0) {
        v62 = *(ptr_u *)&g_1425578d0;
        VCALL(v62, 5)(v62, v61) /* likely */;
    }
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    v63 = this->f0x210_64;
    if (v63 != 0) {
        v64 = *(ptr_u *)&g_1425578d0;
        VCALL(v64, 5)(v64, v63) /* likely */;
    }
    this->f0x210_64 = 0;
    this->f0x218_64 = 0;
    this->f0x220_64 = 0;
    v65 = this->f0x1f8_64;
    if (v65 != 0) {
        v66 = *(ptr_u *)&g_1425578d0;
        VCALL(v66, 5)(v66, v65) /* likely */;
    }
    this->f0x1f8_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    v67 = this->f0x1e0_64;
    if (v67 != 0) {
        v68 = *(ptr_u *)&g_1425578d0;
        VCALL(v68, 5)(v68, v67) /* likely */;
    }
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_64 = 0;
    v69 = this->f0x1c8_64;
    if (v69 != 0) {
        v70 = *(ptr_u *)&g_1425578d0;
        VCALL(v70, 5)(v70, v69) /* likely */;
    }
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    v71 = this->f0x1b0_64;
    if (v71 != 0) {
        v72 = *(ptr_u *)&g_1425578d0;
        VCALL(v72, 5)(v72, v71) /* likely */;
    }
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    v73 = this->f0x198_64;
    if (v73 != 0) {
        v74 = *(ptr_u *)&g_1425578d0;
        VCALL(v74, 5)(v74, v73) /* likely */;
    }
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    v75 = this->f0x180_64;
    if (v75 != 0) {
        v76 = *(ptr_u *)&g_1425578d0;
        VCALL(v76, 5)(v76, v75) /* likely */;
    }
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    sub_14177b830((void *)this + 336);
    v77 = this->f0x138_64;
    if (v77 != 0) {
        v78 = *(ptr_u *)&g_1425578d0;
        VCALL(v78, 5)(v78, v77) /* likely */;
    }
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    v79 = this->f0x120_64;
    if (v79 != 0) {
        v80 = *(ptr_u *)&g_1425578d0;
        VCALL(v80, 5)(v80, v79) /* likely */;
    }
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    v81 = this->f0x108_64;
    if (v81 != 0) {
        v82 = *(ptr_u *)&g_1425578d0;
        VCALL(v82, 5)(v82, v81) /* likely */;
    }
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    v83 = this->f0xd8_64;
    if (v83 != 0) {
        v84 = *(ptr_u *)&g_1425578d0;
        VCALL(v84, 5)(v84, v83) /* likely */;
    }
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    sub_141858640((void *)this + 128);
    sub_141858640((void *)this + 88);
    sub_14177bdf0((void *)this + 40);
    this->vt = (void *)&g_14207d018;
    return;
}
