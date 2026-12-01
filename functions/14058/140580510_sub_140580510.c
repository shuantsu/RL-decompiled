/* sub_140580510 @ 0x140580510
 * 1792 bytes, 69 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140580570 sub_140a9d7d0
 *   0x140580630 cosf (import)
 *   0x140580645 sinf (import)
 *   0x140580688 sub_14041aa90
 *   0x1405806a1 sub_140581920
 *   0x1405806b8 (indirect)
 *   0x14058070f (indirect)
 *   0x14058071a QueryPerformanceCounter (import)
 *   0x1405807e1 sub_140581920
 *   0x1405807f7 (indirect)
 *   0x140580843 (indirect)
 *   0x1405808a1 sub_140581920
 *   0x1405808b6 (indirect)
 *   0x140580902 (indirect)
 *   0x140580953 sub_140581920
 *   0x140580969 (indirect)
 *   0x1405809b5 (indirect)
 *   0x1405809eb sub_140581920
 *   0x140580a01 (indirect)
 *   0x140580a48 (indirect)
 *   0x140580a5c sub_14041a910
 *   0x140580a75 sub_140581920
 *   0x140580a8c (indirect)
 *   0x140580ad8 (indirect)
 *   0x140580aec sub_14041a910
 *   0x140580b05 sub_140581920
 *   0x140580b1c (indirect)
 *   0x140580b68 (indirect)
 *   0x140580b8b sub_140581920
 *   0x140580ba0 (indirect)
 *   0x140580bc6 (indirect)
 *   0x140580bd7 __security_check_cookie
 * structure: 43 ifs, 0 switches, 3 loops, 8 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140580510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140580510_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[24];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[63];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[224];
            uint16_t f0x148_16;
            uint16_t f0x14a_16;
            uint16_t f0x14c_16;
            uint16_t f0x14e_16;
            uint16_t f0x150_16;
            uint16_t f0x152_16;
            uint16_t f0x154_16;
            uint16_t f0x156_16;
            uint16_t f0x158_16;
            uint8_t _pad_0x15a[6];
            uint16_t f0x160_16;
            uint16_t f0x162_16;
            uint16_t f0x164_16;
            uint16_t f0x166_16;
            uint16_t f0x168_16;
            uint16_t f0x16a_16;
            uint16_t f0x16c_16;
            uint16_t f0x16e_16;
            uint8_t _pad_0x170[2];
            uint16_t f0x172_16;
            uint16_t f0x174_16;
            uint16_t f0x176_16;
            uint16_t f0x178_16;
            uint16_t f0x17a_16;
            uint16_t f0x17c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580510_0) == 382, "");

struct s_140580510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[16];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580510_1) == 248, "");

struct s_140580510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1656];
    uint64_t f0x678_64; /* struct s_140580510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580510_32) == 1664, "");

struct s_140580510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140580510_34 * */
    uint8_t _pad_0x120[208];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580510_33) == 504, "");

struct s_140580510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580510_34) == 48, "");

struct s_140580510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint64_t f0x560_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580510_35) == 1384, "");

struct s_140580510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580510_36) == 1416, "");

struct s_140580510_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1424];
    uint64_t f0x590_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580510_37) == 1432, "");

// 0x140580510 sub_140580510 (1792 bytes)
// likely: that there is no result (heuristic)
void sub_140580510(struct s_140580510_0 *a1, struct s_140580510_1 *a2)
{
    uint64_t v1, v3, v11, v16, v17, v30, v34, v36, v55, v56, v60, v61, v65;
    uint32_t v2, v4, v6, v13, v14, v18, v21, v25, v28, v31, v33, v35, v37, v38, v42, v43, v47, v49, v50,
        v53, v57, v62;
    float v5, v7, v9, v22, v23, v24, v44;
    uint128_t v8, v10, v12;
    struct s_140580510_33 *v15;
    uint8_t v19, v26, v32, v45, v51, v58, v63;
    void *v20, *v29, *v41, *v48, *v54, *v59, *v64, *v66;
    uint16_t v27, v46, v52;
    int32_t v39, v40;
    uint8_t local_1a8[80];
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;

    sub_140a9d7d0((void *)a1 + 280, a2, a1, 0, 0);
    v1 = 0;
    v2 = 0;
    do {
        v3 = 0;
        do {
            v4 = v2 * 0xbb38435 + 0x3619636b;
            v5 = as_f32((v4 & 0x7fffff) | 0x3f800000);
            v6 = v4 * 0xbb38435 + 0x3619636b;
            v7 = as_f32((v6 & 0x7fffff) | 0x3f800000);
            v8 = v_sitof32x4((uint128_t)f32_to_i32_trunc(v7));
            v9 = (v7 - as_f32((uint32_t)v8) + (float)(int64_t)(uint64_t)(uint32_t)v1) * 0.33333334f;
            v10 = cosf(v4, v8) /* likely */;
            v11 = (uint64_t)local_1a8 + ((uint64_t)(uint32_t)(((uint32_t)(v1 * 3) << 1) + v3) << 3);
            *(float_u *)(v11 + 128) = as_f32((uint32_t)v10) * v9;
            v12 = sinf((v5 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v5))) + (float)(int64_t)(uint64_t)(uint32_t)v3) * 1.0471976f) /* likely */;
            v13 = (uint32_t)v3 + 1;
            *(float_u *)(v11 + 132) = as_f32((uint32_t)v12) * v9;
            v2 = v6;
            v3 = v13;
        } while (v13 < 6);
        v14 = (uint32_t)v1 + 1;
        v1 = v14;
        v2 = v6;
    } while (v14 < 3);
    v15 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1656);
    v16 = *(uint64_u *)(v15->f0x118_64 + 40);
    v17 = sub_14041aa90();
    v18 = a1->f0x20_32;
    if (((uint8_t)v18 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v19 = v18;
        } else {
            if ((uint32_t)sub_140581920() == 0) goto L_b10;
            v19 = a1->f0x20_32;
        }
        if ((v19 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    }
L_b10:
    if (a1->f0x174_16 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 107)(v20, a1->f0x60_64, a1->f0x172_16, a1->f0x176_16, v17, v16, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    QueryPerformanceCounter(&local_158) /* likely */;
    v21 = local_158 * 0xbb38435 + 0x3619636b;
    v22 = as_f32((v21 & 0x7fffff) | 0x3f800000);
    v23 = as_f32(((v21 * 0x338435 + 0x19636b) & 0x7fffff) | 0x3f800000);
    v24 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec / as_f32((uint32_t)v_sitof32x4((uint128_t)v15->f0x1f0_32));
    local_134 = as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0 / as_f32((uint32_t)v_sitof32x4((uint128_t)v15->f0x1f4_32)));
    local_138 = as_u32(v24);
    local_130 = as_u32(v23 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v23))));
    v25 = a1->f0x20_32;
    local_12c = as_u32(v22 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v22))));
    if (((uint8_t)v25 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v26 = v25;
        } else {
            if ((uint32_t)sub_140581920() == 0) goto L_b18;
            v26 = a1->f0x20_32;
        }
        if ((v26 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    }
L_b18:
    v27 = a1->f0x17c_16;
    v28 = v27 > 15 ? 16 : (uint32_t)v27;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 134)(v29, a1->f0x60_64, a1->f0x178_16, a1->f0x17a_16, v28, &local_138, 0xffffffff) /* likely */;
    }
    v30 = 0;
    v31 = 0;
    do {
        v32 = a1->f0x20_8 & 1;
        v33 = v30 << 1;
        v34 = (uint64_t)local_1a8 + ((uint64_t)v33 << 3);
        v35 = *(uint32_u *)(v34 + 132);
        local_158 = *(uint32_u *)(v34 + 128);
        v36 = (uint64_t)local_1a8 + ((uint64_t)(v33 + 1) << 3);
        v37 = *(uint32_u *)(v36 + 128);
        local_154 = v35;
        v38 = *(uint32_u *)(v36 + 132);
        local_150 = v37;
        local_14c = v38;
        if (v32 == 0) {
            if (*(uint32_u *)&g_1423b8e00 == 0) {
                if ((uint32_t)sub_140581920() == 0) goto L_b26;
            }
            if ((a1->f0x20_8 & 1) == 0) {
                VCALL(a1, 6)(a1) /* likely */;
            }
        }
    L_b26:
        v39 = a1->f0x14c_16 - v31;
        v40 = v39 > 15 ? 16 : v39;
        if (v40 >= 1) {
            v41 = *(ptr_u *)&g_1424f43b0;
            VCALL(v41, 134)(v41, a1->f0x60_64, a1->f0x148_16, a1->f0x14a_16 + v31, v40, &local_158, 0xffffffff) /* likely */;
        }
        v42 = v31 + 16;
        v30 = (uint32_t)v30 + 1;
        v31 = v42;
    } while (v31 < 144);
    v43 = a1->f0x20_32;
    v44 = 1.0f / a2->f0xf4_f32;
    local_148 = as_u32(1.0f / a2->f0xe0_f32);
    local_144 = as_u32(v44);
    if (((uint8_t)v43 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v45 = v43;
        } else {
            if ((uint32_t)sub_140581920() == 0) goto L_b35;
            v45 = a1->f0x20_32;
        }
        if ((v45 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    }
L_b35:
    v46 = a1->f0x152_16;
    v47 = v46 > 7 ? 8 : (uint32_t)v46;
    if (v47 != 0) {
        v48 = *(ptr_u *)&g_1424f43b0;
        VCALL(v48, 134)(v48, a1->f0x60_64, a1->f0x14e_16, a1->f0x150_16, v47, &local_148, 0xffffffff) /* likely */;
    }
    v49 = a2->f0xf4_32;
    v50 = a1->f0x20_32;
    local_140 = a2->f0xe0_32;
    local_13c = v49;
    if (((uint8_t)v50 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v51 = v50;
        } else {
            if ((uint32_t)sub_140581920() == 0) goto L_b43;
            v51 = a1->f0x20_32;
        }
        if ((v51 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    }
L_b43:
    v52 = a1->f0x158_16;
    v53 = v52 > 7 ? 8 : (uint32_t)v52;
    if (v53 != 0) {
        v54 = *(ptr_u *)&g_1424f43b0;
        VCALL(v54, 134)(v54, a1->f0x60_64, a1->f0x154_16, a1->f0x156_16, v53, &local_140, 0xffffffff) /* likely */;
    }
    v55 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1376);
    v56 = sub_14041a910();
    v57 = a1->f0x20_32;
    if (((uint8_t)v57 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v58 = v57;
        } else {
            if ((uint32_t)sub_140581920() == 0) goto L_b51;
            v58 = a1->f0x20_32;
        }
        if ((v58 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    }
L_b51:
    if (a1->f0x162_16 != 0) {
        v59 = *(ptr_u *)&g_1424f43b0;
        VCALL(v59, 107)(v59, a1->f0x60_64, a1->f0x160_16, a1->f0x164_16, v56, v55, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v60 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1408);
    v61 = sub_14041a910();
    v62 = a1->f0x20_32;
    if (((uint8_t)v62 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v63 = v62;
        } else {
            if ((uint32_t)sub_140581920() == 0) goto L_b59;
            v63 = a1->f0x20_32;
        }
        if ((v63 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    }
L_b59:
    if (a1->f0x168_16 != 0) {
        v64 = *(ptr_u *)&g_1424f43b0;
        VCALL(v64, 107)(v64, a1->f0x60_64, a1->f0x166_16, a1->f0x16a_16, v61, v60, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v65 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1424);
    if ((a1->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b66;
        }
        if ((a1->f0x20_8 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    }
L_b66:
    if (a1->f0x16e_16 != 0) {
        v66 = *(ptr_u *)&g_1424f43b0;
        VCALL(v66, 101)(v66, a1->f0x60_64, a1->f0x16c_16, v65) /* likely */;
    }
    return;
}
