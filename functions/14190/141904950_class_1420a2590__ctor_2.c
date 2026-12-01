/* class_1420a2590::class_1420a2590 (2) @ 0x141904950
 * name: class_1420a2590::class_1420a2590 (2) (vtable); C name class_1420a2590__ctor_2
 * 2581 bytes, 115 blocks, 598 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141904980 class_1420a2590::vf2
 *   0x14190498c (indirect)
 *   0x1419049aa (indirect)
 *   0x141904a0a (indirect)
 *   0x141904a65 (indirect)
 *   0x141904b94 sub_14191fe30
 *   0x141904ba7 (indirect)
 *   0x141904bc1 sub_14191fd30
 *   0x141904bd4 (indirect)
 *   0x141904bee sub_141942c50
 *   0x141904c01 (indirect)
 *   0x141904c1b sub_14191fa90
 *   0x141904c2e (indirect)
 *   0x141904c48 sub_14174ab00
 *   0x141904c5b (indirect)
 *   0x141904c89 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141904c93 sub_141945f00
 *   0x141904ca6 (indirect)
 *   0x141904cc0 sub_141945f00
 *   0x141904cd3 (indirect)
 *   0x141904cf4 (indirect)
 *   0x141904d2c (indirect)
 *   0x141904d5b (indirect)
 *   0x141904d93 (indirect)
 *   0x141904dcb (indirect)
 *   0x141904e03 (indirect)
 *   0x141904e3b (indirect)
 *   0x141904e73 (indirect)
 *   0x141904eab (indirect)
 *   0x141904eda (indirect)
 *   0x141904f12 (indirect)
 *   0x141904f4a (indirect)
 *   0x141904f82 (indirect)
 *   0x141904fba (indirect)
 *   0x141904fe9 (indirect)
 *   0x141905021 (indirect)
 *   0x141905059 (indirect)
 *   0x141905091 (indirect)
 *   0x1419050c9 (indirect)
 *   0x141905101 (indirect)
 *   0x141905139 (indirect)
 *   0x141905171 (indirect)
 *   0x1419051a9 (indirect)
 *   0x1419051e1 (indirect)
 *   0x141905219 (indirect)
 *   0x141905251 (indirect)
 *   0x141905289 (indirect)
 *   0x1419052c1 (indirect)
 *   0x1419052f9 (indirect)
 *   0x141905331 (indirect)
 * structure: 72 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a2590 g_1420a2590 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_1420a2590 [likely: installs]
 * interface:
 *   signature: void class_1420a2590__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x88_32, f0x248_64, f0x250_64, f0x258_64, f0x260_64, f0x268_64, f0x270_64, f0x278_64, f0x280_64, f0x288_64, f0x290_64, f0x298_64, f0x2a0_64, f0x2a8_64, f0x2b0_64, … (100 in all) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x4c0_64 */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141904950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6384];
    uint32_t f0x18f0_32;
    uint8_t _pad_0x18f4[20];
    uint32_t f0x1908_32;
    uint8_t _pad_0x190c[20];
    uint32_t f0x1920_32;
    uint8_t _pad_0x1924[20];
    uint32_t f0x1938_32;
    uint8_t _pad_0x193c[20];
    uint32_t f0x1950_32;
    uint32_t f0x1954_32;
    uint8_t _pad_0x1958[16];
    uint32_t f0x1968_32;
    uint32_t f0x196c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904950_32) == 6512, "");

struct s_14191fe30_0; /* likely: accessed elsewhere (types.h) */

struct s_14191fd30_0; /* likely: accessed elsewhere (types.h) */

struct s_141942c50_0; /* likely: accessed elsewhere (types.h) */

struct s_14191fa90_0; /* likely: accessed elsewhere (types.h) */

struct s_14174ab00_0; /* likely: accessed elsewhere (types.h) */

struct s_141945f00_0; /* likely: accessed elsewhere (types.h) */

// 0x141904950 class_1420a2590__ctor_2 (2581 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__ctor_2(struct class_1420a2590 *this)
{
    struct class_14207d4d0 *v1;
    struct class_14207d4d0 *v2, *v12;
    void *v3, *v25, *v27, *v29, *v31, *v33, *v34, *v35, *v37, *v39, *v40, *v42, *v44, *v45, *v47, *v48,
        *v50, *v51, *v53, *v54, *v56, *v57, *v59, *v60, *v62, *v64, *v65, *v67, *v68, *v70, *v71, *v73,
        *v74, *v76, *v78, *v79, *v81, *v82, *v84, *v85, *v87, *v88, *v90, *v91, *v93, *v94, *v96, *v97,
        *v99, *v100, *v102, *v103, *v105, *v106, *v108, *v109, *v111, *v112, *v114, *v115, *v117, *v118,
        *v120, *v121, *v123;
    uint32_t v4, v8;
    uint64_t v5, v6, v7, v9, v10, v11, v13, v15, v17, v18, v19, v21, v23, v38, v41, v43, v46, v49, v52,
        v55, v58, v61, v63, v66, v69, v72, v75, v77, v80, v83, v86, v89, v92, v95, v98, v101, v104, v107,
        v110, v113, v116, v119, v122;
    int32_t v14, v16, v20, v22;
    struct s_14191fe30_0 *v24;
    struct s_14191fd30_0 *v26;
    struct s_141942c50_0 *v28;
    struct s_14191fa90_0 *v30;
    struct s_14174ab00_0 *v32;
    struct s_141945f00_0 *v36;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a2590;
    v1 = (struct class_14207d4d0 *)class_1420a2590__vf2(this);
    if (v1->vt->vf2(v1) /* likely */ != 0) {
        v2 = *(ptr_u *)(this->f0x3e8_64 + 8);
        v3 = (void *)v2->vt->vf8(v2) /* likely */;
        v4 = (int64_t)(this->f0x370_64 - this->f0x368_64) / 40;
        if (v4 != 0) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = *(uint64_u *)(v5 + this->f0x368_64 + 32);
                if (v7 != 0) {
                    VCALL(v3, 6)(v3, this, v7) /* likely */;
                }
                v5 = v5 + 40;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v8 = (int64_t)(this->f0x358_64 - this->f0x350_64) / 56;
        if (v8 != 0) {
            v9 = 0;
            v10 = v8;
            do {
                VCALL(v3, 6)(v3, this, *(uint64_u *)(v9 + this->f0x350_64 + 32)) /* likely */;
                v9 = v9 + 56;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
    }
    v11 = *(uint64_u *)(*(uint64_u *)(this->f0x3e8_64 + 8) + 1216) + 6408;
    *(uint32_u *)v11 = *(uint32_u *)v11 - 1;
    v12 = *(ptr_u *)(this->f0x3e8_64 + 8);
    v13 = v12->f0x4c0_64 + 6504;
    *(uint32_u *)v13 = *(uint32_u *)v13 - (uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4);
    v14 = *(uint32_u *)v13;
    v15 = v12->f0x4c0_64 + 6508;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v14 < v16 ? v16 : v14;
    if ((this->f0xc_32 & 0x1000) != 0) {
        v17 = *(uint64_u *)(*(uint64_u *)(this->f0x3e8_64 + 8) + 1216) + 6456;
        *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
    }
    if (!(0.0f >= this->f0x88_f32)) {
        v18 = *(uint64_u *)(*(uint64_u *)(this->f0x3e8_64 + 8) + 1216) + 6384;
        *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
        v12 = *(ptr_u *)(this->f0x3e8_64 + 8);
        v19 = v12->f0x4c0_64 + 6480;
        *(uint32_u *)v19 = *(uint32_u *)v19 - (uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4);
        v20 = *(uint32_u *)v19;
        v21 = v12->f0x4c0_64 + 6484;
        v22 = *(uint32_u *)v21;
        *(uint32_u *)v21 = v20 < v22 ? v22 : v20;
        if ((this->f0xc_32 & 0x1000) != 0) {
            v23 = *(uint64_u *)(*(uint64_u *)(this->f0x3e8_64 + 8) + 1216) + 6432;
            *(uint32_u *)v23 = *(uint32_u *)v23 - 1;
        }
    }
    v24 = (struct s_14191fe30_0 *)this->f0x550_64;
    if (v24 != NULL) {
        sub_14191fe30(v24, __noarg, v12, __noarg) /* likely */;
        v25 = *(ptr_u *)&g_1425578d0;
        VCALL(v25, 5)(v25, v24) /* likely */;
        this->f0x550_64 = 0;
        v12 = (struct class_14207d4d0 *)__clobbered_r8;
    }
    v26 = (struct s_14191fd30_0 *)this->f0x548_64;
    if (v26 != NULL) {
        sub_14191fd30(v26, __noarg, v12, __noarg) /* likely */;
        v27 = *(ptr_u *)&g_1425578d0;
        VCALL(v27, 5)(v27, v26) /* likely */;
        this->f0x548_64 = 0;
        v12 = (struct class_14207d4d0 *)__clobbered_r8;
    }
    v28 = (struct s_141942c50_0 *)this->f0x558_64;
    if (v28 != NULL) {
        sub_141942c50(v28, __noarg, v12, __noarg) /* likely */;
        v29 = *(ptr_u *)&g_1425578d0;
        VCALL(v29, 5)(v29, v28) /* likely */;
        this->f0x558_64 = 0;
        v12 = (struct class_14207d4d0 *)__clobbered_r8;
    }
    v30 = (struct s_14191fa90_0 *)this->f0x560_64;
    if (v30 != NULL) {
        sub_14191fa90(v30, __noarg, v12, __noarg) /* likely */;
        v31 = *(ptr_u *)&g_1425578d0;
        VCALL(v31, 5)(v31, v30) /* likely */;
        this->f0x560_64 = 0;
        v12 = (struct class_14207d4d0 *)__clobbered_r8;
    }
    v32 = (struct s_14174ab00_0 *)this->f0x568_64;
    if (v32 != NULL) {
        sub_14174ab00(v32, __noarg, v12, __noarg) /* likely */;
        v33 = *(ptr_u *)&g_1425578d0;
        VCALL(v33, 5)(v33, v32) /* likely */;
        this->f0x568_64 = 0;
        v12 = (struct class_14207d4d0 *)__clobbered_r8;
    }
    v34 = (void *)this->f0x570_64;
    if (v34 != NULL) {
        eh_vector_destructor_iterator(v34 + 0x21440, 24, 10, sub_141746da0);
        sub_141945f00(v34 + 104, __noarg, __noarg, __noarg) /* likely */;
        v35 = *(ptr_u *)&g_1425578d0;
        VCALL(v35, 5)(v35, v34) /* likely */;
        this->f0x570_64 = 0;
        v12 = (struct class_14207d4d0 *)__clobbered_r8;
    }
    v36 = (struct s_141945f00_0 *)this->f0x578_64;
    if (v36 != NULL) {
        sub_141945f00(v36, __noarg, v12, __noarg) /* likely */;
        v37 = *(ptr_u *)&g_1425578d0;
        VCALL(v37, 5)(v37, v36) /* likely */;
        this->f0x578_64 = 0;
    }
    v38 = this->f0x530_64;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_1425578d0;
        VCALL(v39, 5)(v39, v38) /* likely */;
    }
    this->f0x530_64 = 0;
    this->f0x538_64 = 0;
    this->f0x540_64 = 0;
    v40 = (void *)this->f0x510_64;
    if (v40 != NULL) {
        v41 = *(uint64_u *)(v40 - 8);
        if (v41 != 0) {
            v42 = *(ptr_u *)&g_1425578d0;
            VCALL(v42, 5)(v42, v41) /* likely */;
        }
    }
    this->f0x510_64 = 0;
    this->f0x518_64 = 0;
    this->f0x520_64 = 0;
    v43 = this->f0x4f8_64;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1425578d0;
        VCALL(v44, 5)(v44, v43) /* likely */;
    }
    this->f0x4f8_64 = 0;
    this->f0x500_64 = 0;
    this->f0x508_64 = 0;
    v45 = (void *)this->f0x4e0_64;
    if (v45 != NULL) {
        v46 = *(uint64_u *)(v45 - 8);
        if (v46 != 0) {
            v47 = *(ptr_u *)&g_1425578d0;
            VCALL(v47, 5)(v47, v46) /* likely */;
        }
    }
    this->f0x4e0_64 = 0;
    this->f0x4e8_64 = 0;
    this->f0x4f0_64 = 0;
    v48 = (void *)this->f0x4c8_64;
    if (v48 != NULL) {
        v49 = *(uint64_u *)(v48 - 8);
        if (v49 != 0) {
            v50 = *(ptr_u *)&g_1425578d0;
            VCALL(v50, 5)(v50, v49) /* likely */;
        }
    }
    this->f0x4c8_64 = 0;
    this->f0x4d0_64 = 0;
    this->f0x4d8_64 = 0;
    v51 = (void *)this->f0x4b0_64;
    if (v51 != NULL) {
        v52 = *(uint64_u *)(v51 - 8);
        if (v52 != 0) {
            v53 = *(ptr_u *)&g_1425578d0;
            VCALL(v53, 5)(v53, v52) /* likely */;
        }
    }
    this->f0x4b0_64 = 0;
    this->f0x4b8_64 = 0;
    this->f0x4c0_64 = 0;
    v54 = (void *)this->f0x498_64;
    if (v54 != NULL) {
        v55 = *(uint64_u *)(v54 - 8);
        if (v55 != 0) {
            v56 = *(ptr_u *)&g_1425578d0;
            VCALL(v56, 5)(v56, v55) /* likely */;
        }
    }
    this->f0x498_64 = 0;
    this->f0x4a0_64 = 0;
    this->f0x4a8_64 = 0;
    v57 = (void *)this->f0x480_64;
    if (v57 != NULL) {
        v58 = *(uint64_u *)(v57 - 8);
        if (v58 != 0) {
            v59 = *(ptr_u *)&g_1425578d0;
            VCALL(v59, 5)(v59, v58) /* likely */;
        }
    }
    this->f0x480_64 = 0;
    this->f0x488_64 = 0;
    this->f0x490_64 = 0;
    v60 = (void *)this->f0x468_64;
    if (v60 != NULL) {
        v61 = *(uint64_u *)(v60 - 8);
        if (v61 != 0) {
            v62 = *(ptr_u *)&g_1425578d0;
            VCALL(v62, 5)(v62, v61) /* likely */;
        }
    }
    this->f0x468_64 = 0;
    this->f0x470_64 = 0;
    this->f0x478_64 = 0;
    v63 = this->f0x448_64;
    if (v63 != 0) {
        v64 = *(ptr_u *)&g_1425578d0;
        VCALL(v64, 5)(v64, v63) /* likely */;
    }
    this->f0x448_64 = 0;
    this->f0x450_64 = 0;
    this->f0x458_64 = 0;
    v65 = (void *)this->f0x430_64;
    if (v65 != NULL) {
        v66 = *(uint64_u *)(v65 - 8);
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_1425578d0;
            VCALL(v67, 5)(v67, v66) /* likely */;
        }
    }
    this->f0x430_64 = 0;
    this->f0x438_64 = 0;
    this->f0x440_64 = 0;
    v68 = (void *)this->f0x418_64;
    if (v68 != NULL) {
        v69 = *(uint64_u *)(v68 - 8);
        if (v69 != 0) {
            v70 = *(ptr_u *)&g_1425578d0;
            VCALL(v70, 5)(v70, v69) /* likely */;
        }
    }
    this->f0x418_64 = 0;
    this->f0x420_64 = 0;
    this->f0x428_64 = 0;
    v71 = (void *)this->f0x400_64;
    if (v71 != NULL) {
        v72 = *(uint64_u *)(v71 - 8);
        if (v72 != 0) {
            v73 = *(ptr_u *)&g_1425578d0;
            VCALL(v73, 5)(v73, v72) /* likely */;
        }
    }
    this->f0x400_64 = 0;
    this->f0x408_64 = 0;
    this->f0x410_64 = 0;
    v74 = (void *)this->f0x3d0_64;
    if (v74 != NULL) {
        v75 = *(uint64_u *)(v74 - 8);
        if (v75 != 0) {
            v76 = *(ptr_u *)&g_1425578d0;
            VCALL(v76, 5)(v76, v75) /* likely */;
        }
    }
    this->f0x3d0_64 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3e0_64 = 0;
    v77 = this->f0x3b8_64;
    if (v77 != 0) {
        v78 = *(ptr_u *)&g_1425578d0;
        VCALL(v78, 5)(v78, v77) /* likely */;
    }
    this->f0x3b8_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3c8_64 = 0;
    v79 = (void *)this->f0x3a0_64;
    if (v79 != NULL) {
        v80 = *(uint64_u *)(v79 - 8);
        if (v80 != 0) {
            v81 = *(ptr_u *)&g_1425578d0;
            VCALL(v81, 5)(v81, v80) /* likely */;
        }
    }
    this->f0x3a0_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_64 = 0;
    v82 = (void *)this->f0x388_64;
    if (v82 != NULL) {
        v83 = *(uint64_u *)(v82 - 8);
        if (v83 != 0) {
            v84 = *(ptr_u *)&g_1425578d0;
            VCALL(v84, 5)(v84, v83) /* likely */;
        }
    }
    this->f0x388_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    v85 = (void *)this->f0x368_64;
    if (v85 != NULL) {
        v86 = *(uint64_u *)(v85 - 8);
        if (v86 != 0) {
            v87 = *(ptr_u *)&g_1425578d0;
            VCALL(v87, 5)(v87, v86) /* likely */;
        }
    }
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    this->f0x378_64 = 0;
    v88 = (void *)this->f0x350_64;
    if (v88 != NULL) {
        v89 = *(uint64_u *)(v88 - 8);
        if (v89 != 0) {
            v90 = *(ptr_u *)&g_1425578d0;
            VCALL(v90, 5)(v90, v89) /* likely */;
        }
    }
    this->f0x350_64 = 0;
    this->f0x358_64 = 0;
    this->f0x360_64 = 0;
    v91 = (void *)this->f0x338_64;
    if (v91 != NULL) {
        v92 = *(uint64_u *)(v91 - 8);
        if (v92 != 0) {
            v93 = *(ptr_u *)&g_1425578d0;
            VCALL(v93, 5)(v93, v92) /* likely */;
        }
    }
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    v94 = (void *)this->f0x320_64;
    if (v94 != NULL) {
        v95 = *(uint64_u *)(v94 - 8);
        if (v95 != 0) {
            v96 = *(ptr_u *)&g_1425578d0;
            VCALL(v96, 5)(v96, v95) /* likely */;
        }
    }
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    v97 = (void *)this->f0x308_64;
    if (v97 != NULL) {
        v98 = *(uint64_u *)(v97 - 8);
        if (v98 != 0) {
            v99 = *(ptr_u *)&g_1425578d0;
            VCALL(v99, 5)(v99, v98) /* likely */;
        }
    }
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x318_64 = 0;
    v100 = (void *)this->f0x2f0_64;
    if (v100 != NULL) {
        v101 = *(uint64_u *)(v100 - 8);
        if (v101 != 0) {
            v102 = *(ptr_u *)&g_1425578d0;
            VCALL(v102, 5)(v102, v101) /* likely */;
        }
    }
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_64 = 0;
    v103 = (void *)this->f0x2d8_64;
    if (v103 != NULL) {
        v104 = *(uint64_u *)(v103 - 8);
        if (v104 != 0) {
            v105 = *(ptr_u *)&g_1425578d0;
            VCALL(v105, 5)(v105, v104) /* likely */;
        }
    }
    this->f0x2d8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    v106 = (void *)this->f0x2c0_64;
    if (v106 != NULL) {
        v107 = *(uint64_u *)(v106 - 8);
        if (v107 != 0) {
            v108 = *(ptr_u *)&g_1425578d0;
            VCALL(v108, 5)(v108, v107) /* likely */;
        }
    }
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    v109 = (void *)this->f0x2a8_64;
    if (v109 != NULL) {
        v110 = *(uint64_u *)(v109 - 8);
        if (v110 != 0) {
            v111 = *(ptr_u *)&g_1425578d0;
            VCALL(v111, 5)(v111, v110) /* likely */;
        }
    }
    this->f0x2a8_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    v112 = (void *)this->f0x290_64;
    if (v112 != NULL) {
        v113 = *(uint64_u *)(v112 - 8);
        if (v113 != 0) {
            v114 = *(ptr_u *)&g_1425578d0;
            VCALL(v114, 5)(v114, v113) /* likely */;
        }
    }
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    v115 = (void *)this->f0x278_64;
    if (v115 != NULL) {
        v116 = *(uint64_u *)(v115 - 8);
        if (v116 != 0) {
            v117 = *(ptr_u *)&g_1425578d0;
            VCALL(v117, 5)(v117, v116) /* likely */;
        }
    }
    this->f0x278_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_64 = 0;
    v118 = (void *)this->f0x260_64;
    if (v118 != NULL) {
        v119 = *(uint64_u *)(v118 - 8);
        if (v119 != 0) {
            v120 = *(ptr_u *)&g_1425578d0;
            VCALL(v120, 5)(v120, v119) /* likely */;
        }
    }
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    v121 = (void *)this->f0x248_64;
    if (v121 != NULL) {
        v122 = *(uint64_u *)(v121 - 8);
        if (v122 != 0) {
            v123 = *(ptr_u *)&g_1425578d0;
            VCALL(v123, 5)(v123, v122) /* likely */;
        }
    }
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    return;
}
