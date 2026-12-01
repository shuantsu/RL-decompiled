/* class_141d395d8::vf55 @ 0x140ad8c80
 * name: class_141d395d8::vf55 (vtable); C name class_141d395d8__vf55
 * 2068 bytes, 92 blocks, 453 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad8c9b sub_140ad8310
 *   0x140ad8cba class_141d30380::vf55
 *   0x140ad8ccd sub_140afae90
 *   0x140ad8d00 (indirect)
 *   0x140ad8e0a (indirect)
 *   0x140ad8e3b sub_140b4a0d0
 *   0x140ad8e55 sub_1402eb630
 *   0x140ad8e90 sub_1402d7bd0
 *   0x140ad8eb1 sub_140324c10
 *   0x140ad8ed6 sub_1403f5990
 *   0x140ad8f09 sub_14037ba50
 *   0x140ad8f4e sub_140324c10
 *   0x140ad8f99 sub_1402d7bd0
 *   0x140ad8fc0 sub_140324c10
 *   0x140ad9035 sub_140324c10
 *   0x140ad907b sub_1402d7bd0
 *   0x140ad90a2 sub_140324c10
 *   0x140ad9117 sub_140324c10
 *   0x140ad9168 sub_1402d7bd0
 *   0x140ad918f sub_140324c10
 *   0x140ad9204 sub_140324c10
 *   0x140ad924a sub_1402d7bd0
 *   0x140ad9271 sub_140324c10
 *   0x140ad92e7 sub_140324c10
 *   0x140ad9338 sub_1402d7bd0
 *   0x140ad9360 sub_140324c10
 *   0x140ad93c4 sub_140324c10
 *   0x140ad9408 sub_1402d7bd0
 *   0x140ad942f sub_140324c10
 * structure: 50 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d395d8 (slot 55, overrides class_141d30380::vf55) [likely]
 * vtable slots:
 *   slot 55 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: i32@rax class_141d395d8__vf55(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d395d8::vf42 at 0x140ad9ed4, through class_141d395d8::vf55
 * virtual caller (likely): class_141d395d8::vf44 at 0x140adbc7a, through class_141d395d8::vf55
 * virtual caller (likely): class_141d395d8::vf43 at 0x140af0bed, through class_141d395d8::vf55
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x124_32, f0x1b0_64, f0x1b8_64, f0x1f8_32, f0x1fc_32, f0x218_32, f0x220_64, f0x228_32, f0x230_64, f0x238_32, f0x240_64, f0x248_32, f0x250_64, f0x258_32, f0x260_64, … (23 in all) */

struct s_140ad8c80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[104];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[52];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8c80_1) == 368, "");

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad8c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_140ad8c80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8c80_32) == 112, "");

struct s_140ad8c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8c80_33) == 120, "");

struct s_140ad8c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8c80_34) == 448, "");

struct s_140ad8c80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8c80_35) == 132, "");

struct s_140b4a0d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ad8c80 class_141d395d8__vf55 (2068 bytes)
// likely: the result (heuristic)
int32_t class_141d395d8__vf55(struct class_141d395d8 *this, struct s_140ad8c80_1 *a2)
{
    struct s_140ad8c80_32 *v1;
    void *v2, *v14, *v23, *v36, *v49, *v62, *v75, *v86;
    uint32_t v3, v4;
    struct s_140ad8c80_35 *v5;
    struct s_140b4a0d0_0 *v6;
    uint64_t v7, v11, v12, v18, v19, v25, v26, v27, v29, v31, v32, v38, v39, v40, v42, v44, v45, v51,
        v52, v53, v55, v57, v58, v64, v65, v66, v68, v70, v71, v77, v78, v81, v82, v88, v89, v90, v92;
    int32_t v8, v9, v10, v13, v15, v16, v17, v20, v21, v22, v24, v28, v30, v33, v34, v35, v37, v41, v43,
        v46, v47, v48, v50, v54, v56, v59, v60, v61, v63, v67, v69, v72, v73, v74, v76, v79, v80, v83,
        v84, v85, v87, v91;

    if ((int32_t)this->f0x124_32 < 1) {
        return 0;
    }
    sub_140ad8310(this);
    if ((int32_t)(this->f0x1fc_32 + 2) > 65535) {
        return 0;
    }
    if ((uint32_t)class_141d30380__vf55((struct class_141d30380 *)this, a2) == 0) {
        return 0;
    }
    v1 = (struct s_140ad8c80_32 *)sub_140afae90(this->f0x8_64, 0);
    if (v1 == NULL || (v1->f0x64_8 & 1) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(v1->f0x68_64 + 112);
    if (v2 == NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    } else if ((uint32_t)VCALL(v2, 102)(v2, 3, 0) /* likely */ == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    }
    if ((int32_t)this->f0x1fc_32 < 1) {
        return 0;
    }
    a2->f0x8_32 = 7;
    a2->f0xb8_64 = (uint64_t)v2;
    a2->f0x74_32 = 0;
    a2->f0x80_32 = 0;
    v3 = *(uint32_u *)(this->f0x1b0_64 + 112);
    a2->f0xe4_32 = v3 != 0 ? v3 : 1;
    a2->f0xe8_32 = f32_to_i32_trunc(*(float_u *)(this->f0x1b0_64 + 120));
    a2->f0xec_32 = *(uint32_u *)(this->f0x1b0_64 + 116);
    v4 = *(uint32_u *)(this->f0x1b0_64 + 128);
    a2->f0xe0_32 = v4 != 0 ? v4 : 1;
    a2->f0xc4_32 = this->f0x1f8_32;
    a2->f0xc8_32 = this->f0x1fc_32 + 2;
    a2->f0xc0_32 = this->f0x1fc_32;
    a2->f0xdc_32 = this->f0x218_32;
    a2->f0xcc_32 = 2;
    v5 = (struct s_140ad8c80_35 *)this->f0x1b0_64;
    VCALL(v5, 115)(v5, this, 0, (void *)this + 40, (void *)a2 + 208, (void *)a2 + 212) /* likely */;
    a2->f0xd8_32 = 0xffffffff;
    v6 = (struct s_140b4a0d0_0 *)this->f0x1b8_64;
    if (v6 != NULL) {
        sub_140b4a0d0(v6, this, 0, (void *)this + 448, (void *)a2 + 216);
    }
    sub_1402eb630((void *)a2 + 240, this->f0x228_32);
    if ((int32_t)this->f0x228_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = a2->f0xfc_32;
            v10 = f32_to_i32_trunc(*(float_u *)(v7 + this->f0x220_64)) + a2->f0xf8_32;
            a2->f0xf8_32 = v10;
            if (v10 <= v9) goto continue_b17;
            v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 4);
            a2->f0xfc_32 = v11;
            v12 = a2->f0xf0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a2->f0xf0_64 = sub_140324c10(v12, (uint32_t)(v11 << 2), 8) /* likely */;
            }
        continue_b17:
            v13 = v8 + 1;
            v7 = v7 + 4;
            v8 = v13;
        } while (v8 < (int32_t)this->f0x228_32);
    }
    v14 = (void *)a2 + 256;
    sub_1403f5990(v14, this->f0x238_32);
    if ((int32_t)this->f0x238_32 >= 1) {
        v15 = 0;
        do {
            sub_14037ba50(v14, this->f0x230_64 + (int64_t)v15 * 12);
            v16 = v15 + 1;
            v15 = v16;
        } while (v15 < (int32_t)this->f0x238_32);
    }
    v17 = this->f0x248_32;
    a2->f0x118_32 = 0;
    if (a2->f0x11c_32 != (uint32_t)v17) {
        a2->f0x11c_32 = v17;
        v18 = a2->f0x110_64;
        if (v18 != 0 || v17 >= 1) {
            a2->f0x110_64 = sub_140324c10(v18, (uint32_t)(v17 * 12), 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x248_32 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            v21 = a2->f0x118_32;
            v22 = a2->f0x11c_32;
            v23 = (void *)this->f0x240_64;
            v24 = v21 + 1;
            a2->f0x118_32 = v24;
            if (v24 <= v22) goto continue_140ad8fcc;
            v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v22, 12);
            a2->f0x11c_32 = v25;
            v26 = a2->f0x110_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                a2->f0x110_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 2, 8) /* likely */;
            }
        continue_140ad8fcc:
            v27 = v19 + (uint64_t)v23;
            v28 = v20 + 1;
            v29 = a2->f0x110_64 + (int64_t)v21 * 12;
            *(uint64_u *)v29 = *(uint64_u *)v27;
            *(uint32_u *)(v29 + 8) = *(uint32_u *)(v27 + 8);
            v19 = v19 + 12;
            v20 = v28;
        } while (v20 < (int32_t)this->f0x248_32);
    }
    v30 = this->f0x258_32;
    a2->f0x128_32 = 0;
    if (a2->f0x12c_32 != (uint32_t)v30) {
        a2->f0x12c_32 = v30;
        v31 = a2->f0x120_64;
        if (v31 != 0 || v30 >= 1) {
            a2->f0x120_64 = sub_140324c10(v31, (uint32_t)(v30 * 12), 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x258_32 >= 1) {
        v32 = 0;
        v33 = 0;
        do {
            v34 = a2->f0x128_32;
            v35 = a2->f0x12c_32;
            v36 = (void *)this->f0x250_64;
            v37 = v34 + 1;
            a2->f0x128_32 = v37;
            if (v37 <= v35) goto continue_140ad90ae;
            v38 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v35, 12);
            a2->f0x12c_32 = v38;
            v39 = a2->f0x120_64;
            if (v39 != 0 || (int32_t)v38 >= 1) {
                a2->f0x120_64 = sub_140324c10(v39, (uint32_t)(v38 * 3) << 2, 8) /* likely */;
            }
        continue_140ad90ae:
            v40 = v32 + (uint64_t)v36;
            v41 = v33 + 1;
            v42 = a2->f0x120_64 + (int64_t)v34 * 12;
            *(uint64_u *)v42 = *(uint64_u *)v40;
            *(uint32_u *)(v42 + 8) = *(uint32_u *)(v40 + 8);
            v32 = v32 + 12;
            v33 = v41;
        } while (v33 < (int32_t)this->f0x258_32);
    }
    v43 = this->f0x268_32;
    a2->f0x138_32 = 0;
    if (a2->f0x13c_32 != (uint32_t)v43) {
        a2->f0x13c_32 = v43;
        v44 = a2->f0x130_64;
        if (v44 != 0 || v43 >= 1) {
            a2->f0x130_64 = sub_140324c10(v44, (uint32_t)(v43 * 12), 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x268_32 >= 1) {
        v45 = 0;
        v46 = 0;
        do {
            v47 = a2->f0x138_32;
            v48 = a2->f0x13c_32;
            v49 = (void *)this->f0x260_64;
            v50 = v47 + 1;
            a2->f0x138_32 = v50;
            if (v50 <= v48) goto continue_140ad919b;
            v51 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v48, 12);
            a2->f0x13c_32 = v51;
            v52 = a2->f0x130_64;
            if (v52 != 0 || (int32_t)v51 >= 1) {
                a2->f0x130_64 = sub_140324c10(v52, (uint32_t)(v51 * 3) << 2, 8) /* likely */;
            }
        continue_140ad919b:
            v53 = v45 + (uint64_t)v49;
            v54 = v46 + 1;
            v55 = a2->f0x130_64 + (int64_t)v47 * 12;
            *(uint64_u *)v55 = *(uint64_u *)v53;
            *(uint32_u *)(v55 + 8) = *(uint32_u *)(v53 + 8);
            v45 = v45 + 12;
            v46 = v54;
        } while (v46 < (int32_t)this->f0x268_32);
    }
    v56 = this->f0x278_32;
    a2->f0x148_32 = 0;
    if (a2->f0x14c_32 != (uint32_t)v56) {
        a2->f0x14c_32 = v56;
        v57 = a2->f0x140_64;
        if (v57 != 0 || v56 >= 1) {
            a2->f0x140_64 = sub_140324c10(v57, (uint32_t)(v56 * 12), 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x278_32 >= 1) {
        v58 = 0;
        v59 = 0;
        do {
            v60 = a2->f0x148_32;
            v61 = a2->f0x14c_32;
            v62 = (void *)this->f0x270_64;
            v63 = v60 + 1;
            a2->f0x148_32 = v63;
            if (v63 <= v61) goto continue_140ad927d;
            v64 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v61, 12);
            a2->f0x14c_32 = v64;
            v65 = a2->f0x140_64;
            if (v65 != 0 || (int32_t)v64 >= 1) {
                a2->f0x140_64 = sub_140324c10(v65, (uint32_t)(v64 * 3) << 2, 8) /* likely */;
            }
        continue_140ad927d:
            v66 = v58 + (uint64_t)v62;
            v67 = v59 + 1;
            v68 = a2->f0x140_64 + (int64_t)v60 * 12;
            *(uint64_u *)v68 = *(uint64_u *)v66;
            *(uint32_u *)(v68 + 8) = *(uint32_u *)(v66 + 8);
            v58 = v58 + 12;
            v59 = v67;
        } while (v59 < (int32_t)this->f0x278_32);
    }
    v69 = this->f0x288_32;
    a2->f0x158_32 = 0;
    if (a2->f0x15c_32 != (uint32_t)v69) {
        a2->f0x15c_32 = v69;
        v70 = a2->f0x150_64;
        if (v70 != 0 || v69 >= 1) {
            a2->f0x150_64 = sub_140324c10(v70, (uint32_t)(v69 << 2), 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x288_32 >= 1) {
        v71 = 0;
        v72 = 0;
        do {
            v73 = a2->f0x158_32;
            v74 = a2->f0x15c_32;
            v75 = (void *)this->f0x280_64;
            v76 = v73 + 1;
            a2->f0x158_32 = v76;
            if (v76 <= v74) goto continue_b75;
            v77 = sub_1402d7bd0((uint32_t)v76, (uint32_t)v74, 4);
            a2->f0x15c_32 = v77;
            v78 = a2->f0x150_64;
            if (v78 != 0 || (int32_t)v77 >= 1) {
                a2->f0x150_64 = sub_140324c10(v78, (uint32_t)(v77 << 2), 8) /* likely */;
            }
        continue_b75:
            v79 = v72 + 1;
            *(uint32_u *)(a2->f0x150_64 + ((int64_t)v73 << 2)) = *(uint32_u *)(v75 + v71);
            v71 = v71 + 4;
            v72 = v79;
        } while (v72 < (int32_t)this->f0x288_32);
    }
    v80 = this->f0x2a0_32;
    a2->f0x168_32 = 0;
    if (a2->f0x16c_32 != (uint32_t)v80) {
        a2->f0x16c_32 = v80;
        v81 = a2->f0x160_64;
        if (v81 != 0 || v80 >= 1) {
            a2->f0x160_64 = sub_140324c10(v81, (uint32_t)(v80 * 12), 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x2a0_32 < 1) {
        return 1;
    }
    v82 = 0;
    v83 = 0;
    do {
        v84 = a2->f0x168_32;
        v85 = a2->f0x16c_32;
        v86 = (void *)this->f0x298_64;
        v87 = v84 + 1;
        a2->f0x168_32 = v87;
        if (v87 <= v85) goto continue_140ad943b;
        v88 = sub_1402d7bd0((uint32_t)v87, (uint32_t)v85, 12);
        a2->f0x16c_32 = v88;
        v89 = a2->f0x160_64;
        if (v89 != 0 || (int32_t)v88 >= 1) {
            a2->f0x160_64 = sub_140324c10(v89, (uint32_t)(v88 * 3) << 2, 8) /* likely */;
        }
    continue_140ad943b:
        v90 = v82 + (uint64_t)v86;
        v91 = v83 + 1;
        v92 = a2->f0x160_64 + (int64_t)v84 * 12;
        *(uint64_u *)v92 = *(uint64_u *)v90;
        *(uint32_u *)(v92 + 8) = *(uint32_u *)(v90 + 8);
        v82 = v82 + 12;
        v83 = v91;
    } while (v83 < (int32_t)this->f0x2a0_32);
    return 1;
}
