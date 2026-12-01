/* sub_14109fbf0 @ 0x14109fbf0
 * 912 bytes, 57 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109fc64 sub_141097bd0
 *   0x14109fd06 sub_141098570
 *   0x14109fd10 sub_1410976e0
 *   0x14109fd22 sub_14108ec20
 *   0x14109fda1 EnterCriticalSection (import)
 *   0x14109fdb1 LeaveCriticalSection (import)
 *   0x14109fde7 LeaveCriticalSection (import)
 *   0x14109fe27 sub_141097b40
 *   0x14109fe47 sub_141097870
 *   0x14109fe76 SetEvent (import)
 *   0x14109fe9f (indirect)
 *   0x14109feb8 sub_141093ed0
 *   0x14109fed0 sub_141093ed0
 *   0x14109fee0 sub_14108d5b0
 *   0x14109feff (indirect)
 *   0x14109ff1d sub_141098590
 *   0x14109ff56 sub_14108fce0
 *   0x14109ff6c sub_141090890
 * structure: 26 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f237e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14109fbf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109fbf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14109fbf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109fbf0_2) == 40, "");

struct s_14109fbf0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109fbf0_1) == 73, "");

struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xd0_8 */

struct s_14109fbf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410976e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109fbf0_32) == 136, "");

struct s_1410976e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14109fbf0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109fbf0_33) == 76, "");

struct s_14109fbf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14109fbf0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109fbf0_34) == 24, "");

struct s_14109fbf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109fbf0_35) == 57, "");

struct s_14109fbf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141098590_0 * */
    uint8_t _pad_0x88[32];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109fbf0_36) == 172, "");

struct s_14108fce0_0; /* likely: accessed elsewhere (types.h) */

struct s_141098590_0; /* likely: accessed elsewhere (types.h) */

// 0x14109fbf0 sub_14109fbf0 (912 bytes)
// likely: the result (heuristic)
void *sub_14109fbf0(struct class_141f237e0 *this, struct s_14109fbf0_1 *a2, struct s_14109fbf0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v5, v11, v23, v34, v37, v39;
    int32_t v2, v9, v10, v17, v22, v27, v38;
    uint32_t v3, v7, v8, v14, v19, v20, v24, v25, v33, v35, v40;
    struct s_1410976e0_0 *v4;
    int64_t v6;
    double v12, v13;
    struct s_14109fbf0_36 *v15;
    struct s_14109fbf0_33 *v16;
    void *v18, *v28, *v31, *v32;
    struct s_14109fbf0_34 *v21;
    bool v26;
    struct s_14108fce0_0 *v29;
    struct s_14109fbf0_35 *v30;
    uint8_t v36;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a2->f0x30_32;
        shadow_2 = a3->f0x8_64;
        shadow_0 = a2->f0x2c_32;
        v4 = *(ptr_u *)(a3->f0x20_64 + 128);
        sub_141097bd0(v4, 0, v3 & 0x1f, &shadow_0, 1, &shadow_1);
        v5 = (int32_t)a2->f0x20_32;
        v6 = *(uint32_u *)&g_14238fe74;
        v7 = shadow_1;
        v8 = a2->f0x28_32;
        v9 = -v7;
        v10 = v8 - (uint32_t)((int64_t)(v5 * v6) / 1000);
        if (v10 >= v9) {
            v11 = (uint32_t)v10;
        } else {
            v12 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)(v8 + v7))) * 1000.0 / (double)v6;
            if (!(v12 > 0.0)) {
                v13 = -0.5;
            } else {
                v13 = 0.5;
            }
            v11 = (uint32_t)v9;
            v5 = f64_to_i32_trunc(v13 + v12);
        }
        if ((uint32_t)v11 == 0 && (uint32_t)v5 == 0 && (a2->f0x30_8 & 0x20) != 0) {
            v11 = (uint32_t)sub_141098570(v4);
        }
        v14 = (uint32_t)(sub_1410976e0(v4) + v11);
        sub_14108ec20(a3, (uint32_t)v5, a2->f0x24_32, v14);
        v1 = shadow_2;
        v2 = v7;
    }
    shadow_3 = 0;
    if (a4 == 0) {
        v15 = NULL;
    } else {
        v16 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v17 = v16->f0x0_32;
            if (v17 < 0) {
                v18 = (void *)v16 + 8;
                EnterCriticalSection(v18) /* likely */;
                if ((int32_t)v16->f0x0_32 < 0) break;
                LeaveCriticalSection(v18) /* likely */;
            } else {
                v19 = v16->f0x0_32;
                v16->f0x0_32 = (uint32_t)v17 == v19 ? (uint32_t)(v17 + 1) : v19;
                if ((uint32_t)v17 == v19) break;
            }
        }
        v20 = v16->f0x48_32;
        if (v20 == 0) {
            v21 = NULL;
        } else {
            v21 = *(ptr_u *)(v16->f0x40_64 + ((uint64_t)(a4 % v20) << 3));
            if (v21 != NULL) {
                while (v21->f0x10_32 != a4) {
                    v21 = (struct s_14109fbf0_34 *)v21->f0x8_64;
                    if (v21 == NULL) goto L_b21;
                }
            }
        L_b21:
            if (v21 != NULL) {
                v21->f0x14_32 = v21->f0x14_32 + 1;
            }
        }
        v22 = v16->f0x0_32;
        if (v22 < 0) {
            LeaveCriticalSection((void *)v16 + 8) /* likely */;
        } else {
            v23 = (uint32_t)v22;
            for (;;) {
                v24 = v23 - 1;
                v25 = v16->f0x0_32;
                v26 = (uint32_t)v23 == v25;
                v16->f0x0_32 = v26 ? v24 : v25;
                if (v26) break;
                v27 = v16->f0x0_32;
                if (v27 <= -1) {
                    LeaveCriticalSection((void *)v16 + 8) /* likely */;
                    goto L_b32;
                }
                v23 = (uint32_t)v27;
            }
            if (v24 == 0 && (int32_t)v16->f0x30_32 >= 1) {
                SetEvent(v16->f0x38_64) /* likely */;
            }
        }
    L_b32:
        v28 = (void *)(v21 == NULL ? 0 : (uint64_t)v21 - 16);
        if (v28 == NULL) {
            this->f0xd0_8 = 0;
            v29 = (struct s_14108fce0_0 *)sub_141093ed0(this, v2 + v1, 0);
            v15 = NULL;
            goto L_b45;
        }
        sub_141097b40(v28, (void *)a2 + 52, 0, 0, &shadow_0, &shadow_3);
        v30 = (struct s_14109fbf0_35 *)this->f0x68_64;
        v15 = (struct s_14109fbf0_36 *)sub_141097870(v28, this, v30->f0x30_64, (void *)v30 + 24, v30->f0x38_8);
        if (v15 == NULL) {
            this->f0xd0_8 = 0;
        } else {
            v15->f0xa8_32 = a5;
        }
        v31 = v28 + 16;
        v32 = v28 + 36;
        v33 = *(uint32_u *)v32;
        *(uint32_u *)v32 = v33 - 1;
        if (v33 == 1) {
            VCALL(v31, 3)(v31) /* likely */;
        }
    }
    v29 = (struct s_14108fce0_0 *)sub_141093ed0(this, v2 + v1, v15);
    if (v15 != NULL) {
        sub_14108d5b0(v15);
    }
L_b45:
    if (v29 == NULL) {
        return (void *)this->vt->vf33(this) /* likely */;
    }
    if (v15 == NULL) {
        return (void *)v29;
    }
    v34 = sub_141098590(v15->f0x80_64);
    v35 = shadow_3;
    v36 = (a2->f0x48_8 >> 6) & 1;
    if ((int32_t)a2->f0x34_32 < 1) {
        if (v36 == 0) {
            v37 = v35;
        } else {
            v37 = v35 - (uint32_t)v34;
        }
    } else {
        v38 = v35 + a2->f0x3c_32;
        if (v38 > -1 || v36 != 0) {
            v37 = (uint32_t)v38;
        } else {
            v37 = 0;
        }
    }
    v39 = sub_14108fce0(v29, v35, v37);
    v40 = a2->f0x3c_32 + (uint32_t)v39;
    sub_141090890(v29, a2->f0x34_32, a2->f0x38_32, v40);
    return (void *)v29;
}
