/* class_141d42cf8::vf79 @ 0x140b06660
 * name: class_141d42cf8::vf79 (vtable); C name class_141d42cf8__vf79
 * 2037 bytes, 99 blocks, 459 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b06685 (indirect)
 *   0x140b066c4 sub_1406569d0
 *   0x140b066d0 sub_14065a9d0
 *   0x140b0672f sub_140b25870
 *   0x140b0673b sub_140b2ae50
 *   0x140b0674d sub_1403ada40
 *   0x140b06781 sub_1403b9410
 *   0x140b067a8 sub_140656bb0
 *   0x140b067b4 sub_14065ab30
 *   0x140b06816 sub_1402d7bd0
 *   0x140b06838 sub_140324c10
 *   0x140b06869 sub_140adad50
 *   0x140b06875 sub_140addbb0
 *   0x140b06887 sub_1403ada40
 *   0x140b068bb sub_1403b9410
 *   0x140b068e6 sub_140657010
 *   0x140b068f2 sub_14065ae70
 *   0x140b0697e sub_1402d7bd0
 *   0x140b069a0 sub_140324c10
 *   0x140b069d1 sub_140adb6b0
 *   0x140b069dd sub_140ade1f0
 *   0x140b069ef sub_1403ada40
 *   0x140b06a23 sub_1403b9410
 *   0x140b06a4e sub_140657010
 *   0x140b06a5a sub_14065ae70
 *   0x140b06ae2 sub_1402d7bd0
 *   0x140b06b04 sub_140324c10
 *   0x140b06b35 sub_140abf520
 *   0x140b06b41 sub_140ac3a80
 *   0x140b06b53 sub_1403ada40
 *   0x140b06b87 sub_1403b9410
 *   0x140b06bba sub_140656e30
 *   0x140b06bc6 sub_14065ad30
 *   0x140b06c10 (indirect)
 *   0x140b06c37 (indirect)
 *   0x140b06c84 sub_140656a70
 *   0x140b06c90 sub_14065aa50
 *   0x140b06cbe sub_1403b9410
 *   0x140b06cde sub_140656a70
 *   0x140b06cea sub_14065aa50
 *   0x140b06d5d sub_1402d7bd0
 *   0x140b06d7f sub_140324c10
 *   0x140b06dbc sub_140656a70
 *   0x140b06dc8 sub_14065aa50
 *   0x140b06e07 (indirect)
 *   0x140b06e21 (indirect)
 *   0x140b06e2f (indirect)
 *   0x140b06e49 (indirect)
 * tail calls:
 *   sub_1403b2190
 * structure: 60 ifs, 0 switches, 9 loops, 20 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb5c8 g_1424fb5c8 read|write 8
 *   0x1424fb5d8 g_1424fb5d8 read|write 8
 *   0x1424fb5e0 g_1424fb5e0 read|write 8
 *   0x1424fb610 g_1424fb610 read|write 8
 *   0x1424fb618 g_1424fb618 read|write 8
 *   0x142508a18 g_142508a18 read|write 8
 *   0x142508b48 g_142508b48 read|write 8
 *   0x142508bc0 g_142508bc0 read|write 8
 *   0x142509020 g_142509020 read|write 8
 * class: class_141d42cf8 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d42cf8 vtable_141d42cf8 [code]
 * interface:
 *   signature: void class_141d42cf8__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42cf8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x78_64 */

struct s_140b06660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_140b06660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_32) == 144, "");

struct s_140b06660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[51];
    uint64_t f0x98_64; /* struct s_140b06660_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_33) == 160, "");

struct s_140b06660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b06660_35 * */
    uint8_t _pad_0x58[40];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_34) == 132, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b06660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b06660_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_35) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140b06660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[43];
    uint64_t f0x90_64; /* struct s_140b06660_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_36) == 152, "");

struct s_140b06660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b06660_38 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_37) == 136, "");

struct s_140b06660_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b06660_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_38) == 136, "");

struct s_140b06660_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[43];
    uint64_t f0x90_64; /* struct s_140b06660_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_39) == 152, "");

struct s_140b06660_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b06660_41 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_40) == 152, "");

struct s_140b06660_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b06660_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_41) == 136, "");

struct s_140b06660_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[51];
    uint64_t f0x98_64; /* struct s_140b06660_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_42) == 160, "");

struct s_140b06660_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b06660_44 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_43) == 152, "");

struct s_140b06660_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b06660_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_44) == 136, "");

struct s_140b06660_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[43];
    uint64_t f0x90_64; /* struct s_140b06660_46 * */
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64; /* struct s_140b06660_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_45) == 192, "");

struct s_140b06660_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b06660_47 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_46) == 124, "");

struct s_140b06660_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b06660_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_47) == 136, "");

struct s_140b06660_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b06660_49 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_48) == 124, "");

struct s_140b06660_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b06660_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06660_49) == 136, "");

// 0x140b06660 class_141d42cf8__vf79 (2037 bytes)
// likely: that there is no result (heuristic)
void class_141d42cf8__vf79(struct class_141d42cf8 *this)
{
    struct s_140b06660_32 *v1;
    struct s_140b06660_34 *v2;
    void *v3, *v9, *v20, *v31, *v42, *v53, *v55;
    struct s_140b06660_35 *v4;
    struct s_1403b9410_0 *v5;
    struct s_1403b9410_1 *v6, *v17, *v28, *v39;
    struct s_140b06660_36 *v7;
    struct s_140b06660_37 *v8;
    struct s_140b06660_38 *v10;
    int32_t v11, v12, v13, v22, v23, v24, v33, v34, v35, v48, v49, v61, v62, v63;
    uint64_t v14, v15, v25, v26, v36, v37, v45, v47, v51, v57, v58, v59, v60, v64, v65;
    struct s_1403b9410_0 *v16;
    struct s_140b06660_39 *v18;
    struct s_140b06660_40 *v19;
    struct s_140b06660_41 *v21;
    struct s_1403b9410_0 *v27;
    struct s_140b06660_42 *v29;
    struct s_140b06660_43 *v30;
    struct s_140b06660_44 *v32;
    struct s_1403b9410_0 *v38;
    struct s_140b06660_45 *v40;
    struct s_140b06660_46 *v41;
    uint32_t v43, v46;
    struct s_140b06660_47 *v44;
    struct s_1403b9410_0 *v50;
    struct s_140b06660_48 *v52;
    struct s_140b06660_49 *v54, *v56;

    this->vt->vf17(this, 0) /* likely */;
    v1 = *(ptr_u *)this->f0x78_64;
    *(uint8_t *)(v1->f0x88_64 + 100) = 1;
    v2 = *(ptr_u *)(v1->f0x88_64 + 152);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1424fb5c8;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
            sub_14065a9d0();
            v3 = *(ptr_u *)&g_1424fb5c8;
            if (v3 == NULL) {
                v2->f0x80_32 = 0x41a00000;
                goto L_b9;
            }
        }
        v4 = (struct s_140b06660_35 *)v2->f0x50_64;
        if (v4 != NULL) {
            while (v4 != v3) {
                v4 = (struct s_140b06660_35 *)v4->f0x80_64;
                if (v4 == NULL) goto L_b9;
            }
            v2->f0x80_32 = 0x41a00000;
        }
    }
L_b9:
    v5 = *(ptr_u *)&g_142509020;
    v6 = (struct s_1403b9410_1 *)this->f0x40_64;
    if (v5 == NULL) {
        *(uint64_u *)&g_142509020 = sub_140b25870(u"Engine");
        sub_140b2ae50();
        v5 = *(ptr_u *)&g_142509020;
    }
    if ((uint64_t)v6 == 0xffffffffffffffff) {
        v6 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v7 = (struct s_140b06660_36 *)sub_1403b9410(v5, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v8 = (struct s_140b06660_37 *)v7->f0x90_64;
    if (v8 != NULL) {
        v9 = *(ptr_u *)&g_1424fb5e0;
        if (v9 == NULL) {
            *(uint64_u *)&g_1424fb5e0 = sub_140656bb0(u"Engine");
            sub_14065ab30();
            v9 = *(ptr_u *)&g_1424fb5e0;
            if (v9 == NULL) goto L_b21;
        }
        v10 = (struct s_140b06660_38 *)v8->f0x50_64;
        if (v10 == NULL) goto L_b22;
        while (v10 != v9) {
            v10 = (struct s_140b06660_38 *)v10->f0x80_64;
            if (v10 == NULL) goto L_b22;
        }
    L_b21:
        v8->f0x78_32 = v8->f0x78_32 | 2;
        v8->f0x80_32 = 0x3f800000;
        v8->f0x84_32 = 0x3f800000;
    }
L_b22:
    v7->f0x64_8 = 1;
    v11 = v1->f0x78_32;
    v12 = v1->f0x7c_32;
    v13 = v11 + 1;
    v1->f0x78_32 = v13;
    if (v13 > v12) {
        v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
        v1->f0x7c_32 = v14;
        v15 = v1->f0x70_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            v1->f0x70_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x70_64 + ((int64_t)v11 << 3)) = v7;
    v16 = *(ptr_u *)&g_142508b48;
    v17 = (struct s_1403b9410_1 *)this->f0x40_64;
    if (v16 == NULL) {
        *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
        sub_140addbb0();
        v16 = *(ptr_u *)&g_142508b48;
    }
    if ((uint64_t)v17 == 0xffffffffffffffff) {
        v17 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v18 = (struct s_140b06660_39 *)sub_1403b9410(v16, v17, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v19 = (struct s_140b06660_40 *)v18->f0x90_64;
    if (v19 != NULL) {
        v20 = *(ptr_u *)&g_1424fb618;
        if (v20 == NULL) {
            *(uint64_u *)&g_1424fb618 = sub_140657010(u"Engine");
            sub_14065ae70();
            v20 = *(ptr_u *)&g_1424fb618;
            if (v20 == NULL) goto L_b38;
        }
        v21 = (struct s_140b06660_41 *)v19->f0x50_64;
        if (v21 == NULL) goto L_b39;
        while (v21 != v20) {
            v21 = (struct s_140b06660_41 *)v21->f0x80_64;
            if (v21 == NULL) goto L_b39;
        }
    L_b38:
        v19->f0x8c_32 = 0x41c80000;
        v19->f0x90_32 = 0x41c80000;
        v19->f0x94_32 = 0x41c80000;
        v19->f0x80_32 = 0x41c80000;
        v19->f0x84_32 = 0x41c80000;
        v19->f0x88_32 = 0x41c80000;
        v19->f0x78_32 = v19->f0x78_32 | 2;
    }
L_b39:
    v18->f0x64_8 = 1;
    v22 = v1->f0x78_32;
    v23 = v1->f0x7c_32;
    v24 = v22 + 1;
    v1->f0x78_32 = v24;
    if (v24 > v23) {
        v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 8);
        v1->f0x7c_32 = v25;
        v26 = v1->f0x70_64;
        if (v26 != 0 || (int32_t)v25 >= 1) {
            v1->f0x70_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x70_64 + ((int64_t)v22 << 3)) = v18;
    v27 = *(ptr_u *)&g_142508bc0;
    v28 = (struct s_1403b9410_1 *)this->f0x40_64;
    if (v27 == NULL) {
        *(uint64_u *)&g_142508bc0 = sub_140adb6b0(u"Engine");
        sub_140ade1f0();
        v27 = *(ptr_u *)&g_142508bc0;
    }
    if ((uint64_t)v28 == 0xffffffffffffffff) {
        v28 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v29 = (struct s_140b06660_42 *)sub_1403b9410(v27, v28, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v30 = (struct s_140b06660_43 *)v29->f0x98_64;
    if (v30 != NULL) {
        v31 = *(ptr_u *)&g_1424fb618;
        if (v31 == NULL) {
            *(uint64_u *)&g_1424fb618 = sub_140657010(u"Engine");
            sub_14065ae70();
            v31 = *(ptr_u *)&g_1424fb618;
            if (v31 == NULL) goto L_b54;
        }
        v32 = (struct s_140b06660_44 *)v30->f0x50_64;
        if (v32 == NULL) goto L_b55;
        while (v32 != v31) {
            v32 = (struct s_140b06660_44 *)v32->f0x80_64;
            if (v32 == NULL) goto L_b55;
        }
    L_b54:
        v30->f0x8c_32 = 0xc1200000;
        v30->f0x90_32 = 0xc1200000;
        v30->f0x94_32 = 0x42480000;
        v30->f0x80_32 = 0x41200000;
        v30->f0x84_32 = 0x41200000;
        v30->f0x88_32 = 0x42c80000;
        v30->f0x78_32 = v30->f0x78_32 | 2;
    }
L_b55:
    v29->f0x64_8 = 1;
    v33 = v1->f0x78_32;
    v34 = v1->f0x7c_32;
    v35 = v33 + 1;
    v1->f0x78_32 = v35;
    if (v35 > v34) {
        v36 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v34, 8);
        v1->f0x7c_32 = v36;
        v37 = v1->f0x70_64;
        if (v37 != 0 || (int32_t)v36 >= 1) {
            v1->f0x70_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x70_64 + ((int64_t)v33 << 3)) = v29;
    v38 = *(ptr_u *)&g_142508a18;
    v39 = (struct s_1403b9410_1 *)this->f0x40_64;
    if (v38 == NULL) {
        *(uint64_u *)&g_142508a18 = sub_140abf520(u"Engine");
        sub_140ac3a80();
        v38 = *(ptr_u *)&g_142508a18;
    }
    if ((uint64_t)v39 == 0xffffffffffffffff) {
        v39 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v40 = (struct s_140b06660_45 *)sub_1403b9410(v38, v39, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v41 = (struct s_140b06660_46 *)v40->f0x90_64;
    if (v41 != NULL) {
        v42 = *(ptr_u *)&g_1424fb610;
        if (v42 == NULL) {
            *(uint64_u *)&g_1424fb610 = sub_140656e30(u"Engine");
            sub_14065ad30();
            v42 = *(ptr_u *)&g_1424fb610;
            if (v42 == NULL) {
                v43 = 0;
                goto L_b71;
            }
        }
        v44 = (struct s_140b06660_47 *)v41->f0x50_64;
        if (v44 == NULL) goto L_b75;
        while (v44 != v42) {
            v44 = (struct s_140b06660_47 *)v44->f0x80_64;
            if (v44 == NULL) goto L_b75;
        }
        v43 = 0;
        do {
        L_b71:
            v45 = VCALL(&v41->f0x70_64, 13)((void *)v41 + 112, v_sitof32x4((uint128_t)v43)) /* likely */;
            v46 = 0;
            do {
                v47 = *(uint64_u *)(v41->f0x70_64 + 128);
                ((fn_t)v47)((void *)v41 + 112, v46, (uint32_t)v45, v47) /* likely */;
                v48 = v46 + 1;
                v46 = v48;
            } while ((int32_t)v46 < 3);
            v49 = v43 + 1;
            v43 = v49;
        } while ((int32_t)v43 < 2);
        v41->f0x78_32 = v41->f0x78_32 | 2;
    }
L_b75:
    v50 = *(ptr_u *)&g_1424fb5d8;
    v51 = *(uint64_u *)&g_1423b8e68;
    if (v50 == NULL) {
        *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
        sub_14065aa50();
        v50 = *(ptr_u *)&g_1424fb5d8;
    }
    v52 = (struct s_140b06660_48 *)sub_1403b9410(v50, v40, 0, 0, 0, v51, 0, 0);
    if (v52 == NULL) {
        v40->f0xb8_64 = 0;
    } else {
        v53 = *(ptr_u *)&g_1424fb5d8;
        if (v53 == NULL) {
            *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
            sub_14065aa50();
            v53 = *(ptr_u *)&g_1424fb5d8;
            if (v53 == NULL) goto L_b90;
        }
        v54 = (struct s_140b06660_49 *)v52->f0x50_64;
        if (v54 == NULL) {
            v40->f0xb8_64 = 0;
            goto L_b85;
        }
        while (v54 != v53) {
            v54 = (struct s_140b06660_49 *)v54->f0x80_64;
            if (v54 == NULL) {
                v40->f0xb8_64 = 0;
                goto L_b85;
            }
        }
    L_b90:
        v40->f0xb8_64 = (uint64_t)v52;
        v55 = *(ptr_u *)&g_1424fb5d8;
        if (v55 == NULL) {
            *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
            sub_14065aa50();
            v55 = *(ptr_u *)&g_1424fb5d8;
            if (v55 == NULL) goto L_b96;
        }
        v56 = (struct s_140b06660_49 *)v52->f0x50_64;
        if (v56 == NULL) goto L_b85;
        while (v56 != v55) {
            v56 = (struct s_140b06660_49 *)v56->f0x80_64;
            if (v56 == NULL) goto L_b85;
        }
    L_b96:
        v57 = VCALL(&v52->f0x70_64, 13)((void *)v52 + 112, v55) /* likely */;
        v58 = *(uint64_u *)(v52->f0x70_64 + 128);
        ((fn_t)v58)((void *)v52 + 112, 0, (uint32_t)v57, v58) /* likely */;
        v59 = VCALL(&v52->f0x70_64, 13)((void *)v52 + 112, 1.0f) /* likely */;
        v60 = *(uint64_u *)(v52->f0x70_64 + 128);
        ((fn_t)v60)((void *)v52 + 112, 0, (uint32_t)v59, v60) /* likely */;
        v52->f0x78_32 = v52->f0x78_32 | 2;
    }
L_b85:
    v40->f0x64_8 = 1;
    v61 = v1->f0x78_32;
    v62 = v1->f0x7c_32;
    v63 = v61 + 1;
    v1->f0x78_32 = v63;
    if (v63 > v62) {
        v64 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v62, 8);
        v1->f0x7c_32 = v64;
        v65 = v1->f0x70_64;
        if (v65 != 0 || (int32_t)v64 >= 1) {
            v1->f0x70_64 = sub_140324c10(v65, (uint32_t)(v64 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x70_64 + ((int64_t)v61 << 3)) = v40;
    sub_1403b2190(this); return;
}
