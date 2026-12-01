/* class_141b92ab8::class_141b92ab8 @ 0x1404362b0
 * name: class_141b92ab8::class_141b92ab8 (vtable); C name class_141b92ab8__ctor
 * 1563 bytes, 92 blocks, 414 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bf3c0
 * calls:
 *   0x1404362e3 class_141b55f70::class_141b55f70
 *   0x140436336 (indirect)
 *   0x14043635f (indirect)
 *   0x14043637c (indirect)
 *   0x1404363af (indirect)
 *   0x1404363c8 (indirect)
 *   0x1404363ff (indirect)
 *   0x140436418 (indirect)
 *   0x14043645f (indirect)
 *   0x140436478 (indirect)
 *   0x140436487 sub_1406b8440
 *   0x1404364af (indirect)
 *   0x1404364cc (indirect)
 *   0x14043652f class_141b92ab8::vf7
 *   0x140436536 (indirect)
 *   0x14043659f (indirect)
 *   0x1404365bc (indirect)
 *   0x14043660f (indirect)
 *   0x140436628 (indirect)
 *   0x14043663b (indirect)
 *   0x140436660 (indirect)
 *   0x140436679 (indirect)
 *   0x1404366a4 class_141b92ab8::vf7
 *   0x1404366ab (indirect)
 *   0x14043670f (indirect)
 *   0x140436728 (indirect)
 *   0x14043675f (indirect)
 *   0x140436778 (indirect)
 *   0x140436795 (indirect)
 *   0x1404367ef (indirect)
 *   0x14043680c (indirect)
 *   0x14043682f (indirect)
 *   0x14043684c (indirect)
 *   0x14043687f (indirect)
 *   0x140436898 (indirect)
 * structure: 39 ifs, 0 switches, 18 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b92ab8 g_141b92ab8 stored
 *   0x1424ffc98 g_1424ffc98 read 8
 * constructor candidate of class_141b92ab8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b92ab8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404362b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1404362b0_34 * */
    uint8_t _pad_0xd8[520];
    uint64_t f0x2e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404362b0_1) == 744, "");

struct class_141b92ab8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x78_32, f0xd0_64, f0xd8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x110_64, f0x118_32, f0x120_64, f0x128_64 */

struct s_1404362b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404362b0_32) == 132, "");

struct s_1404362b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404362b0_33) == 108, "");

struct s_1404362b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45288];
    uint64_t f0xb0e8_64; /* pointer */
    uint32_t f0xb0f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404362b0_34) == 45300, "");

struct s_1404362b0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[12];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[47];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[80];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404362b0_35) == 268, "");

// 0x1404362b0 class_141b92ab8__ctor (1563 bytes)
// likely: the result (heuristic)
struct class_141b92ab8 *class_141b92ab8__ctor(struct class_141b92ab8 *this, struct s_1404362b0_1 *a2, void *a3)
{
    void *v1, *v5, *v36, *v39, *v60;
    uint64_t v2, v8, v9, v13, v14, v18, v22, v25, v27, v30, v33, v42, v44, v45, v46, v49, v50, v54, v57;
    int32_t v3, v4, v6, v7, v10, v11, v15, v16, v19, v20, v23, v26, v28, v29, v31, v32, v34, v37, v38,
        v40, v41, v43, v47, v48, v51, v52, v53, v55, v56, v58, v59, v61, v62, v63;
    uint32_t v12, v17;
    struct s_1404362b0_32 *v21;
    struct s_1404362b0_33 *v24;
    struct s_1404362b0_35 *v35;
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    class_141b55f70__ctor((struct class_141b55f70 *)this, a3, 514);
    this->vt = (void *)&g_141b92ab8;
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
    v1 = (void *)a2->f0x2e0_64;
    *(uint32_u *)local_60 = (uint32_t)VCALL(v1, 11)(v1) /* likely */;
    if (this->f0x50_32 == 0) {
        this->vt->vf1(this, local_60, 4) /* likely */;
    } else {
        v2 = (uint64_t)&local_60[3];
        v3 = 3;
        do {
            this->vt->vf1(this, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (this->f0x50_32 == 0) {
        this->vt->vf1(this, (void *)a2 + 760, 4) /* likely */;
    } else {
        v5 = (void *)a2 + 763;
        v6 = 3;
        do {
            this->vt->vf1(this, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    v8 = a2->f0xd0_64;
    if (this->f0x50_32 == 0) {
        this->vt->vf1(this, v8 + 4136, 4) /* likely */;
    } else {
        v9 = v8 + 4139;
        v10 = 3;
        do {
            this->vt->vf1(this, v9, 1) /* likely */;
            v11 = v10 - 1;
            v9 = v9 - 1;
            v10 = v11;
        } while (v10 > -1);
    }
    v12 = 0;
    do {
        v13 = a2->f0xd0_64 + 0x70c8 + ((int64_t)(int32_t)v12 << 2);
        if (this->f0x50_32 == 0) {
            this->vt->vf1(this, v13, 4) /* likely */;
        } else {
            v14 = v13 + 3;
            v15 = 3;
            do {
                this->vt->vf1(this, v14, 1) /* likely */;
                v16 = v15 - 1;
                v14 = v14 - 1;
                v15 = v16;
            } while (v15 > -1);
        }
        v17 = v12 + 1;
        v12 = v17;
    } while (v12 < 2048);
    *(uint32_u *)local_68 = (uint32_t)sub_1406b8440();
    if (this->f0x50_32 == 0) {
        this->vt->vf1(this, local_68, 4) /* likely */;
    } else {
        v18 = (uint64_t)&local_68[3];
        v19 = 3;
        do {
            this->vt->vf1(this, v18, 1) /* likely */;
            v20 = v19 - 1;
            v18 = v18 - 1;
            v19 = v20;
        } while (v19 > -1);
    }
    *(uint32_u *)shadow_3 = 0;
    v21 = *(ptr_u *)&g_1424ffc98;
    if ((int32_t)v21->f0x80_32 >= 1) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(v22 + v21->f0x78_64);
            if ((int32_t)v24->f0x68_32 < 1) goto continue_b36;
            v25 = 0;
            v26 = 0;
            do {
                *(uint64_u *)local_58 = *(uint64_u *)(v25 + v24->f0x60_64);
                v27 = (uint64_t)this->vt->vf7;
                if (v27 != (uint64_t)class_141b92ab8__vf7) {
                    ((fn_t)v27)(this, local_58) /* likely */;
                } else {
                    class_141b92ab8__vf7(this, local_58);
                }
                *(uint32_u *)local_68 = *(uint32_u *)local_68 - 1;
                v28 = v26 + 1;
                v25 = v25 + 8;
                v26 = v28;
            } while (v26 < (int32_t)v24->f0x68_32);
            v23 = *(uint32_u *)shadow_3;
            v21 = *(ptr_u *)&g_1424ffc98;
        continue_b36:
            v29 = v23 + 1;
            *(uint32_u *)shadow_3 = v29;
            v22 = v22 + 8;
            v23 = v29;
        } while (v23 < (int32_t)v21->f0x80_32);
        a2 = (struct s_1404362b0_1 *)shadow_1;
    }
    *(uint32_u *)local_64 = *(uint32_u *)(a2->f0xd0_64 + 0xb0f0);
    if (this->f0x50_32 == 0) {
        this->vt->vf1(this, local_64, 4) /* likely */;
    } else {
        v30 = (uint64_t)&local_64[3];
        v31 = 3;
        do {
            this->vt->vf1(this, v30, 1) /* likely */;
            v32 = v31 - 1;
            v30 = v30 - 1;
            v31 = v32;
        } while (v31 > -1);
    }
    if (*(int32_u *)local_64 < 1) {
        return this;
    }
    local_50 = 0;
    v33 = 0;
    v34 = 0;
    do {
        v35 = *(ptr_u *)(v33 + *(uint64_u *)(a2->f0xd0_64 + 0xb0e8));
        *(uint8_t *)shadow_3 = v35->f0x78_8;
        if (this->f0x50_32 == 0) {
            this->vt->vf1(this, (void *)v35 + 108, 4) /* likely */;
        } else {
            v36 = (void *)v35 + 111;
            v37 = 3;
            do {
                this->vt->vf1(this, v36, 1) /* likely */;
                v38 = v37 - 1;
                v36 = v36 - 1;
                v37 = v38;
            } while (v37 > -1);
        }
        this->vt->vf1(this, shadow_3, 1) /* likely */;
        if (this->f0x50_32 == 0) {
            this->vt->vf1(this, (void *)v35 + 112, 4) /* likely */;
        } else {
            v39 = (void *)v35 + 115;
            v40 = 3;
            do {
                this->vt->vf1(this, v39, 1) /* likely */;
                v41 = v40 - 1;
                v39 = v39 - 1;
                v40 = v41;
            } while (v40 > -1);
        }
        if (v35->f0x78_32 == 2) {
            v42 = (uint64_t)this->vt->vf7;
            if (v42 != (uint64_t)class_141b92ab8__vf7) {
                ((fn_t)v42)(this, (void *)v35 + 168) /* likely */;
            } else {
                class_141b92ab8__vf7(this, (void *)v35 + 168);
            }
            if (v35->f0xa8_64 != 0) {
                if ((int32_t)v35->f0x108_32 >= 1) {
                    v43 = 0;
                    do {
                        v44 = (int64_t)v43 * 12;
                        v45 = v35->f0x100_64 + v44;
                        if (this->f0x50_32 == 0) {
                            this->vt->vf1(this, v45, 4) /* likely */;
                        } else {
                            v46 = v45 + 3;
                            v47 = 3;
                            do {
                                this->vt->vf1(this, v46, 1) /* likely */;
                                v48 = v47 - 1;
                                v46 = v46 - 1;
                                v47 = v48;
                            } while (v47 > -1);
                        }
                        v49 = v35->f0x100_64 + 4 + v44;
                        if (this->f0x50_32 == 0) {
                            this->vt->vf1(this, v49, 4) /* likely */;
                        } else {
                            v50 = v49 + 3;
                            v51 = 3;
                            do {
                                this->vt->vf1(this, v50, 1) /* likely */;
                                v52 = v51 - 1;
                                v50 = v50 - 1;
                                v51 = v52;
                            } while (v51 > -1);
                        }
                        this->vt->vf1(this, v35->f0x100_64 + 8 + v44, 1) /* likely */;
                        v53 = v43 + 1;
                        v43 = v53;
                    } while (v43 < (int32_t)v35->f0x108_32);
                    v33 = local_50;
                }
                a2 = (struct s_1404362b0_1 *)shadow_1;
            }
        }
        *(uint32_u *)local_5c = (v35->f0x68_32 >> 3) & 1;
        *(uint32_u *)local_58 = (v35->f0x68_32 >> 4) & 1;
        if (this->f0x50_32 == 0) {
            this->vt->vf1(this, local_5c, 4) /* likely */;
        } else {
            v54 = (uint64_t)&local_5c[3];
            v55 = 3;
            do {
                this->vt->vf1(this, v54, 1) /* likely */;
                v56 = v55 - 1;
                v54 = v54 - 1;
                v55 = v56;
            } while (v55 > -1);
        }
        if (this->f0x50_32 == 0) {
            this->vt->vf1(this, local_58, 4) /* likely */;
        } else {
            v57 = (uint64_t)&local_58[3];
            v58 = 3;
            do {
                this->vt->vf1(this, v57, 1) /* likely */;
                v59 = v58 - 1;
                v57 = v57 - 1;
                v58 = v59;
            } while (v58 > -1);
        }
        if (this->f0x50_32 == 0) {
            this->vt->vf1(this, (void *)v35 + 116, 4) /* likely */;
        } else {
            v60 = (void *)v35 + 119;
            v61 = 3;
            do {
                this->vt->vf1(this, v60, 1) /* likely */;
                v62 = v61 - 1;
                v60 = v60 - 1;
                v61 = v62;
            } while (v61 > -1);
        }
        v63 = v34 + 1;
        v33 = v33 + 8;
        local_50 = v33;
        v34 = v63;
    } while (v34 < *(int32_u *)local_64);
    return this;
}
