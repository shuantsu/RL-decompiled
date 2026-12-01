/* class_141f22fc0::vf14 @ 0x141099950
 * name: class_141f22fc0::vf14 (vtable); C name class_141f22fc0__vf14
 * 850 bytes, 48 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410999b7 __chkstk
 *   0x141099a08 sub_1410523c0
 *   0x141099a50 sub_140faf600
 *   0x141099a9c sub_140fdf740
 *   0x141099b03 EnterCriticalSection (import)
 *   0x141099b13 LeaveCriticalSection (import)
 *   0x141099b47 LeaveCriticalSection (import)
 *   0x141099ba9 (indirect)
 *   0x141099bc2 (indirect)
 *   0x141099bda SetEvent (import)
 *   0x141099c5e (indirect)
 * structure: 24 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c08 g_pGameSyncMgr read 8
 * class: class_141f22fc0 (slot 14, overrides sub_140ff08e0) [likely]
 * vtable slots:
 *   slot 14 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f22fc0__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410523c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141f22fc0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0xe8_64, f0xf0_32, f0x150_32, f0x168_64 */

struct s_141099950_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099950_32) == 76, "");

struct s_141099950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141099950_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099950_33) == 24, "");

struct s_141099950_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099950_34) == 36, "");

// 0x141099950 class_141f22fc0__vf14 (850 bytes)
// likely: that there is no result (heuristic)
void class_141f22fc0__vf14(struct class_141f22fc0 *this, uint64_t a2, uint64_t a3, struct s_1410523c0_0 *a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v2, v4, v6, v10, v11, v12, v21, v25, v29, v30, v34, v35, v39, v42, v48;
    uint64_t v3, v5, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v33, v38, v40, v43;
    void *v20, *v28, *v41, *v45, *v46, *v47, *v49, *v51;
    struct s_141099950_32 *v26;
    int32_t v27, v32, v37;
    struct s_141099950_33 *v31;
    bool v36;
    uint8_t v44;
    struct s_141099950_34 *v50;
    uint8_t local_c8[64];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint8_t local_60;
    uint8_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = a2;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    if (a5 == 0) {
        v1 = 0;
        v2 = a8;
        v3 = (uint64_t)local_c8;
        v4 = a7;
        v5 = a6;
    } else {
        v6 = this->f0x150_32;
        local_88 = v6;
        v7 = (uint64_t)v6 << 2;
        v8 = v7 + 15;
        if (v8 <= v7) {
            v8 = 0xffffffffffffff0;
        }
        __chkstk();
        v3 = (uint64_t)local_c8 - (v8 & 0xfffffffffffffff0);
        v9 = v3 + 64;
        local_80 = v9;
        if (v6 == 0) {
            v10 = v6;
        } else {
            v11 = a8;
            v12 = a7;
            v13 = 0;
            v14 = v6;
            do {
                v15 = *(uint64_u *)(v13 + this->f0x168_64);
                v16 = sub_1410523c0(a4, v15, shadow_0);
                if (v16 != 0) {
                    *(uint64_u *)v16 = v15;
                }
                v17 = v13 + this->f0x168_64;
                if (*(uint32_u *)v17 == v12) {
                    v18 = v11;
                } else {
                    v19 = *(uint64_u *)v17;
                    v20 = *(ptr_u *)&g_pGameSyncMgr;
                    local_78 = a6;
                    local_70 = 0;
                    local_68 = 0;
                    local_60 = 255;
                    local_58 = 255;
                    local_50 = 0;
                    v18 = sub_140faf600(v20, &local_78, v19);
                }
                *(uint32_u *)v9 = v18;
                a4 = (struct s_1410523c0_0 *)shadow_3;
                v13 = v13 + 8;
                v14 = v14 - 1;
                v9 = v9 + 4;
            } while (v14 != 0);
            v10 = local_88;
            v9 = local_80;
        }
        v21 = this->f0x20_32;
        v22 = v3 + 48;
        *(uint64_u *)v22 = 0;
        v23 = v3 + 40;
        *(uint64_u *)v23 = 0;
        v24 = v3 + 32;
        *(uint32_u *)v24 = 0;
        v25 = (uint32_t)sub_140fdf740((void *)this + 336, v21, v9, v10, 0, 0, 0);
        if (v25 == 0) {
            v2 = a8;
            v4 = a7;
            v5 = a6;
            v1 = v25;
        } else {
            v26 = *(ptr_u *)&g_142517bf8;
            for (;;) {
                v27 = v26->f0x0_32;
                if (v27 < 0) {
                    v28 = (void *)v26 + 8;
                    EnterCriticalSection(v28) /* likely */;
                    if ((int32_t)v26->f0x0_32 < 0) break;
                    LeaveCriticalSection(v28) /* likely */;
                } else {
                    v29 = v26->f0x0_32;
                    v26->f0x0_32 = (uint32_t)v27 == v29 ? (uint32_t)(v27 + 1) : v29;
                    if ((uint32_t)v27 == v29) break;
                }
            }
            v30 = v26->f0x48_32;
            if (v30 == 0) {
                v31 = NULL;
            } else {
                v31 = *(ptr_u *)(v26->f0x40_64 + ((uint64_t)(v25 % v30) << 3));
                if (v31 != NULL) {
                    while (v31->f0x10_32 != v25) {
                        v31 = (struct s_141099950_33 *)v31->f0x8_64;
                        if (v31 == NULL) goto L_b22;
                    }
                }
            L_b22:
                if (v31 != NULL) {
                    v31->f0x14_32 = v31->f0x14_32 + 1;
                }
            }
            v32 = v26->f0x0_32;
            if (v32 < 0) {
                LeaveCriticalSection((void *)v26 + 8) /* likely */;
            } else {
                v33 = (uint32_t)v32;
                for (;;) {
                    v34 = v33 - 1;
                    v35 = v26->f0x0_32;
                    v36 = (uint32_t)v33 == v35;
                    v26->f0x0_32 = v36 ? v34 : v35;
                    if (v36) break;
                    v37 = v26->f0x0_32;
                    if (v37 <= -1) {
                        LeaveCriticalSection((void *)v26 + 8) /* likely */;
                        goto L_b33;
                    }
                    v33 = (uint32_t)v37;
                }
                if (v34 == 0 && (int32_t)v26->f0x30_32 >= 1) {
                    SetEvent(v26->f0x38_64) /* likely */;
                }
            }
        L_b33:
            v5 = a6;
            v38 = shadow_3;
            v39 = a8;
            v40 = shadow_2;
            v41 = (void *)(v31 == NULL ? 0 : (uint64_t)v31 - 16);
            v42 = a7;
            v43 = shadow_1;
            if (v41 == NULL) {
                v1 = v25;
                v2 = v39;
                v4 = v42;
            } else {
                v44 = a5;
                v45 = *(ptr_u *)v41;
                *(uint32_u *)(v3 + 56) = v39;
                *(uint32_u *)v22 = v42;
                *(uint64_u *)v23 = v5;
                *(uint8_t *)v24 = v44;
                VTCALL(v45, 14)(v41, v43, v40, v38, v44, v5, v42, v39) /* likely */;
                v46 = v41 + 16;
                v47 = v41 + 36;
                v48 = *(uint32_u *)v47;
                *(uint32_u *)v47 = v48 - 1;
                if (v48 != 1) {
                    v2 = v39;
                    v4 = v42;
                    v1 = v25;
                } else {
                    VCALL(v46, 3)(v46) /* likely */;
                    v2 = v39;
                    v4 = v42;
                    v1 = v25;
                }
            }
        }
    }
    v49 = (void *)this->f0xe8_64;
    if ((uint64_t)v49 == (uint64_t)v49 + ((uint64_t)this->f0xf0_32 << 3)) {
        return;
    }
    do {
        v50 = *(ptr_u *)v49;
        if (v50->f0x20_32 != v1) {
            v51 = (void *)v50->f0x0_64;
            *(uint32_u *)(v3 + 56) = v2;
            *(uint32_u *)(v3 + 48) = v4;
            *(uint64_u *)(v3 + 40) = v5;
            *(uint8_t *)(v3 + 32) = 0;
            VTCALL(v51, 14)(v50) /* likely */;
        }
        v49 = v49 + 8;
    } while ((uint64_t)v49 != this->f0xe8_64 + ((uint64_t)this->f0xf0_32 << 3));
    return;
}
