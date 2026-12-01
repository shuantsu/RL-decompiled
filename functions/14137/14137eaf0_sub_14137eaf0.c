/* sub_14137eaf0 @ 0x14137eaf0
 * 1146 bytes, 55 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137eb28 (indirect)
 *   0x14137eb46 (indirect)
 *   0x14137eb5c (indirect)
 *   0x14137ebd3 sub_14137f270
 *   0x14137ec43 sub_141376760
 *   0x14137ec4b sub_14135f680
 *   0x14137ec6f sub_14137f270
 *   0x14137ec98 sub_141376760
 *   0x14137eca6 (indirect)
 *   0x14137ecaf sub_14135f700
 *   0x14137eccf sub_141376750
 *   0x14137ece0 sub_1413b3bc0
 *   0x14137ecef sub_1413b49d0
 *   0x14137ed0b sub_1413b3f00
 *   0x14137ed63 sub_1413b3f00
 *   0x14137edb6 sub_1413b3df0
 *   0x14137edd3 sub_14137f4a0
 *   0x14137eddb sub_1413b3ae0
 *   0x14137ee0c sub_1413b3cb0
 *   0x14137ee1b sub_1413b3ae0
 *   0x14137ee28 sub_1413b3cb0
 *   0x14137ee52 sub_1413b3f00
 *   0x14137ee88 sub_1413b3ae0
 *   0x14137ee9f sub_14137f270
 *   0x14137eed2 sub_1413b3cb0
 *   0x14137eef3 sub_1413b3f00
 *   0x14137ef29 sub_1413b3ae0
 *   0x14137ef35 sub_1413b5370
 *   0x14137ef45 sub_14135f700
 *   0x14137ef56 __security_check_cookie
 * structure: 27 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x14200c768 "Loader read failed - file does not start with a SWF header"
 *   0x14200c7a8 "SWF File version = %d, File length = %d\n"
 *   0x14200c7e0 "Loader - unable to read compressed SWF data; GFxZlibState is..."
 *   0x14200c828 "SWF file is compressed.\n"
 *   0x14200c848 "Loader read failed - no mExporterInfo tag in GFX file header"
 * interface:
 *   signature: i8@rax sub_14137eaf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_14137eaf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137eaf0_1) == 8, "");

struct s_14137eaf0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[41];
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[34];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* pointer */
            uint8_t _pad_0x68[520];
            uint32_t f0x270_32;
            uint32_t f0x274_32;
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[4];
            uint32_t f0x280_32;
            uint32_t f0x284_32;
            uint8_t _pad_0x288[24];
            union { uint32_t f0x2a0_32; float f0x2a0_f32; };
            uint32_t f0x2a4_32;
            uint8_t f0x2a8_8;
            uint8_t _pad_0x2a9[87];
            uint16_t f0x300_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[680];
            uint32_t f0x2a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137eaf0_0) == 770, "");

struct s_14137eaf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137eaf0_2) == 40, "");

struct s_14137eaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137eaf0_32) == 25, "");

// 0x14137eaf0 sub_14137eaf0 (1146 bytes)
// likely: the result (heuristic)
int8_t sub_14137eaf0(struct s_14137eaf0_0 *a1, struct s_14137eaf0_1 *a2, struct s_14137eaf0_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_14137eaf0_32 *v1;
    void *v2, *v3, *v17, *v22, *v28, *v35;
    uint32_t v4, v5, v6, v7, v8, v16, v18, v19, v21, v23, v24, v27, v31, v32, v34;
    bool v9, v10;
    struct s_14137eaf0_1 *v11, *v30, *v37;
    uint8_t v12, v13, v25, v38;
    uint64_t v14;
    int32_t v15, v20, v26, v33;
    uint16_t v29, v36;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_14137eaf0_32 *)a5;
    a1->f0x270_32 = (uint32_t)VCALL(a2, 4)(a2) /* likely */;
    v2 = (void *)a2->f0x0_64;
    local_58 = 0;
    VTCALL(v2, 10)(a2, &local_58, 4) /* likely */;
    v3 = (void *)a2->f0x0_64;
    local_54 = 0;
    VTCALL(v3, 10)(a2, &local_54, 4) /* likely */;
    v4 = local_54;
    v5 = a1->f0x270_32 + v4;
    a1->f0x280_32 = v4;
    a1->f0x274_32 = v5;
    v6 = local_58;
    v7 = v6 >> 24;
    v8 = v6 & 0xffffff;
    a1->f0x278_32 = 0;
    a1->f0x284_32 = v7;
    a1->f0x2a8_32 = 0;
    a1->f0x300_16 = 0;
    if (v8 == 0x535746 || v8 == 0x535743 || v8 == 0x584647 || v8 == 0x584643) {
        a1->f0x2a8_32 = (v6 & 0xff0000) == 0x580000 ? (uint32_t)16 : 0;
        v9 = (uint8_t)v6 != 67;
        if (!v9) {
            a1->f0x2a8_32 = a1->f0x2a8_32 | 1;
        }
        v10 = a3 == NULL;
        if (v10 || v1 == NULL) {
            v11 = NULL;
        } else if ((v1->f0x18_8 & 1) == 0) {
            v11 = NULL;
        } else {
            v12 = a6;
            if (v12 == 0) {
                v11 = (struct s_14137eaf0_1 *)(uint64_t)v12;
            } else {
                local_58 = 0x5000;
                sub_141376760(a3, &local_58, "SWF File version = %d, File length = %d\n", v7, v4) /* likely */;
                v11 = (struct s_14137eaf0_1 *)(uint64_t)v12;
            }
        }
        sub_14135f680(a2);
        if (!v9) {
            if (a4 == NULL) {
                if (v10) {
                    v13 = 0;
                    goto L_b51;
                }
                sub_14137f270((void *)a3 + 24, "Loader - unable to read compressed SWF data; GFxZlibState is not set.") /* likely */;
                v13 = 0;
                goto L_b51;
            }
            if ((uint8_t)(uint64_t)v11 != 0) {
                local_58 = 0x5000;
                sub_141376760(a3, &local_58, "SWF file is compressed.\n") /* likely */;
            }
            v11 = (struct s_14137eaf0_1 *)VCALL(a4, 1)(a4, a2) /* likely */;
            sub_14135f700(a2);
            a1->f0x274_32 = a1->f0x280_32 - 8;
            a2 = v11;
        }
        v14 = a3->f0x20_64;
        if (v14 == 0) {
            v14 = sub_141376750();
        }
        sub_1413b3bc0(a1, a2, v14, v1);
        sub_1413b49d0(a1, (void *)a1 + 656);
        v15 = a1->f0x50_32 - a1->f0x4c_32;
        a1->f0x29_8 = 0;
        if (v15 <= 1) {
            sub_1413b3f00(a1, 2);
        }
        v16 = a1->f0x4c_32;
        v17 = (void *)a1->f0x60_64;
        v18 = *(uint8_t *)(v17 + (v16 + 1));
        v19 = *(uint8_t *)(v17 + v16);
        a1->f0x4c_32 = v16 + 2;
        a1->f0x2a0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v18 << 8) | v19))) * 0.00390625f;
        v20 = a1->f0x50_32 - a1->f0x4c_32;
        a1->f0x29_8 = 0;
        if (v20 <= 1) {
            sub_1413b3f00(a1, 2);
        }
        v21 = a1->f0x4c_32;
        v22 = (void *)a1->f0x60_64;
        v23 = *(uint8_t *)(v22 + (v21 + 1));
        v24 = *(uint8_t *)(v22 + v21);
        a1->f0x4c_32 = v21 + 2;
        v25 = a1->f0x2a8_8 & 0x10;
        a1->f0x2a4_32 = (v23 << 8) | v24;
        if (v25 == 0) {
            if ((int32_t)a1->f0x284_32 < 9) {
                v13 = 1;
            } else if (a1->f0x54_32 - a1->f0x50_32 + a1->f0x4c_32 >= a1->f0x274_32) {
                v13 = 1;
            } else {
                if ((uint32_t)sub_1413b3cb0(a1, &local_50) == 69) {
                    v26 = a1->f0x50_32 - a1->f0x4c_32;
                    a1->f0x29_8 = 0;
                    if (v26 <= 1) {
                        sub_1413b3f00(a1, 2);
                    }
                    v27 = a1->f0x4c_32;
                    v28 = (void *)a1->f0x60_64;
                    v29 = ((uint16_t)*(uint8_t *)(v28 + (v27 + 1)) << 8) | *(uint8_t *)(v28 + v27);
                    a1->f0x4c_32 = v27 + 2;
                    a1->f0x300_16 = v29;
                }
                sub_1413b3ae0(a1);
                v30 = (struct s_14137eaf0_1 *)(uint64_t)local_4c;
                sub_1413b5370(a1, v30);
                v13 = 1;
            }
        } else {
            if (a1->f0x54_32 - a1->f0x50_32 + a1->f0x4c_32 < a1->f0x274_32) {
                v31 = (uint32_t)sub_1413b3df0(a1);
                if (v31 != 1000) {
                    sub_14137f270((void *)a3 + 24, "Loader read failed - no mExporterInfo tag in GFX file header") /* likely */;
                    v13 = 0;
                    goto L_b51;
                }
                sub_14137f4a0((void *)a1 + 688, a1, v31);
                sub_1413b3ae0(a1);
            }
            if ((int32_t)a1->f0x284_32 < 9) {
                v13 = 1;
            } else {
                v32 = a1->f0x54_32 - a1->f0x50_32 + a1->f0x4c_32;
                if (v32 >= a1->f0x274_32) {
                    v13 = 1;
                } else {
                    if ((int32_t)sub_1413b3cb0(a1, &local_50) >= 1000) {
                        do {
                            sub_1413b3ae0(a1);
                        } while ((int32_t)sub_1413b3cb0(a1, &local_50) > 999);
                    }
                    if (local_50 == 69) {
                        v33 = a1->f0x50_32 - a1->f0x4c_32;
                        a1->f0x29_8 = 0;
                        if (v33 <= 1) {
                            sub_1413b3f00(a1, 2);
                        }
                        v34 = a1->f0x4c_32;
                        v35 = (void *)a1->f0x60_64;
                        v36 = ((uint16_t)*(uint8_t *)(v35 + (v34 + 1)) << 8) | *(uint8_t *)(v35 + v34);
                        a1->f0x4c_32 = v34 + 2;
                        a1->f0x300_16 = v36;
                    }
                    sub_1413b3ae0(a1);
                    v37 = (struct s_14137eaf0_1 *)(uint64_t)v32;
                    sub_1413b5370(a1, v37);
                    v13 = 1;
                }
            }
        }
    L_b51:
        if (a2 != NULL) {
            sub_14135f700(a2);
        }
        v38 = v13;
    } else {
        if (a3 == NULL) {
        } else {
            sub_14137f270((void *)a3 + 24, "Loader read failed - file does not start with a SWF header", __noarg, v7) /* likely */;
        }
        v38 = 0;
    }
    return v38;
}
