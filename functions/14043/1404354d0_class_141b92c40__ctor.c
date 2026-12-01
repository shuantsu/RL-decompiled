/* class_141b92c40::class_141b92c40 @ 0x1404354d0
 * name: class_141b92c40::class_141b92c40 (vtable); C name class_141b92c40__ctor
 * 3548 bytes, 215 blocks, 925 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bf360
 * calls:
 *   0x14043550b class_141b56068::class_141b56068
 *   0x14043555f sub_14094d1d0
 *   0x1404355ac (indirect)
 *   0x1404355ca (indirect)
 *   0x1404355dc (indirect)
 *   0x14043560c (indirect)
 *   0x140435625 (indirect)
 *   0x14043565c (indirect)
 *   0x140435675 (indirect)
 *   0x1404356bc (indirect)
 *   0x1404356d5 (indirect)
 *   0x140435705 sub_1403c8880
 *   0x14043572c (indirect)
 *   0x14043574a (indirect)
 *   0x140435777 class_141b92c40::vf7
 *   0x14043577e (indirect)
 *   0x14043585a sub_140319400
 *   0x14043586c (indirect)
 *   0x14043587f sub_140955860
 *   0x1404358a1 (indirect)
 *   0x1404358ad (indirect)
 *   0x140435953 sub_1403ad9a0
 *   0x14043595f sub_1403ae6f0
 *   0x1404359c9 sub_1403ad9a0
 *   0x1404359d5 sub_1403ae6f0
 *   0x140435a29 sub_1403ad9a0
 *   0x140435a35 sub_1403ae6f0
 *   0x140435ad3 sub_1405efd00
 *   0x140435adf sub_1405f4100
 *   0x140435b1e sub_1405dc920
 *   0x140435bb1 sub_140324c10
 *   0x140435bcb memcpy (import)
 *   0x140435bfd (indirect)
 *   0x140435c1d (indirect)
 *   0x140435c5c (indirect)
 *   0x140435c7a (indirect)
 *   0x140435c8a (indirect)
 *   0x140435cac (indirect)
 *   0x140435cca (indirect)
 *   0x140435d49 memmove (import)
 *   0x140435d9b class_141b92c40::vf7
 *   0x140435da2 (indirect)
 *   0x140435dec (indirect)
 *   0x140435e07 sub_140ba0680
 *   0x140435e1f sub_140bb1ce0
 *   0x140435e7d (indirect)
 *   0x140435e96 (indirect)
 *   0x140435ecc (indirect)
 *   0x140435ee5 (indirect)
 *   0x140435f00 (indirect)
 *   0x140435f44 (indirect)
 *   0x140435f62 sub_140ba0680
 *   0x140435f9c (indirect)
 *   0x140435fba (indirect)
 *   0x140435fec (indirect)
 *   0x14043600a (indirect)
 *   0x14043602c (indirect)
 *   0x140436049 (indirect)
 *   0x1404360c6 (indirect)
 *   0x14043613e sub_1402d86e0
 *   0x14043619a sub_1403a9c70
 *   0x1404361ab (indirect)
 *   0x1404361b9 sub_1402d86e0
 *   0x14043623b sub_1403204f0
 *   0x140436272 sub_1403963c0
 *   0x140436280 sub_140324820
 * structure: 104 ifs, 0 switches, 32 loops, 12 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b92d38 u"Rewinding demo took %f"
 * globals:
 *   0x141b92c40 g_141b92c40 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423c1738 g_1423c1738 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1ef8 g_1424f1ef8 read 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 8
 *   0x1424fa030 g_1424fa030 read|write 8
 *   0x1424fc388 g_1424fc388 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * constructor candidate of class_141b92c40 [likely: installs]
 * interface:
 *   signature: void class_141b92c40__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404354d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[520];
    uint64_t f0x2e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_1) == 744, "");

struct class_141b92c40; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x78_32, f0xd0_64, f0xd8_64, f0xf0_64, f0xf8_32, f0xf8_64, f0x100_64, f0x110_64, f0x118_32, f0x120_64, f0x128_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404354d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[352];
    uint32_t f0x54c_32;
    uint8_t _pad_0x550[32];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_32) == 1400, "");

struct s_1404354d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_33) == 132, "");

struct s_1404354d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_34) == 1228, "");

struct s_1404354d0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[224];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_35) == 252, "");

struct s_140955860_0; /* likely: accessed elsewhere (types.h) */

struct s_1404354d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_36) == 1228, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404354d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_37) == 24, "");

struct s_1404354d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404354d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_38) == 88, "");

struct s_1404354d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404354d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_39) == 136, "");

struct s_1404354d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_40) == 24, "");

struct s_1404354d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1404354d0_42 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1404354d0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_41) == 88, "");

struct s_1404354d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_42) == 24, "");

struct s_1404354d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404354d0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_43) == 136, "");

struct s_1405dc920_0; /* likely: accessed elsewhere (types.h) */

struct s_1404354d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_44) == 24, "");

struct s_1404354d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1404354d0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_45) == 216, "");

struct s_1404354d0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45288];
    uint64_t f0xb0e8_64;
    uint32_t f0xb0f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_46) == 45300, "");

struct s_1404354d0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[80];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_47) == 268, "");

struct s_140bb1ce0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404354d0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_48) == 24, "");

struct s_1404354d0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[352];
    uint32_t f0x54c_32;
    uint8_t _pad_0x550[32];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_49) == 1400, "");

struct s_1404354d0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_50) == 28, "");

struct s_1404354d0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[195];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[44];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_51) == 249, "");

struct s_1404354d0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404354d0_52) == 76, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404354d0 class_141b92c40__ctor (3548 bytes)
// likely: that there is no result (heuristic)
void class_141b92c40__ctor(struct class_141b92c40 *this, struct s_1404354d0_1 *a2, uint64_t a3)
{
    struct s_1404354d0_32 *v1;
    uint32_t v2, v14, v19, v28, v33, v70, v73, v88, v90, v122, v128, v134, v136;
    uint64_t v3, v10, v11, v15, v16, v20, v23, v46, v56, v62, v71, v74, v77, v80, v94, v97, v98, v99,
        v102, v103, v104, v105, v108, v109, v113, v116, v124, v126, v132;
    int32_t v4, v5, v8, v9, v12, v13, v17, v18, v21, v22, v24, v30, v31, v32, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v47, v48, v51, v57, v58, v60, v66, v72, v75, v76, v78, v79, v81, v82, v86,
        v89, v91, v101, v106, v107, v110, v111, v112, v114, v115, v117, v118, v120, v121, v123, v130,
        v135, v137;
    void *v6, *v7, *v26, *v34, *v45, *v49, *v50, *v61, *v84, *v119, *v129;
    struct s_1404354d0_33 *v25;
    struct s_1404354d0_34 *v27;
    struct s_1404354d0_35 *v29;
    struct s_1404354d0_36 *v35;
    struct s_1404354d0_37 *v52;
    struct s_1404354d0_38 *v53;
    struct s_1404354d0_39 *v54;
    struct class_141b92c40 *v55;
    struct s_1404354d0_40 *v59;
    struct s_1404354d0_41 *v63;
    struct s_1404354d0_42 *v64;
    struct s_1404354d0_43 *v65;
    struct s_1404354d0_44 *v67;
    struct s_1404354d0_45 *v68;
    struct s_1404354d0_46 *v69;
    struct s_1404354d0_47 *v83;
    int64_t v85, v87;
    uint8_t v92, v93, v95, v96;
    struct s_140bb1ce0_1 *v100;
    struct s_1404354d0_48 *v125;
    struct s_1404354d0_49 *v127;
    struct s_1404354d0_51 *v131;
    struct s_1404354d0_52 *v133;
    uint8_t local_f8[4];
    uint8_t local_f4[4];
    uint8_t local_f0[4];
    uint8_t local_ec[4];
    uint8_t local_e8[4];
    uint8_t local_e4[4];
    uint8_t local_e0[4];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    class_141b56068__ctor((struct class_141b56068 *)this, a3, 2);
    this->vt = (void *)&g_141b92c40;
    *(ptr_u *)shadow_3 = (void *)this + 208;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x78_32 = 1;
    v1 = (struct s_1404354d0_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    local_68 = (uint64_t)v1;
    v2 = v1->f0x54c_32;
    local_60 = v1->f0x570_64;
    local_b8 = v1->f0x3e8_32;
    *(uint32_u *)local_e8 = 0xffffffff;
    if (this->f0x50_32 == 0) {
        this->vt->vf1(this, local_e8, 4) /* likely */;
    } else {
        v3 = (uint64_t)&local_e8[3];
        v4 = 3;
        do {
            this->vt->vf1(this, v3, 1) /* likely */;
            v5 = v4 - 1;
            v3 = v3 - 1;
            v4 = v5;
        } while (v4 > -1);
    }
    v6 = (void *)a2->f0x2e0_64;
    VCALL(v6, 14)(v6, (int64_t)*(int32_u *)local_e8) /* likely */;
    if (this->f0x50_32 == 0) {
        this->vt->vf1(this, (void *)a2 + 760, 4) /* likely */;
    } else {
        v7 = (void *)a2 + 763;
        v8 = 3;
        do {
            this->vt->vf1(this, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    v10 = a2->f0xd0_64;
    if (this->f0x50_32 == 0) {
        this->vt->vf1(this, v10 + 4136, 4) /* likely */;
    } else {
        v11 = v10 + 4139;
        v12 = 3;
        do {
            this->vt->vf1(this, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    v14 = 0;
    do {
        v15 = a2->f0xd0_64 + 0x70c8 + ((int64_t)(int32_t)v14 << 2);
        if (this->f0x50_32 == 0) {
            this->vt->vf1(this, v15, 4) /* likely */;
        } else {
            v16 = v15 + 3;
            v17 = 3;
            do {
                this->vt->vf1(this, v16, 1) /* likely */;
                v18 = v17 - 1;
                v16 = v16 - 1;
                v17 = v18;
            } while (v17 > -1);
        }
        v19 = v14 + 1;
        v14 = v19;
    } while (v14 < 2048);
    sub_1403c8880(*(uint32_u *)&g_1423b8e00 != 0 ? (uint64_t)0x408000000000000 : 0x400000000000000, 0);
    *(uint32_u *)local_f8 = 0;
    if (this->f0x50_32 == 0) {
        this->vt->vf1(this, local_f8, 4) /* likely */;
    } else {
        v20 = (uint64_t)&local_f8[3];
        v21 = 3;
        do {
            this->vt->vf1(this, v20, 1) /* likely */;
            v22 = v21 - 1;
            v20 = v20 - 1;
            v21 = v22;
        } while (v21 > -1);
    }
    if (*(int32_u *)local_f8 >= 1) {
        do {
            *(uint64_u *)shadow_3 = 0;
            v23 = (uint64_t)this->vt->vf7;
            if (v23 != (uint64_t)class_141b92c40__vf7) {
                ((fn_t)v23)(this, shadow_3) /* likely */;
            } else {
                class_141b92c40__vf7(this, shadow_3);
            }
            v24 = *(uint32_u *)local_f8 - 1;
            *(uint32_u *)local_f8 = v24;
        } while (v24 > 0);
    }
    v25 = *(ptr_u *)&g_1424ffc98;
    v26 = (void *)v25->f0x78_64;
    v27 = *(ptr_u *)v26;
    v28 = *(uint32_u *)&g_1423c1738;
    v29 = NULL;
    v30 = v27->f0x1f4_32 - 1;
    v31 = v27->f0x68_32;
    v32 = 0;
    for (;;) {
    continue_b35:
        if (v29 != NULL) {
            v33 = v28;
            for (;;) {
                if ((v29->f0xf8_8 & 8) == 0) {
                    if ((v29->f0x10_64 & 0x400000000000) == 0) {
                        if (*(uint32_u *)sub_140319400((void *)this + 208, shadow_3, v29) == -1) {
                            VCALL(v29, 146)(v29, 0) /* likely */;
                            sub_140955860(*(uint64_u *)&g_1424ffc98, v29, 1);
                            v29->f0xf8_32 = v29->f0xf8_32 | 0x10;
                            v29->f0x10_64 = v29->f0x10_64 | 0x2000000000000000;
                            VCALL(v29, 193)(v29, 0) /* likely */;
                            VCALL(v29, 188)(v29) /* likely */;
                            v25 = *(ptr_u *)&g_1424ffc98;
                            v33 = *(uint32_u *)&g_1423c1738;
                        }
                    }
                }
                v34 = (void *)v25->f0x78_64;
                v35 = *(ptr_u *)(v34 + ((int64_t)v32 << 3));
                v29 = NULL;
                v36 = v35->f0x68_32;
                while (v29 == NULL) {
                    for (;;) {
                        if (v35->f0x4c8_32 == 0 || v33 != 0) {
                            v37 = v30 + 1;
                            if (v37 < v36) {
                                v30 = v37;
                                goto L_b60;
                            }
                            v30 = v37;
                        }
                        v38 = v32 + 1;
                        if (v38 >= (int32_t)v25->f0x80_32) goto break_b64;
                        v35 = *(ptr_u *)(v34 + ((int64_t)v38 << 3));
                        v39 = v35->f0x68_32;
                        if (v35->f0x4c8_32 != 0 && v33 == 0) {
                            v32 = v38;
                            v36 = v39;
                            break;
                        }
                        v40 = v35->f0x1f4_32;
                        if (v40 >= v39) {
                            v32 = v38;
                            v30 = v40;
                            v36 = v39;
                            break;
                        }
                        v30 = v40;
                        v32 = v38;
                        v36 = v39;
                    L_b60:
                        v29 = *(ptr_u *)(v35->f0x60_64 + ((int64_t)v30 << 3));
                        if (v29 != NULL && (v29->f0xf8_8 & 1) == 0) break;
                        v29 = NULL;
                    }
                }
            }
        } else {
            for (;;) {
                if (v27->f0x4c8_32 == 0 || v28 != 0) {
                    v41 = v30 + 1;
                    if (v41 < v31) {
                        v30 = v41;
                        goto L_b43;
                    }
                    v30 = v41;
                }
                v42 = v32 + 1;
                if (v42 >= (int32_t)v25->f0x80_32) break;
                v27 = *(ptr_u *)(v26 + ((int64_t)v42 << 3));
                v43 = v27->f0x68_32;
                if (v27->f0x4c8_32 != 0 && v28 == 0) {
                    v31 = v43;
                    v32 = v42;
                    goto continue_b35;
                }
                v44 = v27->f0x1f4_32;
                if (v44 >= v43) {
                    v30 = v44;
                    v31 = v43;
                    v32 = v42;
                    goto continue_b35;
                }
                v30 = v44;
                v31 = v43;
                v32 = v42;
            L_b43:
                v29 = *(ptr_u *)(v27->f0x60_64 + ((int64_t)v30 << 3));
                if (v29 != NULL && (v29->f0xf8_8 & 1) == 0) goto continue_b35;
                v29 = NULL;
            }
        }
    break_b64:
        v45 = *(ptr_u *)&g_142471e78;
        if (v45 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v45 = *(ptr_u *)&g_142471e78;
        }
        v46 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        v47 = 0xffffffff;
        v48 = *(uint64_u *)&g_1424f1f68;
        v49 = *(ptr_u *)&g_1424f1f60;
        v50 = v45;
        for (;;) {
        continue_b67:
            v51 = v47 + 1;
            if (v51 < v48) {
                v52 = *(ptr_u *)(v49 + ((int64_t)v47 << 3) + 8);
                if (v52 == NULL || (v52->f0x10_64 & v46) != 0) {
                    v47 = v51;
                    continue;
                }
                if (v50 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v50 = *(ptr_u *)&g_142471e78;
                    v49 = *(ptr_u *)&g_1424f1f60;
                    v48 = *(uint64_u *)&g_1424f1f68;
                }
                if (v45 != v50) {
                    v53 = *(ptr_u *)(v49 + ((int64_t)v51 << 3));
                    if (v45 != NULL) {
                        v54 = (struct s_1404354d0_39 *)v53->f0x50_64;
                        if (v54 == NULL) {
                            v47 = v51;
                            continue;
                        }
                        while (v54 != v45) {
                            v54 = (struct s_1404354d0_39 *)v54->f0x80_64;
                            if (v54 == NULL) {
                                v47 = v51;
                                goto continue_b67;
                            }
                        }
                    }
                }
            }
            v55 = (struct class_141b92c40 *)shadow_0;
            if (v50 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v48 = *(uint64_u *)&g_1424f1f68;
                v49 = *(ptr_u *)&g_1424f1f60;
            }
            v56 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000200 : 0x200000200;
            v57 = *(uint32_u *)&g_1424f1ef8;
            do {
                v58 = v57 + 1;
                if (v58 < 0 || v58 >= v48) break;
                v59 = *(ptr_u *)(v49 + ((int64_t)v57 << 3) + 8);
                v57 = v58;
            } while (v59 == NULL || (v59->f0x10_64 & v56) != 0);
            v60 = v58;
            v61 = *(ptr_u *)&g_1424fa030;
            for (;;) {
                if (v60 < 0 || v60 >= v48) break;
                v62 = (int64_t)v60 << 3;
                v63 = *(ptr_u *)(v49 + v62);
                v64 = (struct s_1404354d0_42 *)v63->f0x40_64;
                if (v64 != NULL && (v64->f0x10_64 & 0x2000000000000000) != 0) {
                    if (v61 == NULL) {
                        *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
                        sub_1405f4100();
                        v49 = *(ptr_u *)&g_1424f1f60;
                        v61 = *(ptr_u *)&g_1424fa030;
                        if (v61 == NULL) {
                            sub_1405dc920(*(uint64_u *)(v49 + v62));
                            v48 = *(uint64_u *)&g_1424f1f68;
                            v49 = *(ptr_u *)&g_1424f1f60;
                            v61 = *(ptr_u *)&g_1424fa030;
                            goto L_b97;
                        }
                        v48 = *(uint64_u *)&g_1424f1f68;
                    }
                    v65 = (struct s_1404354d0_43 *)v63->f0x50_64;
                    if (v65 != NULL) {
                        while (v65 != v61) {
                            v65 = (struct s_1404354d0_43 *)v65->f0x80_64;
                            if (v65 == NULL) goto L_b97;
                        }
                        sub_1405dc920(*(uint64_u *)(v49 + v62));
                        v48 = *(uint64_u *)&g_1424f1f68;
                        v49 = *(ptr_u *)&g_1424f1f60;
                        v61 = *(ptr_u *)&g_1424fa030;
                    }
                }
                for (;;) {
                L_b97:
                    v66 = v60 + 1;
                    if (v66 < 0 || v66 >= v48) {
                        v60 = v66;
                        break;
                    }
                    v67 = *(ptr_u *)(v49 + ((int64_t)v60 << 3) + 8);
                    if (v67 != NULL && (v67->f0x10_64 & v56) == 0) {
                        v60 = v66;
                        break;
                    }
                    v60 = v66;
                }
            }
            v68 = (struct s_1404354d0_45 *)shadow_1;
            v69 = (struct s_1404354d0_46 *)v68->f0xd0_64;
            local_d8 = 0;
            *(uint64_u *)local_d0 = 0;
            if ((void *)&local_d8 == &v69->f0xb0e8_64) {
                v70 = 0;
                v71 = 0;
            } else {
                v72 = v69->f0xb0f0_32;
                *(uint32_u *)local_d0 = 0;
                if (v72 < 1) {
                    v70 = 0;
                    v71 = 0;
                } else {
                    *(uint32_u *)&local_d0[4] = v72;
                    v71 = sub_140324c10(0, (uint32_t)(v72 << 3), 8) /* likely */;
                    local_d8 = v71;
                    memcpy(v71, v69->f0xb0e8_64, (int64_t)(int32_t)v69->f0xb0f0_32 << 3) /* likely */;
                    v73 = v69->f0xb0f0_32;
                    *(uint32_u *)local_d0 = v73;
                    v70 = v73;
                }
            }
            *(uint32_u *)local_ec = 0;
            if (v55->f0x50_32 == 0) {
                v55->vt->vf1(v55, local_ec, 4) /* likely */;
            } else {
                v74 = (uint64_t)&local_ec[3];
                v75 = 3;
                do {
                    v55->vt->vf1(v55, v74, 1) /* likely */;
                    v76 = v75 - 1;
                    v74 = v74 - 1;
                    v75 = v76;
                } while (v75 > -1);
            }
            local_c8 = 0;
            if (*(int32_u *)local_ec >= 1) {
                for (;;) {
                    *(uint32_u *)local_f4 = 0;
                    *(uint8_t *)shadow_3 = 0;
                    *(uint32_u *)local_f0 = 0;
                    if (v55->f0x50_32 == 0) {
                        v55->vt->vf1(v55, local_f4, 4) /* likely */;
                    } else {
                        v77 = (uint64_t)&local_f4[3];
                        v78 = 3;
                        do {
                            v55->vt->vf1(v55, v77, 1) /* likely */;
                            v79 = v78 - 1;
                            v77 = v77 - 1;
                            v78 = v79;
                        } while (v78 > -1);
                    }
                    v55->vt->vf1(v55, shadow_3, 1) /* likely */;
                    if (v55->f0x50_32 == 0) {
                        v55->vt->vf1(v55, local_f0, 4) /* likely */;
                    } else {
                        v80 = (uint64_t)&local_f0[3];
                        v81 = 3;
                        do {
                            v55->vt->vf1(v55, v80, 1) /* likely */;
                            v82 = v81 - 1;
                            v80 = v80 - 1;
                            v81 = v82;
                        } while (v81 > -1);
                    }
                    v83 = *(ptr_u *)(v68->f0xd0_64 + ((int64_t)*(int32_u *)local_f4 << 3) + 4296);
                    if (v70 != 0) {
                        v84 = (void *)local_d8;
                        v85 = (int32_t)v70;
                        v86 = 0;
                        v87 = 0;
                        v88 = *(uint64_u *)v84 != (uint64_t)v83;
                        v89 = 0;
                        do {
                            v90 = v86 + 1;
                            v87 = v87 + 1;
                            if (v87 < v85) {
                                while (v88 == (*(uint64_u *)(v84 + (v87 << 3)) != (uint64_t)v83)) {
                                    v90 = v90 + 1;
                                    v87 = v87 + 1;
                                    if (v87 >= v85) break;
                                }
                            }
                            v91 = v90 - v86;
                            if (v88 == 0) goto continue_b134;
                            if (v89 != v86) {
                                memmove(v84 + ((int64_t)v89 << 3), v84 + ((int64_t)v86 << 3), (int64_t)v91 << 3, v84) /* likely */;
                                v84 = (void *)local_d8;
                            }
                            v89 = v89 + v91;
                        continue_b134:
                            v86 = v90;
                            v88 = v88 ^ 1;
                        } while (v87 < v85);
                        *(uint32_u *)local_d0 = v89;
                        v55 = (struct class_141b92c40 *)shadow_0;
                        v70 = v89;
                        v68 = (struct s_1404354d0_45 *)shadow_1;
                    }
                    v92 = *(uint8_t *)shadow_3;
                    if (v92 != 2) {
                        if (v83 == NULL) {
                            v93 = v92;
                            v83 = (struct s_1404354d0_47 *)sub_140ba0680(v68->f0xd0_64, v93, *(uint32_u *)local_f0, *(uint32_u *)local_f4);
                        } else if (v83->f0x78_32 != v92) {
                            v94 = v83->f0x10_64;
                            if ((v94 & 0x2000000000000000) != 0) {
                                v95 = v92;
                                v83 = (struct s_1404354d0_47 *)sub_140ba0680(v68->f0xd0_64, v95, *(uint32_u *)local_f0, *(uint32_u *)local_f4);
                            } else {
                                v83->f0x10_64 = v94 | 0x2000000000000000;
                                VCALL(v83, 86)(v83, 0x2000000000000000) /* likely */;
                                v96 = *(uint8_t *)shadow_3;
                                v83 = (struct s_1404354d0_47 *)sub_140ba0680(v68->f0xd0_64, v96, *(uint32_u *)local_f0, *(uint32_u *)local_f4);
                            }
                        }
                    } else {
                        local_c0 = 0;
                        v97 = (uint64_t)v55->vt->vf7;
                        if (v97 != (uint64_t)class_141b92c40__vf7) {
                            ((fn_t)v97)(v55, &local_c0) /* likely */;
                        } else {
                            class_141b92c40__vf7(v55, &local_c0);
                        }
                        if (v83 != NULL) {
                            if (v83->f0x78_32 == *(uint8_t *)shadow_3) {
                                v98 = local_c0;
                                if (v83->f0xa8_64 == v98) goto L_b148;
                                v83->f0xa8_64 = 0;
                            }
                            v99 = v83->f0x10_64;
                            if ((v99 & 0x2000000000000000) == 0) {
                                v83->f0x10_64 = v99 | 0x2000000000000000;
                                VCALL(v83, 86)(v83) /* likely */;
                            }
                        }
                        v83 = (struct s_1404354d0_47 *)sub_140ba0680(v68->f0xd0_64, *(uint8_t *)shadow_3, *(uint32_u *)local_f0, *(uint32_u *)local_f4);
                        v100 = (struct s_140bb1ce0_1 *)local_c0;
                        if (v100 == NULL) goto L_b168;
                        sub_140bb1ce0(v83, v100);
                        v98 = local_c0;
                    L_b148:
                        if (v98 != 0) {
                            if ((int32_t)v83->f0x108_32 >= 1) {
                                v101 = 0;
                                do {
                                    v102 = v101;
                                    v103 = v102 * 12;
                                    v104 = v83->f0x100_64 + v103;
                                    if (v55->f0x50_32 == 0) {
                                        v55->vt->vf1(v55, v104, 4) /* likely */;
                                    } else {
                                        v105 = v104 + 3;
                                        v106 = 3;
                                        do {
                                            v55->vt->vf1(v55, v105, 1) /* likely */;
                                            v107 = v106 - 1;
                                            v105 = v105 - 1;
                                            v106 = v107;
                                        } while (v106 > -1);
                                    }
                                    v108 = v83->f0x100_64 + ((v102 * 3 + 1) << 2);
                                    if (v55->f0x50_32 == 0) {
                                        v55->vt->vf1(v55, v108, 4) /* likely */;
                                    } else {
                                        v109 = v108 + 3;
                                        v110 = 3;
                                        do {
                                            v55->vt->vf1(v55, v109, 1) /* likely */;
                                            v111 = v110 - 1;
                                            v109 = v109 - 1;
                                            v110 = v111;
                                        } while (v110 > -1);
                                    }
                                    v55->vt->vf1(v55, v83->f0x100_64 + 8 + v103, 1) /* likely */;
                                    v112 = v101 + 1;
                                    v101 = v112;
                                } while (v101 < (int32_t)v83->f0x108_32);
                                v70 = *(uint32_u *)local_d0;
                            }
                        }
                    }
                L_b168:
                    *(uint32_u *)local_e4 = 0;
                    *(uint32_u *)local_e0 = 0;
                    if (v55->f0x50_32 == 0) {
                        v55->vt->vf1(v55, local_e4, 4) /* likely */;
                    } else {
                        v113 = (uint64_t)&local_e4[3];
                        v114 = 3;
                        do {
                            v55->vt->vf1(v55, v113, 1) /* likely */;
                            v115 = v114 - 1;
                            v113 = v113 - 1;
                            v114 = v115;
                        } while (v114 > -1);
                    }
                    if (v55->f0x50_32 == 0) {
                        v55->vt->vf1(v55, local_e0, 4) /* likely */;
                    } else {
                        v116 = (uint64_t)&local_e0[3];
                        v117 = 3;
                        do {
                            v55->vt->vf1(v55, v116, 1) /* likely */;
                            v118 = v117 - 1;
                            v116 = v116 - 1;
                            v117 = v118;
                        } while (v117 > -1);
                    }
                    if (v55->f0x50_32 == 0) {
                        v55->vt->vf1(v55, (void *)v83 + 116, 4) /* likely */;
                    } else {
                        v119 = (void *)v83 + 119;
                        v120 = 3;
                        do {
                            v55->vt->vf1(v55, v119, 1) /* likely */;
                            v121 = v120 - 1;
                            v119 = v119 - 1;
                            v120 = v121;
                        } while (v120 > -1);
                    }
                    v122 = ((*(uint32_u *)local_e4 & 1) << 3) | (v83->f0x68_32 & 0xfffffff7);
                    v83->f0x68_32 = v122;
                    v83->f0x68_32 = ((*(uint32_u *)local_e0 & 1) << 4) | (v122 & 0xffffffef);
                    v123 = local_c8 + 1;
                    local_c8 = v123;
                    v68 = (struct s_1404354d0_45 *)shadow_1;
                    if (v123 >= *(int32_u *)local_ec) break;
                }
                v71 = local_d8;
            }
            if ((int32_t)v70 >= 1) {
                v124 = v70;
                do {
                    v125 = *(ptr_u *)v71;
                    v126 = v125->f0x10_64;
                    if ((v126 & 0x2000000000000000) == 0) {
                        v125->f0x10_64 = v126 | 0x2000000000000000;
                        VCALL(v125, 86)(v125) /* likely */;
                    }
                    v71 = v71 + 8;
                    v124 = v124 - 1;
                } while (v124 != 0);
                v71 = local_d8;
            }
            v127 = (struct s_1404354d0_49 *)local_68;
            v127->f0x54c_32 = v2;
            v127->f0x570_64 = local_60;
            v128 = v127->f0x3e8_32;
            v127->f0x3e8_32 = ((v128 ^ local_b8) & 0x200) ^ v128;
            v129 = (void *)v55 + 208;
            local_a8 = (uint64_t)v129;
            local_a0 = 0;
            local_9c = 1;
            local_98 = (uint64_t)v55 + 224;
            local_90 = 0xffffffff;
            local_8c = 0;
            local_88 = 0;
            if (v55->f0xf8_32 == 0) {
                v130 = 0;
            } else {
                sub_1402d86e0(&local_a0);
                v130 = local_8c;
            }
            local_80 = (uint64_t)v129;
            local_78 = (uint64_t)v129;
            *(uint64_u *)local_70 = 0;
            for (;;) {
                if (v130 < 0 || v130 >= *(int32_u *)(local_98 + 24)) break;
                v131 = *(ptr_u *)(*(uint64_u *)local_a8 + (int64_t)v130 * 24);
                if ((v131->f0xf8_8 & 1) == 0 || v131->f0xcb_8 != 0) {
                    v132 = *(uint64_u *)(v131->f0x0_64 + 536);
                    ((fn_t)v132)(v131, sub_1403a9c70(v131, *(uint64_u *)&g_1424fc388, 0), 0, 0) /* likely */;
                }
                local_90 = local_90 & ~local_9c;
                sub_1402d86e0(&local_a0);
                v130 = local_8c;
            }
            if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
                v133 = (struct s_1404354d0_52 *)local_78;
                v134 = v133->f0x8_32 - v133->f0x34_32;
                if (v134 < 4) {
                    v135 = 1;
                } else {
                    v136 = v134 >> 1;
                    v135 = (uint32_t)1 << ((uint8_t)((32 - clz32(v136 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v136 + 8)) << 26)) >> 31)) & 0x1f);
                }
                if ((int32_t)v134 >= 1) {
                    v137 = v133->f0x48_32;
                    if (v137 != 0) {
                        if (v137 >= v135 && v137 <= v135) goto L_b209;
                    }
                    v133->f0x48_32 = v135;
                    sub_1403204f0(v133);
                }
            }
        L_b209:
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Rewinding demo took %f", (uint64_t)v_fconvert32to64x2(v_fconvert64to32x2((uint128_t)as_u64(*(double_u *)&g_1423b0cf8 * 0.0 * 1000.0)))) /* likely */;
            if (v71 != 0) {
                sub_140324820(v71) /* likely */;
            }
            return;
        }
    }
}
