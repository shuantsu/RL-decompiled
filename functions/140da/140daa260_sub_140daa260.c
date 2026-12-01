/* sub_140daa260 @ 0x140daa260
 * 1779 bytes, 51 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4a60, unwind sub_1419f4a80
 * calls:
 *   0x140daa301 (indirect)
 *   0x140daa307 sub_14041a690
 *   0x140daa323 (indirect)
 *   0x140daa326 sub_1404503d0
 *   0x140daa342 (indirect)
 *   0x140daa345 sub_14041a790
 *   0x140daa361 (indirect)
 *   0x140daa36c sub_140dc1180
 *   0x140daa3c7 (indirect)
 *   0x140daa3cd sub_140db8430
 *   0x140daa3e9 (indirect)
 *   0x140daa42b (indirect)
 *   0x140daa431 sub_140450250
 *   0x140daa44d (indirect)
 *   0x140daa463 (indirect)
 *   0x140daa4b3 (indirect)
 *   0x140daa56e class_141bff430::class_141bff430
 *   0x140daa582 sub_140550b60
 *   0x140daa599 (indirect)
 *   0x140daa59e sub_14054abe0
 *   0x140daa5ab atexit
 *   0x140daa5b7 sub_140498d70
 *   0x140daa62f sub_140498d70
 *   0x140daa6d8 (indirect)
 *   0x140daa6e4 sub_1405778a0
 *   0x140daa735 (indirect)
 *   0x140daa779 sub_1402d7bd0
 *   0x140daa7a2 sub_140324c10
 *   0x140daa7e0 sub_14057d9c0
 *   0x140daa862 (indirect)
 *   0x140daa86e sub_140dc1340
 *   0x140daa8ea (indirect)
 *   0x140daa8fe (indirect)
 *   0x140daa90b __security_check_cookie
 * structure: 29 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422c2830 g_1422c2830 read 8
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x142384100 g_142384100 addr
 *   0x142384200 g_142384200 addr
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1425105d0 g_1425105d0 read|write|arg 8
 *   0x142510618 g_142510618 read|write 4
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140daa260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc1180_0; /* likely: accessed elsewhere (types.h) */

struct s_140daa260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[80];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa260_1) == 152, "");

struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x378_64, f0x380_64, f0x388_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_64, f0x3b0_64, f0x3b8_64 */

struct s_140daa260_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa260_32) == 16, "");

struct s_140daa260_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa260_33) == 33, "");

struct s_140daa260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa260_34) == 20, "");

struct s_140daa260_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa260_35) == 16, "");

struct s_140daa260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa260_36) == 56, "");

struct s_140daa260_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa260_37) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140daa260_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa260_38) == 76, "");

struct s_140daa260_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[4];
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa260_39) == 292, "");

// 0x140daa260 sub_140daa260 (1779 bytes)
// likely: that there is no result (heuristic)
void sub_140daa260(struct class_141e3f268 *this, struct s_140daa260_1 *a2, struct s_140dc1180_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    struct s_140daa260_32 *v1;
    struct s_140daa260_33 *v2;
    uint64_t v3, v5, v7, v9, v13, v15, v17, v34, v43, v59, v60;
    void *v4, *v6, *v8, *v10, *v14, *v18, *v33, *v36, *v42, *v45, *v52, *v54, *v61;
    uint32_t v11, v30, v35, v38, v44, v47, v51;
    struct s_140daa260_34 *v12, *v16;
    struct s_140daa260_35 *v19;
    uint128_t v20, v21, v22, v23;
    float v24, v25, v26, v27, v28, v29;
    struct s_140daa260_37 *v31;
    int32_t v32, v37, v41, v46, v53, v55, v56, v57, v58;
    struct s_14057d9c0_2 *v39;
    struct s_140daa260_38 *v40;
    struct s_140daa260_39 *v48;
    uint16_t v49, v50;
    uint32_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[16];
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[32];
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
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;

    v1 = (struct s_140daa260_32 *)a8;
    v2 = (struct s_140daa260_33 *)a6;
    local_1a8 = a4;
    v3 = a5;
    v4 = (void *)a9;
    local_1b8 = 1;
    VCALL(v4, 95)(v4, &local_1b8, local_178) /* likely */;
    v5 = sub_14041a690();
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 151)(v6, v5) /* likely */;
    v7 = sub_1404503d0();
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 150)(v8, v7) /* likely */;
    v9 = sub_14041a790();
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 91)(v10, v9) /* likely */;
    if (a3 != NULL) {
        sub_140dc1180(a3);
    }
    if (v1->f0x0_32 != 0) {
        v11 = 0;
    } else if (v1->f0x4_32 != 0) {
        v11 = 0;
    } else if (v1->f0x8_32 != v2->f0x0_32) {
        v11 = 0;
    } else if (v1->f0xc_32 == v2->f0x4_32) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    if ((v2->f0x20_8 & 0x40) == 0) {
        if (v11 != 0) {
            if (this->f0x68_32 != 0) {
                v12 = (struct s_140daa260_34 *)this->f0x60_64;
                if (v12 != NULL) {
                    v12->f0x10_32 = v12->f0x10_32 + 1;
                }
            }
            *(uint128_u *)local_1a0 = 0;
            VCALL(v4, 50)(v4, local_1a8, local_1a0) /* likely */;
        }
        v13 = sub_140450250();
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 149)(v14, v13) /* likely */;
        v15 = (uint64_t)&local_1a8;
        v3 = 0;
    } else {
        if (v11 != 0) {
            if (this->f0x68_32 != 0) {
                v16 = (struct s_140daa260_34 *)this->f0x60_64;
                if (v16 != NULL) {
                    v16->f0x10_32 = v16->f0x10_32 + 1;
                }
            }
            VCALL(v4, 53)(v4, v3, 3, 0.0, 0) /* likely */;
        }
        v17 = sub_140db8430();
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 149)(v18, v17) /* likely */;
        *(uint64_u *)local_1b0 = 0;
        v15 = (uint64_t)local_1b0;
    }
    VCALL(v4, 33)(v4, 1, v15, v3) /* likely */;
    local_180 = 0;
    local_17c = 0x3f800000;
    local_190 = 0;
    local_188 = as_u32((float)(int64_t)(uint64_t)v2->f0x0_32);
    local_184 = as_u32((float)(int64_t)(uint64_t)v2->f0x4_32);
    VCALL(v4, 44)(v4, 1, &local_190) /* likely */;
    v19 = (struct s_140daa260_35 *)a7;
    v20 = v_sitof32x4((uint128_t)v19->f0x0_32);
    v21 = v_sitof32x4((uint128_t)v19->f0x4_32);
    v22 = v_sitof32x4((uint128_t)v19->f0x8_32);
    v23 = v_sitof32x4((uint128_t)v19->f0xc_32);
    v24 = (float)(int64_t)(uint64_t)v2->f0x0_32 * 0.5f;
    v25 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x0_32)) / v24 - 1.0f;
    v26 = (float)(int64_t)(uint64_t)v2->f0x4_32 * 0.5f;
    v27 = 1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x4_32)) / v26;
    v28 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x8_32)) / v24 - 1.0f;
    v29 = 1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0xc_32)) / v26;
    v30 = *(uint32_u *)&g_142510618;
    if (((uint8_t)v30 & 1) == 0) {
        *(uint32_u *)&g_142510618 = v30 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1425105d0);
        *(ptr_u *)&g_1425105d0 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1425105d0);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1425105d0 + 48))(&g_1425105d0) /* likely */;
        }
        atexit(sub_141a492e0);
    }
    v31 = (struct s_140daa260_37 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v32 = v31->f0x48_32;
    if (v32 == 0) {
        v33 = NULL;
    } else {
        v34 = v31->f0x40_64;
        v35 = *(uint32_u *)(((v34 == 0 ? (uint64_t)v31 + 56 : 0) | v34) + (((uint64_t)((int64_t)v32 - 1) & 0x42384200) << 2));
        if (v35 == -1) {
            v33 = NULL;
        } else {
            v36 = (void *)v31->f0x0_64;
            v37 = v35;
            for (;;) {
                v33 = v36 + (int64_t)v37 * 24;
                if (*(uint64_u *)v33 == (uint64_t)&g_142384200) break;
                v38 = *(uint32_u *)(v33 + 16);
                if (v38 == -1) {
                    v33 = NULL;
                    break;
                }
                v37 = v38;
            }
        }
    }
    v39 = *(ptr_u *)(v33 == NULL ? 0 : (uint64_t)v33 + 8);
    v40 = (struct s_140daa260_38 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v41 = v40->f0x48_32;
    if (v41 == 0) {
        v42 = NULL;
    } else {
        v43 = v40->f0x40_64;
        v44 = *(uint32_u *)(((v43 == 0 ? (uint64_t)v40 + 56 : 0) | v43) + (((uint64_t)((int64_t)v41 - 1) & 0x42384100) << 2));
        if (v44 == -1) {
            v42 = NULL;
        } else {
            v45 = (void *)v40->f0x0_64;
            v46 = v44;
            for (;;) {
                v42 = v45 + (int64_t)v46 * 24;
                if (*(uint64_u *)v42 == (uint64_t)&g_142384100) break;
                v47 = *(uint32_u *)(v42 + 16);
                if (v47 == -1) {
                    v42 = NULL;
                    break;
                }
                v46 = v47;
            }
        }
    }
    v48 = *(ptr_u *)(v42 == NULL ? 0 : (uint64_t)v42 + 8);
    *(uint32_u *)local_1b0 = a10;
    v49 = v48->f0x118_16;
    *(uint64_u *)local_1a0 = a2->f0x30_64;
    VCALL(v4, 8)(v4, v49, 1, local_1a0) /* likely */;
    if ((v48->f0x20_8 & 1) == 0) {
        sub_1405778a0(v48);
    }
    v50 = v48->f0x122_16;
    v51 = v50 > 3 ? 4 : (uint32_t)v50;
    if (v51 != 0) {
        v52 = *(ptr_u *)&g_1424f43b0;
        VCALL(v52, 134)(v52, v48->f0x60_64, v48->f0x11e_16, v48->f0x120_16, v51, local_1b0, 0xffffffff) /* likely */;
    }
    v53 = a2->f0x90_32;
    if (v53 >= 1) {
        v54 = (void *)a2->f0x88_64;
        v55 = 0;
        do {
            if (*(uint32_u *)v54 == v49) goto L_b50;
            v56 = v55 + 1;
            v54 = v54 + 4;
            v55 = v56;
        } while (v55 < v53);
    }
    v57 = v53 + 1;
    a2->f0x90_32 = v57;
    v58 = a2->f0x94_32;
    if (v57 <= v58) {
        *(uint32_u *)(a2->f0x88_64 + ((int64_t)v53 << 2)) = v49;
    } else {
        v59 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v58, 4);
        a2->f0x94_32 = v59;
        v60 = a2->f0x88_64;
        if (v60 != 0 || (int32_t)v59 >= 1) {
            a2->f0x88_64 = sub_140324c10(v60, (uint32_t)(v59 << 2), 8) /* likely */;
            *(uint32_u *)(a2->f0x88_64 + ((int64_t)v53 << 2)) = v49;
        } else {
            *(uint32_u *)(a2->f0x88_64 + ((int64_t)v53 << 2)) = v49;
        }
    }
L_b50:
    sub_14057d9c0(&g_1425105d0, *(uint64_u *)&g_1422c2830, v39, v48, 16, 0, 0);
    local_158 = as_u32(v28);
    local_154 = as_u32(v27);
    local_150 = v22;
    local_14c = v21;
    local_148 = as_u32(v28);
    local_144 = as_u32(v29);
    local_140 = v22;
    local_13c = v23;
    local_138 = as_u32(v25);
    local_134 = as_u32(v27);
    local_130 = v20;
    local_12c = v21;
    local_128 = as_u32(v25);
    local_124 = as_u32(v29);
    local_120 = v20;
    local_11c = v23;
    v61 = *(ptr_u *)&g_1424f43b0;
    VCALL(v61, 169)(v61, 1, 2, &local_158, 16) /* likely */;
    sub_140dc1340(a2, this);
    local_118 = this->f0x378_64;
    local_110 = this->f0x380_64;
    local_108 = this->f0x388_64;
    local_100 = this->f0x390_64;
    local_f8 = this->f0x398_64;
    local_f0 = this->f0x3a0_64;
    local_e8 = this->f0x3a8_64;
    local_e0 = this->f0x3b0_64;
    VCALL(v4, 33)(v4, 8, &local_118, this->f0x3b8_64) /* likely */;
    VCALL(v4, 44)(v4, local_1b8, local_178) /* likely */;
    return;
}
