/* sub_1410a6bd0 @ 0x1410a6bd0
 * 943 bytes, 63 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a6be7 EnterCriticalSection (import)
 *   0x1410a6bf1 sub_1410ab520
 *   0x1410a6c54 sub_1410ab4d0
 *   0x1410a6c60 sub_1410ab950
 *   0x1410a6c7a LeaveCriticalSection (import)
 *   0x1410a6c94 class AK::StreamMgr::IAkFileLocationResolver* AK::StreamMgr::GetFileLocationResolver(void)
 *   0x1410a6cc5 (indirect)
 *   0x1410a6d12 EnterCriticalSection (import)
 *   0x1410a6d98 LeaveCriticalSection (import)
 *   0x1410a6db4 sub_1410a3e00
 *   0x1410a6dd2 EnterCriticalSection (import)
 *   0x1410a6df4 sub_1410ab4d0
 *   0x1410a6dfd LeaveCriticalSection (import)
 *   0x1410a6e0a sub_1410ab950
 *   0x1410a6e13 LeaveCriticalSection (import)
 *   0x1410a6e29 EnterCriticalSection (import)
 *   0x1410a6e59 (indirect)
 *   0x1410a6e7c void AK::MemoryMgr::Free(int, void*)
 *   0x1410a6e84 sub_1410a3b90
 *   0x1410a6e91 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a6ea1 SetEvent (import)
 *   0x1410a6ee3 sub_1410a8b40
 *   0x1410a6eff (indirect)
 *   0x1410a6f12 (indirect)
 *   0x1410a6f21 LeaveCriticalSection (import)
 *   0x1410a6f39 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a6f41 sub_1410a3b90
 *   0x1410a6f6b LeaveCriticalSection (import)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 34 ifs, 0 switches, 2 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a6bd0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a6bd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1410a6bd0_33 * */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1410a6bd0_32 * */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[1];
    uint8_t f0x85_8;
    uint8_t f0x86_8;
    uint8_t f0x87_8;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6bd0_0) == 137, "");

struct s_1410a6bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410a6bd0_34 * */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* struct s_1410a6bd0_34 * */
    uint8_t _pad_0x98[912];
    uint64_t f0x428_64; /* pointer */
    uint8_t _pad_0x430[8];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6bd0_32) == 1084, "");

struct s_1410a6bd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64; /* struct s_1410a6bd0_35 * */
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[14];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6bd0_33) == 112, "");

struct s_1410a6bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1410a6bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6bd0_34) == 32, "");

struct s_1410a6bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6bd0_35) == 25, "");

// 0x1410a6bd0 sub_1410a6bd0 (943 bytes)
// likely: that there is no result (heuristic)
void sub_1410a6bd0(struct s_1410a6bd0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v11, v12, v13, v14;
    void *v2, *v9, *v16, *v29, *v32;
    bool v3;
    uint8_t v4;
    struct s_1410a6bd0_33 *v5, *v7, *v25, *v27, *v30, *v33;
    struct s_1410a6bd0_32 *v8, *v10, *v15, *v24, *v26;
    struct s_1410a6bd0_34 *v17, *v18, *v20, *v21, *v22, *v23;
    uint64_t v19, v28, v31, v34;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3;
    v2 = (void *)a1 + 48;
    EnterCriticalSection(v2) /* likely */;
    sub_1410ab520(a1->f0x60_64);
    v3 = a3 == 1;
    if (v3) {
        v4 = v3;
    } else {
        if (a1->f0x85_8 != 0) goto L_b44;
        v5 = (struct s_1410a6bd0_33 *)a1->f0x20_64;
        if (v5->f0x58_8 != 0) {
            if (v5->f0x40_32 == 0) {
                v6 = v5->f0x44_32;
                if (v6 == 0 || v6 - 30 <= 1) {
                    v5->f0x58_8 = 0;
                    v7 = (struct s_1410a6bd0_33 *)a1->f0x20_64;
                    v8 = (struct s_1410a6bd0_32 *)a1->f0x60_64;
                    a1->f0x88_8 = 1;
                    a1->f0x86_8 = 1;
                    if (v7->f0x59_8 == 0) {
                        sub_1410ab950(v8);
                        v4 = 0;
                        goto L_b43;
                    }
                    sub_1410ab4d0(v8);
                    v4 = 0;
                    goto L_b43;
                }
            }
        }
        v5->f0x58_8 = (uint8_t)(v5->f0x6c_32 >> 1) & 1;
        LeaveCriticalSection(v2) /* likely */;
        if (a1->f0x7c_32 != 2) {
            v1 = 31;
            EnterCriticalSection(v2) /* likely */;
            v4 = v1 != 1;
        } else if (a1->f0x20_64 == 0) {
            v1 = 31;
            EnterCriticalSection(v2) /* likely */;
            v4 = v1 != 1;
        } else {
            v9 = (void *)AK__StreamMgr__GetFileLocationResolver();
            v10 = (struct s_1410a6bd0_32 *)a1->f0x60_64;
            if (v10 == NULL) {
                v11 = 0xffffffff;
            } else {
                v11 = v10->f0x438_32;
            }
            shadow_2 = v11;
            v12 = (uint32_t)VCALL(v9, 1)(v9, a1->f0x20_64, &shadow_2) /* likely */;
            if (v12 != 0) {
                if (v12 != 1) {
                    v1 = v12;
                    EnterCriticalSection(v2) /* likely */;
                    v4 = v1 != 1;
                    goto L_b43;
                }
                v13 = shadow_2;
                if (v13 == -1) {
                    EnterCriticalSection(v2) /* likely */;
                    v4 = v1 != 1;
                    goto L_b43;
                }
                v14 = v13;
            } else {
                if (shadow_2 == 0) {
                    EnterCriticalSection(v2) /* likely */;
                    v4 = v1 != 1;
                    goto L_b43;
                }
                shadow_2 = 0;
                v14 = 0;
            }
            v15 = (struct s_1410a6bd0_32 *)a1->f0x60_64;
            if (v15 != NULL) {
                v16 = (void *)v15 + 152;
                EnterCriticalSection(v16) /* likely */;
                if (a1->f0x78_32 != 2) {
                    v17 = (struct s_1410a6bd0_34 *)v15->f0x80_64;
                    if (v17 == NULL) {
                        v18 = NULL;
                        v19 = __clobbered_r8;
                    } else {
                        v18 = v17;
                        v20 = NULL;
                        while ((void *)v18 != a1) {
                            v21 = (struct s_1410a6bd0_34 *)v18->f0x18_64;
                            if (v21 == NULL) {
                                v19 = __clobbered_r8;
                                goto L_b35;
                            }
                            v20 = v18;
                            v18 = v21;
                        }
                        v19 = v18->f0x18_64;
                        if (v18 != v17) {
                            v20->f0x18_64 = v19;
                            v18 = v20;
                        } else {
                            v15->f0x80_64 = v19;
                            v18 = v20;
                        }
                    }
                } else {
                    v17 = (struct s_1410a6bd0_34 *)v15->f0x90_64;
                    if (v17 == NULL) {
                        v18 = NULL;
                        v19 = __clobbered_r8;
                    } else {
                        v18 = v17;
                        v22 = NULL;
                        while ((void *)v18 != a1) {
                            v23 = (struct s_1410a6bd0_34 *)v18->f0x18_64;
                            if (v23 == NULL) {
                                v19 = __clobbered_r8;
                                goto L_b35;
                            }
                            v22 = v18;
                            v18 = v23;
                        }
                        v19 = v18->f0x18_64;
                        if (v18 != v17) {
                            v22->f0x18_64 = v19;
                            v18 = v22;
                        } else {
                            v15->f0x90_64 = v19;
                            v18 = v22;
                        }
                    }
                }
            L_b35:
                a1->f0x18_64 = 0;
                LeaveCriticalSection(v16, v18, v19, v17) /* likely */;
                v14 = shadow_2;
                a1->f0x60_64 = 0;
            }
            *(uint32_u *)(a1->f0x20_64 + 104) = v14;
            v24 = (struct s_1410a6bd0_32 *)sub_1410a3e00(a1, shadow_2);
            a1->f0x60_64 = (uint64_t)v24;
            if (v24 != NULL) {
                EnterCriticalSection(v2) /* likely */;
                v25 = (struct s_1410a6bd0_33 *)a1->f0x20_64;
                v26 = (struct s_1410a6bd0_32 *)a1->f0x60_64;
                a1->f0x88_8 = 1;
                a1->f0x86_8 = 1;
                if (v25->f0x59_8 == 0) {
                    sub_1410ab950(v26);
                    LeaveCriticalSection(v2) /* likely */;
                    v1 = 1;
                    EnterCriticalSection(v2) /* likely */;
                    v4 = v1 != 1;
                } else {
                    sub_1410ab4d0(v26);
                    LeaveCriticalSection(v2) /* likely */;
                    v1 = 1;
                    EnterCriticalSection(v2) /* likely */;
                    v4 = v1 != 1;
                }
            } else {
                v1 = 14;
                EnterCriticalSection(v2) /* likely */;
                v4 = v1 != 1;
            }
        }
    }
L_b43:
    if (a1->f0x85_8 == 0) {
        if (v4 == 0) {
            a1->f0x80_32 = 0;
            LeaveCriticalSection(v2) /* likely */;
            return;
        }
        v27 = (struct s_1410a6bd0_33 *)a1->f0x20_64;
        a1->f0x80_32 = 2;
        a1->f0x87_8 = *(uint8_t *)(v27->f0xc_64 + 24);
        a1->f0x28_64 = v27->f0x28_64;
        v28 = v27->f0x38_64;
        if (v28 != 0) {
            sub_1410a8b40(a1, v28);
        }
        if (v1 == 1) {
            v29 = *(ptr_u *)(a1->f0x60_64 + 1064);
            a1->f0x70_32 = (uint32_t)VCALL(v29, 2)(v29, a1->f0x28_64) /* likely */;
        }
        VCALL(a1, 5)(a1, a1->f0x20_64, v1) /* likely */;
        v30 = (struct s_1410a6bd0_33 *)a1->f0x20_64;
        a1->f0x20_64 = 0;
        LeaveCriticalSection(v2) /* likely */;
        if (v30 == NULL) {
            return;
        }
        if (v30->f0x0_64 != 0) {
            AK__MemoryMgr__Free(7) /* likely */;
        }
        sub_1410a3b90(v30);
        AK__MemoryMgr__Free(7) /* likely */; return;
    }
L_b44:
    v31 = *(uint64_u *)(a1->f0x20_64 + 40);
    if (v31 != 0) {
        v32 = *(ptr_u *)(a1->f0x60_64 + 1064);
        VCALL(v32, 1)(v32, v31) /* likely */;
    }
    v33 = (struct s_1410a6bd0_33 *)a1->f0x20_64;
    a1->f0x80_32 = 2;
    if (v33 != NULL) {
        if (v33->f0x0_64 != 0) {
            AK__MemoryMgr__Free(7) /* likely */;
        }
        sub_1410a3b90(v33);
        AK__MemoryMgr__Free(7) /* likely */;
    }
    v34 = a1->f0x60_64;
    a1->f0x20_64 = 0;
    SetEvent(v34, a1) /* likely */;
    LeaveCriticalSection(v2) /* likely */;
    return;
}
