/* class_141b9cd78::class_141b9cd78 @ 0x14092db60
 * name: class_141b9cd78::class_141b9cd78 (vtable); C name class_141b9cd78__ctor
 * 2171 bytes, 76 blocks, 544 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0a90, unwind sub_1419d0ab0, unwind sub_1419d0ad0, unwind sub_1419d0b00, unwind sub_1419d0b40, unwind sub_1419d0b50
 * calls:
 *   0x14092dbd2 sub_1403a6150
 *   0x14092dbe3 class_141be4af0::class_141be4af0
 *   0x14092dce7 sub_140543a90
 *   0x14092dd67 sub_140539b40
 *   0x14092dd7a sub_1402d2e70
 *   0x14092ddb8 (indirect)
 *   0x14092de04 sub_140324c10
 *   0x14092de3a sub_140324960
 *   0x14092de62 sub_1402d7bd0
 *   0x14092de8a sub_140324c10
 *   0x14092deb7 class_141ce8f10::class_141ce8f10
 *   0x14092df02 sub_1405049c0
 *   0x14092e06f sub_140300220
 *   0x14092e0a4 sub_1403029c0
 *   0x14092e0bb sub_140300220
 *   0x14092e0df sub_14053b160
 *   0x14092e12d sub_140434b30
 *   0x14092e15f (indirect)
 *   0x14092e176 (indirect)
 *   0x14092e17f sub_140300650
 *   0x14092e1a3 sub_14053b160
 *   0x14092e1f1 sub_140434b30
 *   0x14092e224 (indirect)
 *   0x14092e23b (indirect)
 *   0x14092e244 sub_140300650
 *   0x14092e25e sub_14053b160
 *   0x14092e2a4 sub_140434b30
 *   0x14092e2c9 (indirect)
 *   0x14092e2e0 (indirect)
 *   0x14092e2f7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14092e31c sub_140934f10
 *   0x14092e321 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14092e32b sub_140438f90
 *   0x14092e34e (indirect)
 *   0x14092e365 (indirect)
 *   0x14092e378 sub_1404647c0
 *   0x14092e3bb __security_check_cookie
 * structure: 43 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ce9038 u"CreateDecalLightCacheCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b9cd78 g_141b9cd78 stored
 *   0x141ce9020 g_141ce9020 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141b9cd78 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141b9cd78__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_32, f0x118_64, f0x11c_32, f0x120_32, f0x124_32, f0x134_32, f0x138_32, f0x13c_32, f0x140_32, f0x144_32, … (21 in all) */

struct s_14092db60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[244];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[236];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[4];
    uint64_t f0x288_64; /* struct s_14092db60_32 * */
    uint8_t _pad_0x290[16];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    uint8_t _pad_0x2a4[8];
    uint32_t f0x2ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_1) == 688, "");

struct s_14092db60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[72];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_32) == 136, "");

struct s_14092db60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_33) == 8, "");

struct s_14092db60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_34) == 108, "");

struct class_141ce8f10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_14092db60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_35) == 448, "");

struct s_14092db60_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_36) == 32, "");

struct s_14092db60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1698 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_37) == 16, "");

struct class_141ce9020; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140434b30_1; /* likely: accessed elsewhere (types.h) */

struct s_14092db60_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14092db60_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_38) == 24, "");

struct s_14092db60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_39) == 12, "");

struct class_141bec688; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

struct s_14092db60_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14092db60_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_40) == 24, "");

struct s_14092db60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_41) == 12, "");

struct s_14092db60_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14092db60_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_42) == 24, "");

struct s_14092db60_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_43) == 12, "");

struct s_140934f10_0; /* likely: accessed elsewhere (types.h) */

struct s_14092db60_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092db60_44) == 16, "");

// 0x14092db60 class_141b9cd78__ctor (2171 bytes)
// likely: the result (heuristic)
struct class_141b9cd78 *class_141b9cd78__ctor(struct class_141b9cd78 *this, struct s_14092db60_1 *a2)
{
    struct s_14092db60_32 *v1;
    struct s_14092db60_33 *v2;
    float v3;
    uint32_t v4, v5, v7, v8, v9, v10, v11, v18, v19, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v59, v60, v63, v64, v66, v69, v72, v73, v77, v80, v81;
    uint64_t v6, v13, v17, v20, v24, v25, v26, v30, v31, v32, v33, v51, v52, v53;
    int32_t v12, v14, v16, v21, v22, v23, v29, v48, v54, v82;
    void *v15, *v49, *v50, *v61;
    struct class_141ce8f10 *v27;
    struct class_141ce8f10 *v28;
    struct s_140434b30_1 *v55;
    struct s_14092db60_42 *v56;
    struct s_14092db60_43 *v57;
    struct class_141bec688 *v58;
    struct s_14092db60_44 *v62;
    struct s_14092db60_36 *v65;
    struct s_140434b30_1 *v67;
    struct s_14092db60_40 *v68;
    struct s_14092db60_41 *v70;
    struct class_141bec688 *v71;
    struct class_141ce9020 *v74;
    struct s_140434b30_1 *v75;
    struct s_14092db60_38 *v76;
    struct s_14092db60_39 *v78;
    struct class_141bec688 *v79;
    uint32_t local_2b8;
    uint8_t local_2b0[8];
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[16];
    uint64_t local_288;
    uint8_t local_280[8];
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint8_t local_260[16];
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[16];
    uint8_t local_228[480];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    local_268 = (uint64_t)this;
    *(uint32_u *)local_2b0 = 0;
    local_2b8 = 0;
    v1 = (struct s_14092db60_32 *)a2->f0x288_64;
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_14092db60_33 *)sub_1403a6150(&local_2a0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, v2->f0x0_64);
    this->vt = (void *)&g_141b9cd78;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = a2->f0x90_64;
    this->f0x100_64 = a2->f0x288_64;
    this->f0x108_64 = (uint64_t)a2;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = a2->f0x280_32;
    v3 = a2->f0x2a0_f32;
    if (v3 > 0.0f) {
        v4 = as_u32(v3);
    } else {
        v4 = *(uint32_u *)(a2->f0x288_64 + 132);
    }
    this->f0x124_32 = v4;
    this->f0x134_32 = 0x3f800000;
    this->f0x138_32 = 0x3f800000;
    this->f0x13c_32 = 0x3f800000;
    this->f0x140_32 = 0x3f800000;
    this->f0x144_32 = 0x3f800000;
    this->f0x148_32 = 0x3f800000;
    this->f0x14c_32 = 0x3f800000;
    this->f0x150_32 = 0x3f800000;
    v5 = this->f0x154_32;
    this->f0x154_32 = (((a2->f0x18c_32 >> 19) ^ v5) & 1) ^ v5;
    v6 = sub_140543a90(a2);
    v7 = this->f0x154_32;
    v8 = ((((uint32_t)v6 << 1) ^ v7) & 2) ^ v7;
    this->f0x154_32 = v8;
    v9 = (((a2->f0x190_32 >> 3) ^ v8) & 4) ^ v8;
    this->f0x154_32 = v9;
    v10 = (((a2->f0x190_32 >> 3) ^ v9) & 8) ^ v9;
    this->f0x154_32 = v10;
    v11 = (((a2->f0x190_32 >> 4) ^ v10) & 0x10) ^ v10;
    this->f0x154_32 = v11;
    this->f0x154_32 = (((a2->f0x2ac_32 << 4) ^ v11) & 0x20) ^ v11;
    sub_140539b40(a2, (void *)this + 344);
    sub_1402d2e70((void *)this + 348, (void *)a2 + 656);
    v12 = *(uint32_u *)(this->f0x100_64 + 104);
    if ((int32_t)this->f0x118_32 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + this->f0x110_64);
            if (v15 != NULL) {
                VCALL(v15, 2)(v15, 1) /* likely */;
            }
            v16 = v14 + 1;
            v13 = v13 + 8;
            v14 = v16;
        } while (v14 < (int32_t)this->f0x118_32);
    }
    this->f0x118_32 = 0;
    if (this->f0x11c_32 != (uint32_t)v12) {
        this->f0x11c_32 = v12;
        v17 = this->f0x110_64;
        if (v17 != 0 || v12 >= 1) {
            this->f0x110_64 = sub_140324c10(v17, (uint32_t)(v12 << 3), 8) /* likely */;
        }
    }
    if (*(int32_u *)(this->f0x100_64 + 104) < 1) {
        v18 = 0;
    } else {
        v19 = 0;
        do {
            v20 = sub_140324960(56, 8) /* likely */;
            v21 = this->f0x118_32;
            v22 = v21 + 1;
            this->f0x118_32 = v22;
            v23 = this->f0x11c_32;
            if (v22 > v23) {
                v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 8);
                this->f0x11c_32 = v24;
                v25 = this->f0x110_64;
                if (v25 != 0 || (int32_t)v24 >= 1) {
                    this->f0x110_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
                }
            }
            v26 = (int64_t)v21 << 3;
            *(uint64_u *)(this->f0x110_64 + v26) = v20;
            v27 = *(ptr_u *)(this->f0x110_64 + v26);
            if (v27 == NULL) {
                v28 = NULL;
            } else {
                v28 = (struct class_141ce8f10 *)class_141ce8f10__ctor(v27, a2, v19);
            }
            v29 = v28->f0x10_32;
            if (v29 < 1) goto continue_b28;
            v30 = 0;
            v31 = v29;
            do {
                v32 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
                if (*(uint64_u *)(v28->f0x8_64 + v30 + 8) == v32) {
                    v33 = sub_1405049c0(v32, &local_2b8);
                    v34 = this->f0x158_32;
                    v35 = ((v34 | *(uint32_u *)v33) & 1) ^ (v34 & 0xfffffffe);
                    this->f0x158_32 = v35;
                    v36 = ((v35 | *(uint32_u *)v33) & 2) ^ (v35 & 0xfffffffd);
                    this->f0x158_32 = v36;
                    v37 = ((v36 | *(uint32_u *)v33) & 4) ^ (v36 & 0xfffffffb);
                    this->f0x158_32 = v37;
                    v38 = ((v37 | *(uint32_u *)v33) & 8) ^ (v37 & 0xfffffff7);
                    this->f0x158_32 = v38;
                    v39 = ((v38 | *(uint32_u *)v33) & 0x10) ^ (v38 & 0xffffffef);
                    this->f0x158_32 = v39;
                    v40 = ((v39 | *(uint32_u *)v33) & 0x20) ^ (v39 & 0xffffffdf);
                    this->f0x158_32 = v40;
                    v41 = ((v40 | *(uint32_u *)v33) & 0x40) ^ (v40 & 0xffffffbf);
                    this->f0x158_32 = v41;
                    v42 = ((v41 | *(uint32_u *)v33) & 0x80) ^ (v41 & 0xffffff7f);
                    this->f0x158_32 = v42;
                    v43 = ((v42 | *(uint32_u *)v33) & 0x100) ^ (v42 & 0xfffffeff);
                    this->f0x158_32 = v43;
                    v44 = ((v43 | *(uint32_u *)v33) & 0x200) ^ (v43 & 0xfffffdff);
                    this->f0x158_32 = v44;
                    v45 = ((v44 | *(uint32_u *)v33) & 0x400) ^ (v44 & 0xfffffbff);
                    this->f0x158_32 = v45;
                    v46 = ((v45 | *(uint32_u *)v33) & 0x800) ^ (v45 & 0xfffff7ff);
                    this->f0x158_32 = v46;
                    v47 = ((v46 | *(uint32_u *)v33) & 0x1000) ^ (v46 & 0xffffefff);
                    this->f0x158_32 = v47;
                    this->f0x158_32 = ((v47 | *(uint32_u *)v33) & 0x2000) ^ (v47 & 0xffffdfff);
                }
                v30 = v30 + 16;
                v31 = v31 - 1;
            } while (v31 != 0);
        continue_b28:
            v48 = v19 + 1;
            v19 = v48;
        } while ((int32_t)v19 < *(int32_u *)(this->f0x100_64 + 104));
        v18 = *(uint32_u *)local_2b0;
    }
    if ((a2->f0x18c_32 & 0xc000) == 0) {
        return this;
    }
    v49 = (void *)this + 104;
    local_2a8 = (uint64_t)v49;
    local_2a0 = 2;
    v50 = (void *)this + 112;
    v51 = 2;
    do {
        if (*(int32_u *)v50 < 1) {
            v52 = v51;
            goto continue_b74;
        }
        v53 = 0;
        v54 = 0;
        do {
            if (*(uint32_u *)&g_1424f68a0 == 0) {
                v55 = *(ptr_u *)(v53 + *(uint64_u *)v49);
                v56 = (struct s_14092db60_42 *)sub_14053b160(this, local_298);
                local_248 = (uint64_t)&g_141ce9020;
                local_240 = v56->f0x0_64;
                *(uint128_u *)local_238 = 0;
                v57 = (struct s_14092db60_43 *)v56->f0x10_64;
                if (v57 != NULL) {
                    v57->f0x8_32 = v57->f0x8_32 + 1;
                }
                *(uint64_u *)local_238 = v56->f0x8_64;
                *(uint64_u *)&local_238[8] = v56->f0x10_64;
                sub_140434b30(local_228, v55);
                v58 = (struct class_141bec688 *)local_288;
                if (v58 != NULL) {
                    v59 = v58->f0x8_32;
                    v58->f0x8_32 = v59 - 1;
                    if (v59 == 1) {
                        v58->vt->vf0_DumpTempAllocsToFile(v58) /* likely */;
                        v60 = v58->f0xc_32;
                        v58->f0xc_32 = v60 - 1;
                        if (v60 == 1) {
                            v58->vt->vf1(v58) /* likely */;
                        }
                    }
                }
                *(uint32_u *)local_2b0 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                if (local_240 != 0) {
                    v61 = *(ptr_u *)local_238;
                    if (v61 != NULL && *(uint8_t *)v61 != 0) {
                        sub_140934f10(local_240, local_228);
                    }
                }
                AK__TempAlloc__DumpTempAllocsToFile();
                sub_140438f90(local_228);
                v62 = *(ptr_u *)&local_238[8];
                if (v62 == NULL) goto continue_b72;
                v63 = v62->f0x8_32;
                v62->f0x8_32 = v63 - 1;
                if (v63 != 1) goto continue_b72;
                VCALL(v62, 0)(v62) /* likely */;
                v64 = v62->f0xc_32;
                v62->f0xc_32 = v64 - 1;
                if (v64 == 1) {
                    VCALL(v62, 1)(v62) /* likely */;
                }
            } else {
                sub_140300220(local_280, &g_1424f6f60, 512);
                v65 = (struct s_14092db60_36 *)local_278;
                v66 = local_270 - (uint32_t)(uint64_t)v65;
                if (v66 > 511) {
                    *(ptr_u *)local_2b0 = v65;
                    if (v65 != NULL) {
                        v67 = *(ptr_u *)(v53 + *(uint64_u *)v49);
                        v68 = (struct s_14092db60_40 *)sub_14053b160(this, local_298);
                        v69 = v18 | 2;
                        local_2b8 = v69;
                        v65->f0x0_64 = (uint64_t)&g_141ce9020;
                        v65->f0x8_64 = v68->f0x0_64;
                        v65->f0x10_64 = 0;
                        v65->f0x18_64 = 0;
                        v70 = (struct s_14092db60_41 *)v68->f0x10_64;
                        if (v70 != NULL) {
                            v70->f0x8_32 = v70->f0x8_32 + 1;
                        }
                        v65->f0x10_64 = v68->f0x8_64;
                        v65->f0x18_64 = v68->f0x10_64;
                        sub_140434b30((void *)v65 + 32, v67);
                        v18 = v69;
                        v49 = (void *)local_2a8;
                    }
                    if (((uint8_t)v18 & 2) != 0) {
                        v18 = v18 & 0xfffffffd;
                        v71 = (struct class_141bec688 *)local_288;
                        if (v71 != NULL) {
                            v72 = v71->f0x8_32;
                            v71->f0x8_32 = v72 - 1;
                            if (v72 == 1) {
                                v71->vt->vf0_DumpTempAllocsToFile(v71) /* likely */;
                                v73 = v71->f0xc_32;
                                v71->f0xc_32 = v73 - 1;
                                if (v73 == 1) {
                                    v71->vt->vf1(v71) /* likely */;
                                }
                            }
                        }
                    }
                } else {
                    if (v65 != NULL) {
                        v65->f0x0_64 = (uint64_t)&g_141b8b8f0;
                        v65->f0x8_32 = v66;
                    }
                    sub_1403029c0(local_280);
                    v74 = *(ptr_u *)(sub_140300220(local_298, &g_1424f6f60, 512) + 8);
                    *(ptr_u *)local_2b0 = v74;
                    if (v74 != NULL) {
                        v75 = *(ptr_u *)(v53 + *(uint64_u *)(v50 - 8));
                        v76 = (struct s_14092db60_38 *)sub_14053b160(this, local_260);
                        v77 = v18 | 1;
                        local_2b8 = v77;
                        v74->vt = (void *)&g_141ce9020;
                        v74->f0x8_64 = v76->f0x0_64;
                        v74->f0x10_64 = 0;
                        v74->f0x18_64 = 0;
                        v78 = (struct s_14092db60_39 *)v76->f0x10_64;
                        if (v78 != NULL) {
                            v78->f0x8_32 = v78->f0x8_32 + 1;
                        }
                        v74->f0x10_64 = v76->f0x8_64;
                        v74->f0x18_64 = v76->f0x10_64;
                        sub_140434b30((void *)v74 + 32, v75);
                        v18 = v77;
                        v49 = (void *)local_2a8;
                    }
                    if (((uint8_t)v18 & 1) != 0) {
                        v18 = v18 & 0xfffffffe;
                        v79 = (struct class_141bec688 *)local_250;
                        if (v79 != NULL) {
                            v80 = v79->f0x8_32;
                            v79->f0x8_32 = v80 - 1;
                            if (v80 == 1) {
                                v79->vt->vf0_DumpTempAllocsToFile(v79) /* likely */;
                                v81 = v79->f0xc_32;
                                v79->f0xc_32 = v81 - 1;
                                if (v81 == 1) {
                                    v79->vt->vf1(v79) /* likely */;
                                }
                            }
                        }
                    }
                    sub_140300650(local_298);
                }
                sub_140300650(local_280);
            }
        continue_b72:
            sub_1404647c0(*(uint64_u *)(*(uint64_u *)(v50 - 8) + v53) + 16, (void *)this + 32);
            v82 = v54 + 1;
            v53 = v53 + 8;
            v54 = v82;
        } while (v54 < *(int32_u *)v50);
        v52 = local_2a0;
    continue_b74:
        v49 = v49 + 16;
        local_2a8 = (uint64_t)v49;
        v51 = v52 - 1;
        local_2a0 = v51;
        v50 = v50 + 16;
    } while (v52 != 1);
    return this;
}
