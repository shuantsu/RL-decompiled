/* class_14201abf8::vf34 @ 0x14152cbd0
 * name: class_14201abf8::vf34 (vtable); C name class_14201abf8__vf34
 * 1914 bytes, 113 blocks, 486 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152cbfd sub_14150d300
 *   0x14152cc19 (indirect)
 *   0x14152cc37 (indirect)
 *   0x14152cc76 sub_141532de0
 *   0x14152cc85 (indirect)
 *   0x14152cca9 sub_141532de0
 *   0x14152ccb8 (indirect)
 *   0x14152ccdc sub_141532de0
 *   0x14152cceb (indirect)
 *   0x14152cd0f sub_141532de0
 *   0x14152cd1e (indirect)
 *   0x14152cd42 sub_141532de0
 *   0x14152cd51 (indirect)
 *   0x14152cd75 sub_141532de0
 *   0x14152cd84 (indirect)
 *   0x14152cda8 sub_141532de0
 *   0x14152cdb7 (indirect)
 *   0x14152cddb sub_141532de0
 *   0x14152cde7 sub_1413cdb50
 *   0x14152cdfe sub_141532a70
 *   0x14152ce0a (indirect)
 *   0x14152ce34 sub_141533860
 *   0x14152ce46 sub_141374040
 *   0x14152cea3 (indirect)
 *   0x14152cec6 (indirect)
 *   0x14152ced4 sub_1413c5580
 *   0x14152cef3 sub_141532de0
 *   0x14152cf1d (indirect)
 *   0x14152cf39 sub_141533860
 *   0x14152cf47 sub_1413cee70
 *   0x14152cf5c sub_141532a70
 *   0x14152cf87 sub_141532a70
 *   0x14152cfbb sub_1413cc0b0
 *   0x14152cfde sub_14150d930
 *   0x14152cffe (indirect)
 *   0x14152d00a sub_141532a70
 *   0x14152d04c (indirect)
 *   0x14152d058 sub_141532de0
 *   0x14152d082 (indirect)
 *   0x14152d08e sub_141532a70
 *   0x14152d0a9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14152d0cb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14152d0e4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14152d0ff (indirect)
 *   0x14152d10b sub_141532a70
 *   0x14152d15e sub_141533150
 *   0x14152d17b sub_1414fd840
 *   0x14152d191 (indirect)
 *   0x14152d1b1 (indirect)
 *   0x14152d1c0 class_142015520::class_142015520
 *   0x14152d1f0 sub_141533150
 *   0x14152d209 sub_1414fd840
 *   0x14152d21f (indirect)
 *   0x14152d231 sub_141459570
 *   0x14152d252 sub_14135f680
 *   0x14152d261 (indirect)
 *   0x14152d26f sub_14135f700
 *   0x14152d278 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14152d286 (indirect)
 *   0x14152d294 sub_14135f700
 *   0x14152d2b0 (indirect)
 *   0x14152d2bc sub_141532a70
 *   0x14152d2c8 (indirect)
 *   0x14152d2db (indirect)
 *   0x14152d2e7 sub_141532d20
 *   0x14152d32f sub_1413cc2a0
 *   0x14152d339 sub_1413c7a50
 * structure: 42 ifs, 1 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142021330 "Invalid SetProperty request, property number %d"
 *   0x142021360 "Attempt to write read-only property %s.%s, ignored"
 * globals:
 *   0x1423a2570 g_1423a2570 read|addr|indexed 8
 *   0x1423a2e38 g_1423a2e38 addr
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201abf8 (slot 34, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 34 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 34 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i8@rax class_14201abf8__vf34(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152cbd0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152cbd0_2) == 1, "");

struct class_14201abf8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14152cbd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[31];
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[72];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[60];
            uint32_t f0xb8_32;
            uint16_t f0xbc_16;
            uint8_t _pad_0xbe[42];
            uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152cbd0_32) == 240, "");

struct s_14152cbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152cbd0_33) == 12, "");

struct s_14152cbd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152cbd0_34) == 28, "");

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct class_142015520; /* likely: a class, its layout is in types.h */

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_14152cbd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64; /* struct s_141459570_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152cbd0_35) == 112, "");

struct s_141459570_1; /* likely: accessed elsewhere (types.h) */

// 0x14152cbd0 class_14201abf8__vf34 (1914 bytes)
// likely: the result (heuristic)
int8_t class_14201abf8__vf34(struct class_14201abf8 *this, uint32_t a2, struct s_14152cbd0_2 *a3, uint8_t a4)
{
    uint64_t v1, v11, v16, v33, v41, v43, v48, v52;
    struct s_14152cbd0_32 *v2, *v4, *v6, *v8, *v10, *v18, *v20, *v22, *v24, *v26, *v30, *v36, *v42, *v44,
        *v55, *v56, *v57, *v58, *v60, *v63;
    uint8_t v3, v5, v7, v9, v13, v17, v19, v21, v23, v34, v35, v59, v62;
    struct s_14152cbd0_34 *v12;
    uint128_t v14, v25, v61;
    void *v15, *v31, *v39, *v40, *v45;
    int32_t v27, v28, v49, v53;
    struct s_14152cbd0_33 *v29;
    uint32_t v32, v37, v38, v65, v66;
    struct class_142015520 *v46;
    struct class_142015520 *v47;
    struct s_141533150_0 *v50;
    struct s_14152cbd0_35 *v51;
    bool v54;
    double v64;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (int32_t)a2;
    if (a4 == 0 || a2 < 22) {
        if (a2 == -1) {
            return 0;
        }
        if ((int32_t)a2 > 32) {
            return 0;
        }
        if (!(((uint32_t)this->vt->vf33_Bytes(this) /* likely */ >> (a2 & 0x1f)) & 1)) {
            return 0;
        }
        v2 = (struct s_14152cbd0_32 *)this->vt->vf30(this) /* likely */;
        if (a2 > 32) {
            return 0;
        }
        switch (v1) {
        case 0:
            v3 = a3->f0x0_8;
            if (v3 == 0 || v3 == 10) {
                v2 = (struct s_14152cbd0_32 *)(uint64_t)v3;
                return 1;
            }
            sub_141532de0(a3, v2);
            v4 = (struct s_14152cbd0_32 *)this->f0x20_64;
            VCALL(v4, 21)(v4, /*out rax*/ &v2) /* likely */;
            return 1;
        case 1:
            v5 = a3->f0x0_8;
            if (v5 == 0 || v5 == 10) {
                v2 = (struct s_14152cbd0_32 *)(uint64_t)v5;
                return 1;
            }
            sub_141532de0(a3, v2);
            v6 = (struct s_14152cbd0_32 *)this->f0x20_64;
            VCALL(v6, 23)(v6, /*out rax*/ &v2) /* likely */;
            return 1;
        case 2:
            v7 = a3->f0x0_8;
            if (v7 == 0 || v7 == 10) {
                v2 = (struct s_14152cbd0_32 *)(uint64_t)v7;
                return 1;
            }
            sub_141532de0(a3, v2);
            v8 = (struct s_14152cbd0_32 *)this->f0x20_64;
            VCALL(v8, 27)(v8, /*out rax*/ &v2) /* likely */;
            return 1;
        case 3:
            v9 = a3->f0x0_8;
            if (v9 == 0 || v9 == 10) {
                v2 = (struct s_14152cbd0_32 *)(uint64_t)v9;
                return 1;
            }
            sub_141532de0(a3, v2);
            v10 = (struct s_14152cbd0_32 *)this->f0x20_64;
            VCALL(v10, 29)(v10, /*out rax*/ &v2) /* likely */;
            return 1;
        case 4: case 5: case 11: case 12: case 14: case 15: case 20: case 21: case 22:
            v11 = sub_1413cc0b0(this->f0x20_64, &local_20);
            sub_14150d930(v2, "Attempt to write read-only property %s.%s, ignored", *(uint64_u *)*(uint64_u *)v11, *(uint64_u *)(g_1423a2570 + (v1 << 4)), /*out rax*/ &v2) /* likely */;
            v12 = (struct s_14152cbd0_34 *)local_20;
            break;
        case 6:
            v13 = a3->f0x0_8;
            if (v13 == 0 || v13 == 10) {
                v2 = (struct s_14152cbd0_32 *)(uint64_t)v13;
                return 1;
            }
            sub_141532de0(a3, v2, /*out xmm0*/ &v14);
            sub_1413cdb50(this->f0x20_64, v14, /*out rax*/ &v2);
            return 1;
        case 7:
            v15 = *(ptr_u *)this->f0x20_64;
            v16 = sub_141532a70(a3, v2);
            ((fn_t)*(uint64_u *)(v15 + 464))(this->f0x20_64, (uint8_t)v16, /*out rax*/ &v2) /* likely */;
            return 1;
        case 8:
            v17 = a3->f0x0_8;
            if (v17 == 0 || v17 == 10) {
                v2 = (struct s_14152cbd0_32 *)(uint64_t)v17;
                return 1;
            }
            sub_141532de0(a3, v2);
            v18 = (struct s_14152cbd0_32 *)this->f0x20_64;
            VCALL(v18, 45)(v18, /*out rax*/ &v2) /* likely */;
            return 1;
        case 9:
            v19 = a3->f0x0_8;
            if (v19 == 0 || v19 == 10) {
                v2 = (struct s_14152cbd0_32 *)(uint64_t)v19;
                return 1;
            }
            sub_141532de0(a3, v2);
            v20 = (struct s_14152cbd0_32 *)this->f0x20_64;
            VCALL(v20, 47)(v20, /*out rax*/ &v2) /* likely */;
            return 1;
        case 10:
            v21 = a3->f0x0_8;
            if (v21 == 0 || v21 == 10) {
                v2 = (struct s_14152cbd0_32 *)(uint64_t)v21;
                return 1;
            }
            sub_141532de0(a3, v2);
            v22 = (struct s_14152cbd0_32 *)this->f0x20_64;
            VCALL(v22, 33)(v22, /*out rax*/ &v2) /* likely */;
            return 1;
        case 13:
            sub_141533860(a3, &local_28, v2, 0xffffffff, 0);
            sub_1413cee70(this->f0x20_64, &local_28, /*out rax*/ &v2);
            v12 = (struct s_14152cbd0_34 *)local_28;
            break;
        case 16: case 18: case 19:
            return 1;
        case 17:
            v23 = a3->f0x0_8;
            if (v23 == 0 || v23 == 10) {
                v2 = (struct s_14152cbd0_32 *)this->f0x20_64;
                v2->f0xb8_32 = v2->f0xb8_32 & 0xffffff9f;
                AK__TempAlloc__DumpTempAllocsToFile();
                return 1;
            }
            v2 = (struct s_14152cbd0_32 *)sub_141532a70(a3, this->vt->vf30(this) /* likely */);
            v24 = (struct s_14152cbd0_32 *)this->f0x20_64;
            if ((uint8_t)(uint64_t)v2 == 0) {
                v24->f0xb8_32 = v24->f0xb8_32 & 0xffffff7f;
                v24->f0xb8_32 = v24->f0xb8_32 | 0x100;
                AK__TempAlloc__DumpTempAllocsToFile();
                return 1;
            }
            v24->f0xb8_32 = v24->f0xb8_32 | 0x180;
            AK__TempAlloc__DumpTempAllocsToFile();
            return 1;
        case 23:
            if (a3->f0x0_8 != 5) {
                sub_141532de0(a3, v2, /*out xmm0*/ &v25);
                v26 = (struct s_14152cbd0_32 *)this->f0x20_64;
                v27 = f64_to_i32_trunc(as_f64((uint64_t)v25));
                v28 = v27 < 14 ? v27 : 14;
                VCALL(v26, 16)(v26, (uint32_t)(v28 > 1 ? v28 : 1), /*out rax*/ &v2) /* likely */;
                return 1;
            }
            sub_141533860(a3, &local_38, v2, 0xffffffff, 0);
            sub_141374040(&local_30, *(uint64_u *)local_38);
            v29 = (struct s_14152cbd0_33 *)(local_30 & 0xfffffffffffffffc);
            v30 = (void *)v29 + 12;
            v31 = (void *)&g_1423a2e38;
            v32 = 1;
            for (;;) {
                v33 = *(uint64_u *)v31 - (uint64_t)v30;
                v2 = v30;
                do {
                    v34 = v2->f0x0_8;
                    v35 = *(uint8_t *)((void *)v2 + v33);
                    if (v34 != v35) break;
                    v2 = (void *)v2 + 1;
                } while (v35 != 0);
                if (v34 == v35) {
                    v36 = (struct s_14152cbd0_32 *)this->f0x20_64;
                    VCALL(v36, 16)(v36, v32, v34 - (uint32_t)v35, v33, /*out rax*/ &v2) /* likely */;
                    v29 = (struct s_14152cbd0_33 *)(local_30 & 0xfffffffffffffffc);
                    break;
                }
                v37 = v32 + 1;
                if (v37 >= 15) break;
                v31 = v31 + 8;
                v32 = v37;
            }
            v38 = v29->f0x8_32;
            v29->f0x8_32 = v38 - 1;
            if (v38 == 1) {
                v39 = *(ptr_u *)&g_14251f348;
                VCALL(v39, 12)(v39, v29, /*out rax*/ &v2) /* likely */;
            }
            v12 = (struct s_14152cbd0_34 *)local_38;
            break;
        case 24:
            v40 = *(ptr_u *)this->f0x20_64;
            v41 = sub_141532a70(a3, this->vt->vf30(this) /* likely */);
            ((fn_t)*(uint64_u *)(v40 + 440))(this->f0x20_64, (uint8_t)v41, /*out rax*/ &v2) /* likely */;
            return 1;
        case 25:
            v42 = (struct s_14152cbd0_32 *)sub_141533150(a3, v2);
            if (v42 == NULL) {
                v2 = v42;
                return 1;
            }
            v43 = sub_1414fd840(v2->f0xe8_64, 2);
            v44 = (struct s_14152cbd0_32 *)VCALL(&v42->f0x20_64, 18)((void *)v42 + 32, v2, v43, 1) /* likely */;
            if ((uint8_t)(uint64_t)v44 == 0) {
                v42 = v44;
                v2 = v42;
                return 1;
            }
            v45 = *(ptr_u *)&g_14251f348;
            v46 = (struct class_142015520 *)VCALL(v45, 10)(v45, 48, 0) /* likely */;
            if (v46 == NULL) {
                v47 = NULL;
            } else {
                v47 = (struct class_142015520 *)class_142015520__ctor(v46, 0);
            }
            if ((int32_t)v42->f0x78_32 >= 1) {
                v48 = 0;
                v49 = 0;
                do {
                    v50 = *(ptr_u *)(v48 + v42->f0x70_64);
                    if (v50 == NULL) goto continue_b89;
                    v51 = (struct s_14152cbd0_35 *)sub_141533150(v50, v2);
                    if (v51 == NULL) goto continue_b89;
                    v52 = sub_1414fd840(v2->f0xe8_64, 37);
                    if ((uint8_t)VCALL(&v51->f0x20_64, 18)((void *)v51 + 32, v2, v52, 1) /* likely */ != 0) {
                        sub_141459570(v47, v51->f0x68_64);
                    }
                continue_b89:
                    v53 = v49 + 1;
                    v48 = v48 + 8;
                    v49 = v53;
                } while (v49 < (int32_t)v42->f0x78_32);
            }
            v54 = v47 == NULL;
            if (!v54) {
                sub_14135f680(v47);
            }
            v55 = (struct s_14152cbd0_32 *)this->f0x20_64;
            VCALL(v55, 56)(v55, v47) /* likely */;
            if (!v54) {
                sub_14135f700(v47);
            }
            AK__TempAlloc__DumpTempAllocsToFile();
            v56 = (struct s_14152cbd0_32 *)this->f0x20_64;
            VCALL(v56, 53)(v56, 0, /*out rax*/ &v42) /* likely */;
            if (!v54) {
                sub_14135f700(v47, /*out rax*/ &v42);
            }
            v2 = v42;
            return 1;
        case 26:
            v2 = (struct s_14152cbd0_32 *)sub_141532a70(a3, v2);
            v57 = (struct s_14152cbd0_32 *)this->f0x20_64;
            if ((uint8_t)(uint64_t)v2 == 0) {
                v57->f0xb8_32 = v57->f0xb8_32 & 0xffffffef;
                return 1;
            }
            v57->f0xb8_32 = v57->f0xb8_32 | 0x10;
            return 1;
        case 27:
            v2 = (struct s_14152cbd0_32 *)sub_141532a70(a3, v2);
            v58 = (struct s_14152cbd0_32 *)this->f0x20_64;
            if ((uint8_t)(uint64_t)v2 == 0) {
                v58->f0xb8_32 = v58->f0xb8_32 & 0xffffbfff;
                return 1;
            }
            v58->f0xb8_32 = v58->f0xb8_32 | 0x4000;
            return 1;
        case 28:
            return 0;
        case 29:
            v59 = a3->f0x0_8;
            if (v59 == 0 || v59 == 10) {
                v2 = (struct s_14152cbd0_32 *)this->f0x20_64;
                v2->f0xb8_32 = v2->f0xb8_32 & 0xffffff9f;
                return 1;
            }
            v2 = (struct s_14152cbd0_32 *)sub_141532a70(a3, this->vt->vf30(this) /* likely */);
            v60 = (struct s_14152cbd0_32 *)this->f0x20_64;
            if ((uint8_t)(uint64_t)v2 == 0) {
                v60->f0xb8_32 = v60->f0xb8_32 & 0xffffffdf;
                v60->f0xb8_32 = v60->f0xb8_32 | 0x40;
                return 1;
            }
            v60->f0xb8_32 = v60->f0xb8_32 | 0x60;
            return 1;
        case 30:
            sub_141532de0(a3, this->vt->vf30(this) /* likely */, /*out xmm0*/ &v61);
            v2 = (struct s_14152cbd0_32 *)this->f0x20_64;
            v2->f0xbc_16 = f64_to_i32_trunc(as_f64((uint64_t)v61));
            return 1;
        case 31:
            v62 = a3->f0x0_8;
            if (v62 == 0 || v62 == 10) {
                v2 = (struct s_14152cbd0_32 *)this->f0x20_64;
                v2->f0xb8_32 = v2->f0xb8_32 & 0xfffff9ff;
                return 1;
            }
            v2 = (struct s_14152cbd0_32 *)sub_141532a70(a3, this->vt->vf30(this) /* likely */);
            v63 = (struct s_14152cbd0_32 *)this->f0x20_64;
            if ((uint8_t)(uint64_t)v2 == 0) {
                v63->f0xb8_32 = v63->f0xb8_32 & 0xfffffdff;
                v63->f0xb8_32 = v63->f0xb8_32 | 0x400;
                return 1;
            }
            v63->f0xb8_32 = v63->f0xb8_32 | 0x600;
            return 1;
        case 32:
            v64 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)sub_141532d20(a3, this->vt->vf30(this) /* likely */)));
            if (f64_unordered(v64, 3.0) || f64_lessgreater(v64, 3.0)) {
                if (f64_unordered(v64, 1.0) || f64_lessgreater(v64, 1.0)) {
                    if (f64_unordered(v64, 2.0) || f64_lessgreater(v64, 2.0)) {
                        v65 = 0;
                    } else {
                        v65 = 8;
                    }
                } else {
                    v65 = 4;
                }
            } else {
                v65 = 12;
            }
            sub_1413c7a50(sub_1413cc2a0(this->f0x20_64), v65, /*out rax*/ &v2);
            return 1;
        default:
            __unreachable();
        }
        v66 = v12->f0x18_32;
        v12->f0x18_32 = v66 - 1;
        if (v66 != 1) {
            return 1;
        }
        sub_1413c5580(v12, /*out rax*/ &v2);
        return 1;
    }
    sub_14150d300(this->f0x20_64 + 24, "Invalid SetProperty request, property number %d", a2) /* likely */;
    return 0;
}
