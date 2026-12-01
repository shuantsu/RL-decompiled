/* sub_141066020 @ 0x141066020
 * 721 bytes, 61 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066097 __chkstk
 *   0x1410660de EnterCriticalSection (import)
 *   0x1410660f9 LeaveCriticalSection (import)
 *   0x141066182 LeaveCriticalSection (import)
 *   0x141066214 SetEvent (import)
 *   0x141066226 EnterCriticalSection (import)
 *   0x14106623d LeaveCriticalSection (import)
 *   0x14106627e LeaveCriticalSection (import)
 *   0x141066290 sub_1410257f0
 *   0x1410662aa (indirect)
 *   0x1410662e9 SetEvent (import)
 * structure: 38 ifs, 0 switches, 9 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f20130 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141066020(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20130; /* likely: a class, its layout is in types.h; fields used here: f0x48_32 */

struct s_141066020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[44];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64;
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint32_t f0x418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066020_32) == 1052, "");

struct s_141066020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141066020_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066020_33) == 20, "");

struct s_141066020_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141066020_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066020_34) == 24, "");

// 0x141066020 sub_141066020 (721 bytes)
// likely: the result (heuristic)
uint64_t sub_141066020(struct class_141f20130 *this)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r13; // = r13 at entry
    struct s_141066020_32 *v1;
    int32_t v2, v21, v27, v28, v31, v36, v41, v42;
    void *v3, *v12, *v32;
    uint32_t v4, v5, v7, v10, v11, v15, v16, v17, v18, v19, v20, v24, v25, v30, v33, v34, v38, v39, v43;
    uint64_t v6, v8, v9, v14, v22, v23, v29, v37;
    struct s_141066020_33 *v13;
    bool v26, v40;
    struct s_141066020_34 *v35;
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
    shadow_0 = rbx;
    v1 = *(ptr_u *)&g_142517bf8;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r13;
    for (;;) {
        v2 = v1->f0x3c8_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 976;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x3c8_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x3c8_32;
            v1->f0x3c8_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x418_32;
    if (v5 == 0) {
        v6 = 0;
        v7 = v5;
    } else {
        v8 = (uint64_t)v5 << 2;
        v9 = v8 + 15;
        if (v9 <= v8) {
            v9 = 0xffffffffffffff0;
        }
        __chkstk();
        v10 = v1->f0x410_32;
        v6 = (uint64_t)local_38 - (v9 & 0xfffffffffffffff0) + 32;
        if (v10 == 0) {
            v11 = 0;
            v7 = v11;
        } else {
            v12 = (void *)v1->f0x408_64;
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                v14 = 0;
                v15 = 0;
            } else {
                v16 = 0;
                for (;;) {
                    v17 = v16 + 1;
                    if (v17 >= v10) break;
                    v13 = *(ptr_u *)(v12 + ((uint64_t)v17 << 3));
                    if (v13 != NULL) {
                        v14 = 0;
                        v15 = v17;
                        goto L_b15;
                    }
                    v16 = v17;
                }
                if (v13 == NULL) {
                    v18 = 0;
                    v7 = v18;
                    goto L_b23;
                }
                v14 = 0;
                v15 = v17;
            }
            for (;;) {
            L_b15:
                if ((uint32_t)v14 >= v5) break;
                *(uint32_u *)(v6 + (v14 << 2)) = v13->f0x10_32;
                v14 = (uint32_t)v14 + 1;
                v13 = (struct s_141066020_33 *)v13->f0x8_64;
                if (v13 == NULL) {
                    v19 = v1->f0x410_32;
                    for (;;) {
                        v20 = v15 + 1;
                        if (v20 >= v19) {
                            v15 = v20;
                            break;
                        }
                        v13 = *(ptr_u *)(v1->f0x408_64 + ((uint64_t)v20 << 3));
                        if (v13 != NULL) {
                            v15 = v20;
                            goto L_b15;
                        }
                        v15 = v20;
                    }
                }
                if (v13 == NULL) {
                    v7 = v14;
                    goto L_b23;
                }
            }
            v7 = v14;
        }
    }
L_b23:
    v21 = v1->f0x3c8_32;
    if (v21 < 0) {
        v22 = LeaveCriticalSection((void *)v1 + 976) /* likely */;
    } else {
        v23 = (uint32_t)v21;
        for (;;) {
            v24 = v23 - 1;
            v25 = v1->f0x3c8_32;
            v26 = (uint32_t)v23 == v25;
            v1->f0x3c8_32 = v26 ? v24 : v25;
            if (v26) break;
            v27 = v1->f0x3c8_32;
            if (v27 <= -1) {
                v22 = LeaveCriticalSection((void *)v1 + 976) /* likely */;
                goto L_b28;
            }
            v23 = (uint32_t)v27;
        }
        if (v24 != 0) {
            v22 = v26 ? v23 : (uint64_t)v25;
        } else {
            v28 = v1->f0x3f8_32;
            if (v28 < 1) {
                v22 = (uint32_t)v28;
            } else {
                v22 = SetEvent(v1->f0x400_64) /* likely */;
            }
        }
    }
L_b28:
    if (v6 == 0) {
        return v22;
    }
    if (v7 == 0) {
        return v22;
    }
    v29 = v7;
    do {
        v30 = *(uint32_u *)v6;
        for (;;) {
            v31 = v1->f0x3c8_32;
            if (v31 < 0) {
                v32 = (void *)v1 + 976;
                EnterCriticalSection(v32) /* likely */;
                if ((int32_t)v1->f0x3c8_32 < 0) break;
                LeaveCriticalSection(v32) /* likely */;
            } else {
                v33 = v1->f0x3c8_32;
                v1->f0x3c8_32 = (uint32_t)v31 == v33 ? (uint32_t)(v31 + 1) : v33;
                if ((uint32_t)v31 == v33) break;
            }
        }
        v34 = v1->f0x410_32;
        if (v34 == 0) {
            v35 = NULL;
        } else {
            v35 = *(ptr_u *)(v1->f0x408_64 + ((uint64_t)(v30 % v34) << 3));
            if (v35 != NULL) {
                while (v35->f0x10_32 != v30) {
                    v35 = (struct s_141066020_34 *)v35->f0x8_64;
                    if (v35 == NULL) break;
                }
            }
            if (v35 != NULL) {
                v35->f0x14_32 = v35->f0x14_32 + 1;
            }
        }
        v36 = v1->f0x3c8_32;
        if (v36 < 0) {
            v22 = LeaveCriticalSection((void *)v1 + 976) /* likely */;
        } else {
            v37 = (uint32_t)v36;
            for (;;) {
                v38 = v37 - 1;
                v39 = v1->f0x3c8_32;
                v40 = (uint32_t)v37 == v39;
                v1->f0x3c8_32 = v40 ? v38 : v39;
                if (v40) break;
                v41 = v1->f0x3c8_32;
                if (v41 <= -1) {
                    v22 = LeaveCriticalSection((void *)v1 + 976) /* likely */;
                    goto L_b53;
                }
                v37 = (uint32_t)v41;
            }
            if (v38 != 0) {
                v22 = v40 ? v37 : (uint64_t)v39;
            } else {
                v42 = v1->f0x3f8_32;
                if (v42 < 1) {
                    v22 = (uint32_t)v42;
                } else {
                    v22 = SetEvent(v1->f0x400_64) /* likely */;
                }
            }
        }
    L_b53:
        if (v35 == NULL) goto continue_b56;
        sub_1410257f0(v35, this->f0x48_32);
        v43 = v35->f0x14_32;
        v35->f0x14_32 = v43 - 1;
        if (v43 != 1) {
            v22 = v43;
        } else {
            v22 = VCALL(v35, 3)(v35) /* likely */;
        }
    continue_b56:
        v6 = v6 + 4;
        v29 = v29 - 1;
    } while (v29 != 0);
    return v22;
}
