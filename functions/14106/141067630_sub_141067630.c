/* sub_141067630 @ 0x141067630
 * 505 bytes, 36 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410676b3 __chkstk
 *   0x1410676fa EnterCriticalSection (import)
 *   0x141067715 LeaveCriticalSection (import)
 *   0x14106779e LeaveCriticalSection (import)
 *   0x1410677ca sub_140fdde40
 *   0x1410677e5 (indirect)
 *   0x14106781e SetEvent (import)
 * structure: 23 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: void sub_141067630(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141067630_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067630_1) == 33, "");

struct s_141067630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[44];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[4];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[4];
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067630_32) == 700, "");

struct s_141067630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141067630_33 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067630_33) == 24, "");

struct s_141067630_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067630_34) == 24, "");

// 0x141067630 sub_141067630 (505 bytes)
// likely: that there is no result (heuristic)
void sub_141067630(uint64_t a1, struct s_141067630_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint8_t v1;
    struct s_141067630_32 *v2;
    int32_t v3, v7, v20, v25;
    void *v4, *v12;
    uint32_t v5, v6, v11, v14, v16, v17, v18, v19, v22, v23, v27, v31;
    uint64_t v8, v9, v10, v15, v21, v26, v29;
    struct s_141067630_33 *v13;
    bool v24;
    int64_t v28;
    struct s_141067630_34 *v30;
    uint8_t local_38[32];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    v1 = a2->f0x20_8;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r12;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v3 = v2->f0x268_32;
        if (v3 < 0) {
            v4 = (void *)v2 + 624;
            EnterCriticalSection(v4) /* likely */;
            if ((int32_t)v2->f0x268_32 < 0) break;
            LeaveCriticalSection(v4) /* likely */;
        } else {
            v5 = v2->f0x268_32;
            v2->f0x268_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
            if ((uint32_t)v3 == v5) break;
        }
    }
    v6 = v2->f0x2b8_32;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (uint64_t)v6 << 3;
        v10 = v9 + 15;
        if (v10 <= v9) {
            v10 = 0xffffffffffffff0;
        }
        __chkstk();
        v11 = v2->f0x2b0_32;
        v8 = (uint64_t)local_38 - (v10 & 0xfffffffffffffff0) + 32;
        if (v11 == 0) {
            v7 = 0;
        } else {
            v12 = (void *)v2->f0x2a8_64;
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                v14 = 0;
                v15 = v8;
                v7 = 0;
            } else {
                v16 = 0;
                for (;;) {
                    v17 = v16 + 1;
                    if (v17 >= v11) break;
                    v13 = *(ptr_u *)(v12 + ((uint64_t)v17 << 3));
                    if (v13 != NULL) {
                        v14 = v17;
                        v15 = v8;
                        v7 = 0;
                        goto L_b16;
                    }
                    v16 = v17;
                }
                if (v13 == NULL) {
                    v7 = 0;
                    goto L_b22;
                }
                v14 = v17;
                v15 = v8;
                v7 = 0;
            }
            for (;;) {
            L_b16:
                *(ptr_u *)v15 = v13;
                v13->f0x14_32 = v13->f0x14_32 + 1;
                v13 = (struct s_141067630_33 *)v13->f0x8_64;
                v15 = v15 + 8;
                v7 = v7 + 1;
                if (v13 == NULL) {
                    v18 = v2->f0x2b0_32;
                    for (;;) {
                        v19 = v14 + 1;
                        if (v19 >= v18) {
                            v14 = v19;
                            break;
                        }
                        v13 = *(ptr_u *)(v2->f0x2a8_64 + ((uint64_t)v19 << 3));
                        if (v13 != NULL) {
                            v14 = v19;
                            goto L_b16;
                        }
                        v14 = v19;
                    }
                }
                if (v13 == NULL) break;
            }
        }
    }
L_b22:
    v20 = v2->f0x268_32;
    if (v20 < 0) {
        LeaveCriticalSection((void *)v2 + 624) /* likely */;
    } else {
        v21 = (uint32_t)v20;
        for (;;) {
            v22 = v21 - 1;
            v23 = v2->f0x268_32;
            v24 = (uint32_t)v21 == v23;
            v2->f0x268_32 = v24 ? v22 : v23;
            if (v24) break;
            v25 = v2->f0x268_32;
            if (v25 <= -1) {
                LeaveCriticalSection((void *)v2 + 624) /* likely */;
                goto L_b27;
            }
            v21 = (uint32_t)v25;
        }
        if (v22 == 0) {
            if ((int32_t)v2->f0x298_32 >= 1) {
                SetEvent(v2->f0x2a0_64) /* likely */;
            }
        }
    }
L_b27:
    if (v7 < 1) {
        return;
    }
    v26 = a2->f0x8_64;
    v27 = a2->f0x0_32;
    v28 = 0;
    do {
        v29 = v8 + (v28 << 3);
        sub_140fdde40(*(uint64_u *)v29, v27, v26);
        v30 = *(ptr_u *)v29;
        v31 = v30->f0x14_32;
        v30->f0x14_32 = v31 - 1;
        if (v31 == 1) {
            VCALL(v30, 3)(v30) /* likely */;
        }
        v28 = v28 + 1;
    } while (v28 < v7);
    return;
}
