/* class_14200fd78::vf28 @ 0x1413bbea0
 * name: class_14200fd78::vf28 (vtable); C name class_14200fd78__vf28
 * 1320 bytes, 83 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bbf28 (indirect)
 *   0x1413bbf31 sub_1413751c0
 *   0x1413bbf78 sub_14135f680
 *   0x1413bbf86 sub_14137b5a0
 *   0x1413bbfa4 sub_1413f6650
 *   0x1413bc001 sub_1413b5a30
 *   0x1413bc02e sub_1413bcdd0
 *   0x1413bc083 (indirect)
 *   0x1413bc0a8 sub_14137b5a0
 *   0x1413bc0e7 sub_14135f680
 *   0x1413bc0f5 sub_14137b5a0
 *   0x1413bc113 sub_1413f6650
 *   0x1413bc124 sub_14137b5a0
 *   0x1413bc13c (indirect)
 *   0x1413bc198 sub_1413751c0
 *   0x1413bc1a8 (indirect)
 *   0x1413bc1b1 sub_1413751c0
 *   0x1413bc1f3 sub_1413751c0
 *   0x1413bc21f sub_14137b5a0
 *   0x1413bc257 (indirect)
 *   0x1413bc26f (indirect)
 *   0x1413bc2db sub_1413743d0
 *   0x1413bc2f6 sub_14137b5a0
 *   0x1413bc339 EnterCriticalSection (import)
 *   0x1413bc36c (indirect)
 *   0x1413bc38d LeaveCriticalSection (import)
 *   0x1413bc3bd LeaveCriticalSection (import)
 * structure: 44 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010270 "gfxfontlib.swf"
 * class: class_14200fd78 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i64@rax class_14200fd78__vf28(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bbea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bbea0_33 * */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[15];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_32) == 144, "");

struct s_1413bbea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bbea0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_33) == 72, "");

struct s_1413bbea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413bbea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_34) == 296, "");

struct s_1413bbea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413bbea0_36 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1413bbea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_35) == 32, "");

struct s_1413bbea0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_36) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413bbea0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bbea0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_37) == 32, "");

struct s_1413bbea0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bbea0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_38) == 72, "");

struct s_1413bbea0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[60];
    uint64_t f0x110_64; /* struct s_1413bbea0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_39) == 280, "");

struct s_1413bbea0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1413bbea0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_40) == 48, "");

struct s_1413bbea0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1413bbea0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_41) == 32, "");

struct s_1413bbea0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_42) == 32, "");

struct s_1413bbea0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_43) == 32, "");

struct s_1413bbea0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1413bbea0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_44) == 32, "");

struct s_1413bbea0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbea0_45) == 32, "");

// 0x1413bbea0 class_14200fd78__vf28 (1320 bytes)
// likely: the result (heuristic)
uint64_t class_14200fd78__vf28(struct class_14200fd78 *this, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_1413bbea0_33 *v1;
    struct s_1413bbea0_35 *v2;
    struct s_1413bbea0_36 *v3;
    struct s_1413bbea0_32 *v4, *v23, *v39;
    uint32_t v5, v15, v17, v27, v32;
    struct s_1413bbea0_37 *v6, *v10;
    uint64_t v7, v12, v16, v21, v26, v28, v29, v34, v35, v36, v38, v40;
    struct s_14135f680_0 *v8;
    struct s_14137b5a0_0 *v9;
    struct s_1413bbea0_42 *v11;
    struct s_1413bbea0_38 *v13;
    struct s_1413bbea0_40 *v14;
    bool v18;
    void *v19, *v20, *v24, *v41;
    struct s_1413bbea0_41 *v22;
    uint8_t v25;
    struct s_14135f680_0 *v30;
    struct s_14137b5a0_0 *v31;
    struct s_1413bbea0_43 *v33;
    struct s_1413bbea0_39 *v37;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = *(ptr_u *)(this->f0x38_64 + 24);
    local_78 = (uint64_t)v1;
    v2 = *(ptr_u *)(v1->f0x40_64 + 288);
    while (v2 != NULL) {
        v3 = (struct s_1413bbea0_36 *)v2->f0x8_64;
        if ((v3->f0x1c_32 & (((a3 & 0x300) != 0 ? (uint32_t)771 : 3) | (a3 & 0x10))) != (a3 & 0x313)) goto continue_b12;
        if ((uint32_t)sub_141373b20(VCALL(v3, 1)(v3) /* likely */) /* likely */ != 0) goto continue_b12;
        v4 = (struct s_1413bbea0_32 *)this->f0x38_64;
        v5 = v2->f0x10_32;
        *(uint128_u *)local_60 = 0;
        if (v4->f0x70_8 == 0 || v5 >= v4->f0x38_32) {
            sub_1413f6650((void *)v4 + 48, local_60, v5);
            v6 = *(ptr_u *)local_60;
        } else {
            v7 = ((uint64_t)v5 << 4) + v4->f0x40_64;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                sub_14135f680(v8);
                v9 = *(ptr_u *)local_60;
                if (v9 != NULL) {
                    sub_14137b5a0(v9);
                }
            }
            v6 = *(ptr_u *)v7;
            *(ptr_u *)local_60 = v6;
            *(uint64_u *)&local_60[8] = *(uint64_u *)(v7 + 8);
        }
        if (v6 == NULL) goto continue_b12;
        if (a4 == NULL) {
            v10 = v6;
        } else {
            v11 = (struct s_1413bbea0_42 *)v6->f0x18_64;
            if ((~(uint8_t)(v11->f0x1c_32 >> 6) & 1) != 0) {
                if (((uint8_t)a3 & 3) == 0) {
                    v10 = v6;
                    *(uint32_u *)a4 = 1;
                } else {
                    v12 = VCALL(v11, 19)(v11) /* likely */;
                    v10 = *(ptr_u *)local_60;
                    if ((uint8_t)v12 != 0) {
                        *(uint32_u *)a4 = 1;
                    } else {
                        *(uint32_u *)a4 = 3;
                    }
                }
            } else {
                *(uint32_u *)a4 = 2;
                v10 = v6;
            }
        }
        if (v10 == NULL) {
            return (uint64_t)v6;
        }
        sub_14137b5a0(v10);
        return (uint64_t)v6;
    continue_b12:
        v2 = (struct s_1413bbea0_35 *)v2->f0x18_64;
    }
    v13 = (struct s_1413bbea0_38 *)local_78;
    v14 = *(ptr_u *)(v13->f0x40_64 + 272);
    if (v14 == NULL) {
        v15 = a3;
    } else {
        do {
            if (v14->f0x8_64 == 0) goto continue_b57;
            v16 = 0;
            v17 = 0;
            do {
                v18 = a4 == NULL;
                if (!v18) {
                    v19 = a4 + 8;
                    sub_1413b5a30(v19, v19, (void *)v14 + 24);
                }
                v20 = (void *)v14->f0x0_64;
                local_70 = 0;
                *(uint64_u *)local_68 = 0;
                v21 = v16 << 4;
                shadow_0 = *(uint32_u *)(v20 + v21 + 8);
                if ((uint8_t)sub_1413bcdd0(v13->f0x40_64, &local_70, &shadow_0) == 0) {
                    v22 = *(ptr_u *)local_68;
                } else {
                    v23 = (struct s_1413bbea0_32 *)this->f0x38_64;
                    v24 = (void *)v23 + 48;
                    if (local_70 != 0) {
                        v25 = v23->f0x70_8;
                        *(uint128_u *)local_50 = 0;
                        if (v25 == 0) {
                            v26 = *(uint32_u *)local_68;
                            sub_1413f6650(v24, local_50, v26);
                            v6 = *(ptr_u *)local_50;
                        } else {
                            v27 = *(uint32_u *)local_68;
                            if (v27 >= v23->f0x38_32) {
                                v28 = v27;
                                sub_1413f6650(v24, local_50, v28);
                                v6 = *(ptr_u *)local_50;
                            } else {
                                v29 = v23->f0x40_64 + ((uint64_t)v27 << 4);
                                v30 = *(ptr_u *)v29;
                                if (v30 != NULL) {
                                    sub_14135f680(v30);
                                    v31 = *(ptr_u *)local_50;
                                    if (v31 != NULL) {
                                        sub_14137b5a0(v31);
                                    }
                                }
                                v6 = *(ptr_u *)v29;
                                *(ptr_u *)local_50 = v6;
                                *(uint64_u *)&local_50[8] = *(uint64_u *)(v29 + 8);
                            }
                        }
                        if (v6 != NULL) {
                            sub_14137b5a0(v6);
                        }
                        v22 = *(ptr_u *)local_68;
                    } else {
                        v6 = *(ptr_u *)local_68;
                        v22 = (struct s_1413bbea0_41 *)v6;
                    }
                    if (v6 != NULL) {
                        if (((uint32_t)VCALL(v6, 2)(v6) /* likely */ & 0xff00) == 512) {
                            v32 = shadow_2;
                            if (((((v32 & 0x300) != 0 ? (uint32_t)771 : 3) | (v32 & 0x10)) & *(uint32_u *)(v6->f0x18_64 + 28)) == (v32 & 0x313)) {
                                if ((uint32_t)sub_141373b20((*(uint64_u *)(v14->f0x0_64 + v21) & 0xfffffffffffffffc) + 12) /* likely */ != 0) {
                                    v33 = (struct s_1413bbea0_43 *)v6->f0x18_64;
                                    if ((uint32_t)sub_141373b20(VCALL(v33, 1)(v33) /* likely */) /* likely */ != 0) goto L_b53;
                                }
                                if (!v18) {
                                    v34 = v14->f0x18_64 & 0xfffffffffffffffc;
                                    v35 = *(uint64_u *)v34 & 0x7fffffffffffffff;
                                    if (v35 < 14) {
                                        *(uint32_u *)a4 = 4;
                                        sub_1413743d0(a4 + 16, (void *)v14 + 24);
                                    } else {
                                        if ((uint32_t)sub_141373b20(v35 + (v34 - 2)) /* likely */ != 0) {
                                            *(uint32_u *)a4 = 4;
                                        } else {
                                            *(uint32_u *)a4 = 5;
                                        }
                                        sub_1413743d0(a4 + 16, (void *)v14 + 24);
                                    }
                                }
                                if (local_70 != 0 || v22 == NULL) {
                                    return (uint64_t)v6;
                                }
                                sub_14137b5a0(v22);
                                return (uint64_t)v6;
                            }
                        }
                    }
                }
            L_b53:
                if (local_70 == 0 && v22 != NULL) {
                    sub_14137b5a0(v22);
                }
                v13 = (struct s_1413bbea0_38 *)local_78;
                v16 = v17 + 1;
                v17 = v16;
            } while (v16 < v14->f0x8_64);
        continue_b57:
            v14 = (struct s_1413bbea0_40 *)v14->f0x28_64;
        } while (v14 != NULL);
        v15 = shadow_2;
    }
    v36 = shadow_1;
    v6 = (struct s_1413bbea0_37 *)this->vt->vf27(this, v36) /* likely */;
    if (v6 == NULL) {
        v37 = (struct s_1413bbea0_39 *)v13->f0x40_64;
        if ((uint8_t)((v37->f0xd0_32 & 8) | 0x10) >= 24 && v37->f0x110_64 != 0) {
            v38 = this->f0x38_64 + 152;
            EnterCriticalSection(v38) /* likely */;
            v39 = (struct s_1413bbea0_32 *)this->f0x38_64;
            if (v39->f0x88_64 != 0) {
                v40 = 0;
                do {
                    v41 = *(ptr_u *)(v39->f0x80_64 + (v40 << 3));
                    if (v41 == NULL) goto continue_b76;
                    v6 = (struct s_1413bbea0_37 *)VCALL(v41, 28)(v41, v36, v15, a4) /* likely */;
                    if (v6 != NULL) {
                        LeaveCriticalSection(v38) /* likely */;
                        return (uint64_t)v6;
                    }
                continue_b76:
                    v39 = (struct s_1413bbea0_32 *)this->f0x38_64;
                    v40 = v40 + 1;
                } while (v40 < v39->f0x88_64);
            }
            LeaveCriticalSection(v38) /* likely */;
        }
    } else if (((uint32_t)VCALL(v6, 2)(v6) /* likely */ & 0xff00) == 512 && ((((v15 & 0x300) != 0 ? (uint32_t)771 : 3) | (v15 & 0x10)) & *(uint32_u *)(v6->f0x18_64 + 28)) == (v15 & 0x313)) {
        if (a4 != NULL) {
            *(uint32_u *)a4 = 6;
        }
        return (uint64_t)v6;
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    return 0;
}
