/* class_141c07128::vf4 @ 0x140592b10
 * name: class_141c07128::vf4 (vtable); C name class_141c07128__vf4
 * 1542 bytes, 75 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140592b35 class_141b54730::class_141b54730
 *   0x140592b95 sub_14039fd60
 *   0x140592c37 (indirect)
 *   0x140592c5c (indirect)
 *   0x140592c83 (indirect)
 *   0x140592ca0 (indirect)
 *   0x140592cf5 sub_140346d90
 *   0x140592d01 sub_140324820
 *   0x140592dbf (indirect)
 *   0x140592df5 sub_14039fd60
 *   0x140592e7b memcpy (import)
 *   0x140592eb9 memcpy (import)
 *   0x140592eec sub_140346d90
 *   0x140592efd sub_140324820
 *   0x140592f25 (indirect)
 *   0x140592f6f (indirect)
 *   0x140592f8b (indirect)
 *   0x140593039 (indirect)
 *   0x14059305b (indirect)
 *   0x14059307f (indirect)
 *   0x14059309c (indirect)
 *   0x1405930e8 sub_14084f450
 *   0x1405930fd class_141b54730::class_141b54730 (2)
 * structure: 35 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c09668 g_141c09668 stored
 *   0x1422c20bc g_1422c20bc read 1
 *   0x1422c3f80 g_1422c3f80 read|addr|indexed 4
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 *   0x1422dc4ec g_1422dc4ec read|addr|indexed 4
 *   0x1422dc4f4 g_1422dc4f4 read|addr|indexed 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69d0 g_1424f69d0 read 4
 *   0x1424f69f4 g_1424f69f4 read 4
 * class: class_141c07128 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141c07128 vtable_141c07128 [code]
 * interface:
 *   signature: void class_141c07128__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07128; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x54_32, f0x68_64, f0x70_64, f0x78_32, f0x178_64 */

struct s_140592b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[125];
    uint8_t f0xe1_8;
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[109];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[164];
    uint8_t f0x200_8;
    uint8_t f0x201_8;
    uint8_t f0x202_8;
    uint8_t _pad_0x203[1];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[31];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[8];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[56];
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140592b10_32) == 624, "");

struct s_140592b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140592b10_33) == 96, "");

struct s_140346d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140592b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140592b10_34) == 96, "");

// 0x140592b10 class_141c07128__vf4 (1542 bytes)
// likely: that there is no result (heuristic)
void class_141c07128__vf4(struct class_141c07128 *this)
{
    uint64_t v1, v10, v15, v16, v17, v23, v26, v32, v38, v39, v40, v41, v52, v53, v58, v65, v66, v67,
        v75;
    struct s_140592b10_32 *v2, *v11, *v21, *v28, *v48, *v56, *v71;
    struct s_140592b10_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v12, v13, v24, v27, v29, v31, v33, v34, v36, v37, v60, v62, v63, v73;
    uint8_t v9, v30, v57, v59, v61, v72;
    void *v14, *v18, *v19, *v20, *v25, *v42, *v44, *v49, *v54, *v55, *v64, *v68, *v69, *v70;
    int32_t v22, v43, v45, v46, v47, v50, v51;
    struct s_140592b10_34 *v35;
    uint128_t v74;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_74;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0x68_64;
    class_141b54730__ctor((struct class_141b54730 *)&local_68, 0);
    local_68 = (uint64_t)&g_141c09668;
    local_50 = v1;
    v2 = (struct s_140592b10_32 *)this->f0x68_64;
    v3 = *(ptr_u *)(v2->f0x150_64 + ((int64_t)(int32_t)this->f0x78_32 << 3));
    v4 = v3->f0x58_32;
    v5 = v3->f0x5c_32;
    v6 = v2->f0x60_32 & 1;
    v7 = v2->f0x26c_32 != -1 ? v6 : v6 | 8;
    v8 = (v2->f0x60_32 & 0x4000) == 0 ? v7 : v7 | 0x10;
    v9 = v2->f0x200_8;
    v10 = sub_14039fd60();
    v11 = (struct s_140592b10_32 *)this->f0x68_64;
    if (((uint32_t)v10 & 0x3063) == 0 || v9 != 3 || v6 == 0) {
        v12 = v9;
    } else {
        v12 = 2;
    }
    if ((v11->f0x60_32 & 0x8000) != 0) {
        v12 = (*(uint8_t *)&g_1422c20bc & 2) != 0 ? 7 : v12;
    }
    if ((v11->f0x204_8 & 0x40) == 0) {
        v13 = 0;
    } else if (*(uint32_u *)&g_1424f69d0 != 0) {
        v13 = 1;
    } else {
        v13 = 0;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 || v13 == 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 34)(v14, shadow_0, v4, v5, (uint8_t)v12, v11->f0x224_32, v8, this->f0x70_64) /* likely */;
        v15 = *(uint64_u *)shadow_0;
        v16 = this->f0x178_64;
        if (v15 == 0) {
            v17 = v15;
        } else {
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 199)(v18, v15) /* likely */;
            v17 = *(uint64_u *)shadow_0;
        }
        this->f0x178_64 = v15;
        if (v16 != 0) {
            v19 = *(ptr_u *)&g_1424f43b0;
            VCALL(v19, 225)(v19, v16) /* likely */;
            v17 = *(uint64_u *)shadow_0;
        }
        if (v17 != 0) {
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 225)(v20, v17) /* likely */;
        }
        if (this->f0x178_64 != 0) {
            v21 = (struct s_140592b10_32 *)this->f0x68_64;
            if (this->f0x70_64 == 0) {
                v22 = this->f0x78_32;
                if (v22 < (int32_t)v21->f0x158_32) {
                    v23 = (int64_t)v22 << 3;
                    shadow_2 = v23;
                    v24 = v22;
                    do {
                        if (*(uint64_u *)((void *)this + v23 + 144) == 0) goto continue_b49;
                        v25 = *(ptr_u *)&g_1424f43b0;
                        v26 = VCALL(v25, 43)(v25, this->f0x178_64, v24 - this->f0x78_32, 1, shadow_0, 0) /* likely */;
                        v27 = *(uint32_u *)shadow_0;
                        v28 = (struct s_140592b10_32 *)this->f0x68_64;
                        shadow_1 = *(uint64_u *)(v23 + v28->f0x150_64);
                        v29 = v28->f0x60_32 & 1;
                        v30 = v28->f0x200_8;
                        if (((uint32_t)sub_14039fd60() & 0x3063) == 0 || v30 != 3 || v29 == 0) {
                            v31 = v30;
                        } else {
                            v31 = 2;
                        }
                        v32 = (uint64_t)v31 * 48;
                        v33 = *(uint32_u *)(g_1422dc4e8 + v32);
                        v34 = *(uint32_u *)(g_1422dc4ec + v32);
                        v35 = (struct s_140592b10_34 *)shadow_1;
                        v36 = (v35->f0x5c_32 - 1 + v34) / v34;
                        v37 = (v35->f0x58_32 - 1 + v33) / v33 * *(uint32_u *)(g_1422dc4f4 + v32);
                        v38 = (uint64_t)this + ((uint64_t)v24 << 3) + 144;
                        v39 = *(uint64_u *)v38;
                        if (v37 != v27) {
                            if (v36 != 0) {
                                shadow_3 = v27;
                                v40 = shadow_3;
                                v41 = v36;
                                do {
                                    memcpy(v26, v39, v37 <= v27 ? v37 : v27) /* likely */;
                                    v39 = v39 + v37;
                                    v26 = v26 + v40;
                                    v41 = v41 - 1;
                                } while (v41 != 0);
                                v23 = shadow_2;
                                v35 = (struct s_140592b10_34 *)shadow_1;
                            }
                        } else {
                            memcpy(v26, v39, v36 * v37, v32) /* likely */;
                            v35 = (struct s_140592b10_34 *)shadow_1;
                        }
                        if (*(uint32_u *)&g_1424f69f4 == 0) {
                            if ((uint32_t)sub_140346d90(v35) != 0) {
                                sub_140324820(*(uint64_u *)v38) /* likely */;
                            }
                            *(uint64_u *)v38 = 0;
                        }
                        v42 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v42, 44)(v42, this->f0x178_64, v24 - this->f0x78_32, 0) /* likely */;
                    continue_b49:
                        v43 = v24 + 1;
                        v23 = v23 + 8;
                        shadow_2 = v23;
                        v24 = v43;
                    } while ((int32_t)v24 < *(int32_u *)(this->f0x68_64 + 344));
                }
            } else if ((int32_t)v21->f0x158_32 >= 1) {
                v44 = (void *)this + 144;
                v45 = 0;
                do {
                    *(uint64_u *)v44 = 0;
                    v46 = v45 + 1;
                    v44 = v44 + 8;
                    v45 = v46;
                } while (v45 < *(int32_u *)(this->f0x68_64 + 344));
            }
        } else {
            v47 = this->f0x78_32;
            v48 = (struct s_140592b10_32 *)this->f0x68_64;
            v49 = (void *)this + 144 + ((int64_t)v47 << 3);
            v50 = v47;
            while (v50 < (int32_t)v48->f0x158_32) {
                if (*(uint64_u *)v49 == 0) goto continue_b23;
                if ((uint32_t)sub_140346d90(*(uint64_u *)(v49 + (0xffffffffffffff70 - (uint64_t)this) + v48->f0x150_64)) != 0) {
                    sub_140324820(*(uint64_u *)v49) /* likely */;
                }
            continue_b23:
                *(uint64_u *)v49 = 0;
                v51 = v50 + 1;
                v48 = (struct s_140592b10_32 *)this->f0x68_64;
                v49 = v49 + 8;
                v50 = v51;
            }
        }
        v52 = this->f0x178_64;
        v53 = this->f0x28_64;
        if (v52 != 0) {
            v54 = *(ptr_u *)&g_1424f43b0;
            VCALL(v54, 200)(v54, v52) /* likely */;
        }
        this->f0x28_64 = v52;
        if (v53 != 0) {
            v55 = *(ptr_u *)&g_1424f43b0;
            VCALL(v55, 226)(v55, v53) /* likely */;
        }
    }
    v56 = (struct s_140592b10_32 *)this->f0x68_64;
    v57 = v56->f0xe2_8;
    if (v57 != 16) {
        v58 = 0;
    } else {
        v58 = -v56->f0x158_32;
    }
    v59 = v56->f0x202_8;
    if (v59 == 0) {
        v60 = 0;
    } else {
        v60 = (uint32_t)(v59 != 1) + 1;
    }
    v61 = v56->f0x201_8;
    if (v61 == 0) {
        v62 = 0;
    } else {
        v62 = (uint32_t)(v61 != 1) + 1;
    }
    if (v56 == NULL || v56->f0xe1_8 != 0) {
        v63 = *(uint32_u *)(g_1422c3f80 + (uint64_t)v57 * 24);
    } else {
        v63 = 0;
    }
    local_88 = v63;
    local_84 = v62;
    local_80 = v60;
    local_7c = 0;
    local_78 = v58;
    local_74 = 0;
    local_6c = 0;
    v64 = *(ptr_u *)&g_1424f43b0;
    VCALL(v64, 3)(v64, shadow_0, &local_88, v58) /* likely */;
    v65 = *(uint64_u *)shadow_0;
    v66 = this->f0x30_64;
    if (v65 == 0) {
        v67 = v65;
    } else {
        v68 = *(ptr_u *)&g_1424f43b0;
        VCALL(v68, 216)(v68, v65) /* likely */;
        v67 = *(uint64_u *)shadow_0;
    }
    this->f0x30_64 = v65;
    if (v66 != 0) {
        v69 = *(ptr_u *)&g_1424f43b0;
        VCALL(v69, 242)(v69, v66) /* likely */;
        v67 = *(uint64_u *)shadow_0;
    }
    if (v67 != 0) {
        v70 = *(ptr_u *)&g_1424f43b0;
        VCALL(v70, 242)(v70, v67) /* likely */;
    }
    v71 = (struct s_140592b10_32 *)this->f0x68_64;
    this->f0x54_32 = v71->f0x200_8 == 3;
    v72 = v71->f0xe2_8;
    if (v72 == 17 || v72 == 22) {
        v73 = 1;
    } else {
        v73 = 0;
    }
    v74 = v_sitof32x4((uint128_t)v71->f0x224_32);
    sub_14084f450((void *)this + 64, v74, v74, this->f0x38_64, v73);
    v75 = this->f0x68_64 + 560;
    *(uint32_u *)v75 = *(uint32_u *)v75 + 1;
    class_141b54730__ctor_2((struct class_141b54730 *)&local_68);
    return;
}
