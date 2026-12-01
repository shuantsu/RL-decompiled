/* class_141d41fa0::vf8 @ 0x140b01080
 * name: class_141d41fa0::vf8 (vtable); C name class_141d41fa0__vf8
 * 1974 bytes, 120 blocks, 437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b01097 sub_1403b2430
 *   0x140b0111d sub_1403ab3f0
 *   0x140b01143 sub_1403963c0
 *   0x140b0115c sub_140324820
 *   0x140b01176 (indirect)
 *   0x140b01191 sub_14038f5c0
 *   0x140b011e3 class_141b5e8a8::class_141b5e8a8
 *   0x140b01209 sub_1403ad9a0
 *   0x140b01215 sub_1403ae6f0
 *   0x140b01228 sub_1406c9480
 *   0x140b01236 sub_14033a060
 *   0x140b0127a sub_1406cb540
 *   0x140b012c2 (indirect)
 *   0x140b012e7 sub_140b269f0
 *   0x140b012f3 sub_140b2b8f0
 *   0x140b0133b (indirect)
 *   0x140b01386 (indirect)
 *   0x140b01392 (indirect)
 *   0x140b01429 sub_140abf160
 *   0x140b01435 sub_140ac3800
 *   0x140b01505 sub_14071b650
 *   0x140b01551 sub_1402d7bd0
 *   0x140b01581 sub_140324c10
 *   0x140b015ec sub_1402d7bd0
 *   0x140b01615 sub_140324c10
 *   0x140b016d1 sub_1402d7bd0
 *   0x140b01701 sub_140324c10
 *   0x140b017a0 sub_140324c10
 *   0x140b017e0 sub_140324c10
 * structure: 71 ifs, 0 switches, 12 loops, 10 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d3fa10 u"ParticleSystem contains empty emitter slots - %s"
 *   0x141d4013a u"ParticleSpriteEmitter"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1425089e8 g_1425089e8 read|write 8
 *   0x142508d10 g_142508d10 read|write 8
 *   0x142508fa8 g_142508fa8 read|write 8
 * class: class_141d41fa0 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141d41fa0 vtable_141d41fa0 [code]
 * interface:
 *   signature: i64@rax class_141d41fa0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d41fa0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x78_64, f0x80_32, f0xa4_8, f0xa4_32, f0xa8_64, f0xb0_32, f0xb8_64, f0xc0_32, f0xc4_32, f0xd0_64, f0xd8_32, f0xdc_32, f0xf8_8 */

struct s_140b01080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b01080_34 * */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_32) == 137, "");

struct s_140b01080_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b01080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b01080_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_34) == 136, "");

struct s_140b01080_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_140b01080_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_35) == 136, "");

struct s_140b01080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b01080_37 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_140b01080_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_36) == 120, "");

struct s_140b01080_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b01080_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_37) == 136, "");

struct s_140b01080_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_38) == 108, "");

struct s_140b01080_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_39) == 420, "");

struct s_140b01080_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_40) == 124, "");

struct s_140b01080_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b01080_42 * */
    uint8_t _pad_0x58[148];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_41) == 237, "");

struct s_140b01080_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b01080_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_42) == 136, "");

struct s_140b01080_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_16) == 508, "");

struct s_14071b650_0; /* likely: accessed elsewhere (types.h) */

struct s_140b01080_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01080_43) == 132, "");

// 0x140b01080 class_141d41fa0__vf8 (1974 bytes)
// likely: the result (heuristic)
struct s_140b01080_16 *class_141d41fa0__vf8(struct class_141d41fa0 *this)
{
    int32_t v1, v18, v21, v23, v24, v30, v33, v34, v40, v41, v42, v46, v47, v52, v54, v57, v59, v61, v62,
        v67, v72;
    int64_t v2;
    struct s_140b01080_32 *v3, *v10;
    void *v4, *v14, *v22, *v26;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;
    uint64_t v7, v9, v17, v20, v25, v29, v36, v37, v43, v44, v48, v49, v51, v56, v58, v63, v64, v66, v69,
        v70;
    struct s_140b01080_34 *v8, *v11;
    struct s_140b01080_35 *v12;
    struct s_140b01080_36 *v13;
    struct s_140b01080_37 *v15;
    struct s_140b01080_38 *v16;
    struct s_140b01080_39 *v19;
    uint32_t v27, v50, v53, v65;
    struct s_140b01080_40 *v28;
    struct s_140b01080_41 *v31;
    struct s_140b01080_42 *v32;
    struct s_140b01080_33 *v35;
    struct s_140b01080_16 *v38, *v55, *v68, *v71;
    struct s_14071b650_0 *v39;
    struct s_140b01080_43 *v45, *v60;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_1403b2430(this);
    this->f0xa4_32 = this->f0xa4_32 & 0xffffffdf;
    v1 = this->f0x80_32 - 1;
    *(uint64_u *)shadow_0 = v1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)(this->f0x78_64 + (v2 << 3));
            shadow_1 = (uint64_t)v3;
            if (v3 != NULL) {
                VCALL(v3, 41)(v3) /* likely */;
                v4 = *(ptr_u *)&g_142508d10;
                if (v4 == NULL) {
                    v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    shadow_2 = (uint64_t)v5;
                    if (v5 == NULL) {
                        v6 = NULL;
                    } else {
                        v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 152, 0, 0, u"ParticleSpriteEmitter", u"Engine", u"Engine", 0x408408400004000, class_141d42cf8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_142508d10 = v6;
                    v7 = *(uint64_u *)&g_142471e78;
                    if (v7 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v7 = *(uint64_u *)&g_142471e78;
                        v6 = *(ptr_u *)&g_142508d10;
                    }
                    sub_14033a060(sub_1406c9480(), v6, v7);
                    v4 = *(ptr_u *)&g_142508d10;
                    v2 = *(uint64_u *)shadow_0;
                    if (v4 == NULL) goto L_b21;
                }
                v8 = (struct s_140b01080_34 *)v3->f0x50_64;
                if (v8 == NULL) goto continue_b66;
                while (v8 != v4) {
                    v8 = (struct s_140b01080_34 *)v8->f0x80_64;
                    if (v8 == NULL) goto continue_b66;
                }
            L_b21:
                v9 = sub_1406cb540();
                if (v9 == 0) {
                    v10 = v3;
                } else {
                    v11 = (struct s_140b01080_34 *)v3->f0x50_64;
                    while (v11 != NULL) {
                        if ((uint64_t)v11 == v9) {
                            v10 = v3;
                            goto L_b28;
                        }
                        v11 = (struct s_140b01080_34 *)v11->f0x80_64;
                    }
                    v10 = NULL;
                }
            L_b28:
                if ((v10->f0x88_8 & 8) != 0) goto continue_b66;
                v12 = *(ptr_u *)v10->f0x78_64;
                VCALL(v12, 41)(v12) /* likely */;
                v13 = (struct s_140b01080_36 *)v12->f0x80_64;
                if (v13 != NULL) {
                    v14 = *(ptr_u *)&g_142508fa8;
                    if (v14 == NULL) {
                        *(uint64_u *)&g_142508fa8 = sub_140b269f0(u"Engine");
                        sub_140b2b8f0();
                        v14 = *(ptr_u *)&g_142508fa8;
                        if (v14 == NULL) goto L_b36;
                    }
                    v15 = (struct s_140b01080_37 *)v13->f0x50_64;
                    if (v15 == NULL) goto L_b46;
                    while (v15 != v14) {
                        v15 = (struct s_140b01080_37 *)v15->f0x80_64;
                        if (v15 == NULL) goto L_b46;
                    }
                L_b36:
                    v16 = (struct s_140b01080_38 *)v13->f0x70_64;
                    if (v16 == NULL) {
                        v3 = (struct s_140b01080_32 *)shadow_1;
                    } else {
                        VCALL(v16, 41)(v16) /* likely */;
                        if ((int32_t)v16->f0x68_32 < 1) {
                            v3 = (struct s_140b01080_32 *)shadow_1;
                        } else {
                            v17 = 0;
                            v18 = 0;
                            do {
                                v19 = *(ptr_u *)(v17 + v16->f0x60_64);
                                if ((int32_t)v19->f0x1a0_32 < 1) goto continue_b44;
                                v20 = 0;
                                v21 = 0;
                                do {
                                    v22 = *(ptr_u *)(v20 + v19->f0x198_64);
                                    if (v22 != NULL) {
                                        VCALL(v22, 41)(v22) /* likely */;
                                        VCALL(v22, 95)(v22) /* likely */;
                                    }
                                    v23 = v21 + 1;
                                    v20 = v20 + 80;
                                    v21 = v23;
                                } while (v21 < (int32_t)v19->f0x1a0_32);
                            continue_b44:
                                v24 = v18 + 1;
                                v17 = v17 + 8;
                                v18 = v24;
                            } while (v18 < (int32_t)v16->f0x68_32);
                            v3 = (struct s_140b01080_32 *)shadow_1;
                        }
                    }
                }
            L_b46:
                if ((int32_t)v3->f0x80_32 < 1) {
                    v2 = *(uint64_u *)shadow_0;
                } else {
                    v25 = 0;
                    v26 = *(ptr_u *)&g_1425089e8;
                    v27 = 0;
                    while ((this->f0xa4_8 & 0x20) == 0) {
                        v28 = *(ptr_u *)(v25 + v3->f0x78_64);
                        if (v28 == NULL) goto continue_b64;
                        if ((int32_t)v28->f0x78_32 < 1) goto continue_b64;
                        v29 = 0;
                        v30 = 0;
                        do {
                            v31 = *(ptr_u *)(v29 + v28->f0x70_64);
                            if (v31 == NULL) goto continue_b61;
                            if (v26 == NULL) {
                                *(uint64_u *)&g_1425089e8 = sub_140abf160(u"Engine");
                                sub_140ac3800();
                                v26 = *(ptr_u *)&g_1425089e8;
                                if (v26 == NULL) goto L_b60;
                            }
                            v32 = (struct s_140b01080_42 *)v31->f0x50_64;
                            if (v32 == NULL) goto continue_b61;
                            while (v32 != v26) {
                                v32 = (struct s_140b01080_42 *)v32->f0x80_64;
                                if (v32 == NULL) goto continue_b61;
                            }
                        L_b60:
                            if ((v31->f0xec_8 & 1) != 0) {
                                this->f0xa4_32 = this->f0xa4_32 | 0x20;
                                v26 = *(ptr_u *)&g_1425089e8;
                                goto continue_b64;
                            }
                        continue_b61:
                            v33 = v30 + 1;
                            v29 = v29 + 8;
                            v30 = v33;
                        } while (v30 < (int32_t)v28->f0x78_32);
                    continue_b64:
                        v34 = v27 + 1;
                        if (v34 >= (int32_t)v3->f0x80_32) {
                            v2 = *(uint64_u *)shadow_0;
                            goto continue_b66;
                        }
                        v25 = v25 + 8;
                        v27 = v34;
                    }
                    v2 = *(uint64_u *)shadow_0;
                }
            } else {
                if (*(uint32_u *)&g_1423c1778 != (uint32_t)(uint64_t)v3) goto continue_b66;
                v35 = (struct s_140b01080_33 *)sub_1403ab3f0(this, &local_48, 0);
                if (v35->f0x8_32 == (uint32_t)(uint64_t)v3) {
                    v36 = (uint64_t)&g_141a682c0;
                } else {
                    v36 = v35->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"ParticleSystem contains empty emitter slots - %s", v36) /* likely */;
                local_40 = 0;
                v37 = local_48;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                    local_48 = 0;
                }
            }
        continue_b66:
            v2 = v2 - 1;
            *(uint64_u *)shadow_0 = v2;
        } while (v2 > -1);
    }
    v38 = (struct s_140b01080_16 *)this->f0x28_64;
    if (v38 != NULL && (int32_t)v38->f0x1f8_32 <= 203) {
        v39 = (struct s_14071b650_0 *)this->f0xa8_64;
        if (v39 != NULL) {
            sub_14071b650(v39);
        }
    }
    v40 = this->f0xd8_32;
    if (v40 == 0) {
        if ((int32_t)this->f0x80_32 <= v40) {
            v41 = this->f0xd8_32 + 1;
            this->f0xd8_32 = v41;
            v42 = this->f0xdc_32;
            if (v41 > v42) {
                v43 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 4);
                this->f0xdc_32 = v43;
                v44 = this->f0xd0_64;
                if (v44 != 0 || (int32_t)v43 >= 1) {
                    this->f0xd0_64 = sub_140324c10(v44, (uint32_t)(v43 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)this->f0xd0_64 = *(uint32_u *)shadow_0 & 0xfffffffe;
        } else {
            v45 = *(ptr_u *)this->f0x78_64;
            if (v45 != NULL) {
                v46 = v45->f0x80_32;
                this->f0xd8_32 = v46;
                v47 = this->f0xdc_32;
                if (v46 > v47) {
                    v48 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 4);
                    this->f0xdc_32 = v48;
                    v49 = this->f0xd0_64;
                    if (v49 != 0 || (int32_t)v48 >= 1) {
                        this->f0xd0_64 = sub_140324c10(v49, (uint32_t)(v48 << 2), 8) /* likely */;
                    }
                }
                if ((int32_t)this->f0xd8_32 >= 1) {
                    v50 = *(uint32_u *)shadow_0;
                    v51 = 0;
                    v52 = 0;
                    do {
                        v53 = v50 & 0xfffffffe;
                        *(uint32_u *)(v51 + this->f0xd0_64) = v53;
                        v54 = v52 + 1;
                        v50 = v53;
                        v51 = v51 + 4;
                        v52 = v54;
                    } while (v52 < (int32_t)this->f0xd8_32);
                }
            }
        }
    }
    v55 = (struct s_140b01080_16 *)this->f0x28_64;
    if (v55 != NULL && (int32_t)v55->f0x1f8_32 <= 631) {
        if ((int32_t)this->f0xd8_32 >= 1) {
            v56 = 0;
            v57 = 0;
            do {
                v58 = v56 + this->f0xd0_64;
                *(uint32_u *)v58 = *(uint32_u *)v58 ^ ((*(uint32_u *)v58 ^ this->f0xa4_32) & 1);
                v59 = v57 + 1;
                v56 = v56 + 4;
                v57 = v59;
            } while (v57 < (int32_t)this->f0xd8_32);
        }
    }
    if (this->f0xc0_32 == 0) {
        if ((int32_t)this->f0x80_32 >= 1) {
            v60 = *(ptr_u *)this->f0x78_64;
            if (v60 != NULL) {
                v61 = v60->f0x80_32;
                this->f0xc0_32 = v61;
                v62 = this->f0xc4_32;
                if (v61 > v62) {
                    v63 = sub_1402d7bd0((uint32_t)v61, (uint32_t)v62, 4);
                    this->f0xc4_32 = v63;
                    v64 = this->f0xb8_64;
                    if (v64 != 0 || (int32_t)v63 >= 1) {
                        this->f0xb8_64 = sub_140324c10(v64, (uint32_t)(v63 << 2), 8) /* likely */;
                    }
                }
                if ((int32_t)this->f0xc0_32 >= 1) {
                    v65 = 0;
                    v66 = 0;
                    do {
                        *(float_u *)(v66 + this->f0xb8_64) = as_f32((uint32_t)v_sitof32x4((uint128_t)v65)) * 2500.0f;
                        v67 = v65 + 1;
                        v65 = v67;
                        v66 = v66 + 4;
                    } while ((int32_t)v65 < (int32_t)this->f0xc0_32);
                }
            }
        }
    }
    v68 = (struct s_140b01080_16 *)this->f0x28_64;
    if (v68 != NULL && (int32_t)v68->f0x1f8_32 <= 817 && this->f0x80_32 == 0) {
        this->f0xc0_32 = 0;
        if (this->f0xc4_32 != 0) {
            this->f0xc4_32 = 0;
            v69 = this->f0xb8_64;
            if (v69 != 0) {
                this->f0xb8_64 = sub_140324c10(v69, 0, 8) /* likely */;
            }
        }
        this->f0xd8_32 = 0;
        if (this->f0xdc_32 != 0) {
            this->f0xdc_32 = 0;
            v70 = this->f0xd0_64;
            if (v70 != 0) {
                this->f0xd0_64 = sub_140324c10(v70, 0, 8) /* likely */;
            }
        }
    }
    v71 = (struct s_140b01080_16 *)this->f0x28_64;
    if (v71 == NULL) {
        this->f0xf8_8 = 1;
    } else {
        v72 = v71->f0x1f8_32;
        this->f0xf8_8 = 1;
        if (v72 <= 572) {
            this->f0xb0_32 = 0;
        }
    }
    return v71;
}
