/* class_141f23f78::vf1 @ 0x1410aa260
 * name: class_141f23f78::vf1 (vtable); C name class_141f23f78__vf1
 * 729 bytes, 38 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410aa279 sub_1410ab570
 *   0x1410aa28e EnterCriticalSection (import)
 *   0x1410aa29b sub_1410a5d10
 *   0x1410aa2aa sub_1410a5d10
 *   0x1410aa2b6 LeaveCriticalSection (import)
 *   0x1410aa2fd __chkstk
 *   0x1410aa31e __chkstk
 *   0x1410aa34d __chkstk
 *   0x1410aa37a sub_1410a8160
 *   0x1410aa39e sub_1410a78b0
 *   0x1410aa3e9 (indirect)
 *   0x1410aa3fe EnterCriticalSection (import)
 *   0x1410aa40f LeaveCriticalSection (import)
 *   0x1410aa42e (indirect)
 *   0x1410aa451 (indirect)
 *   0x1410aa4c7 sub_1410ab8a0
 *   0x1410aa4f6 (indirect)
 *   0x1410aa512 (indirect)
 *   0x1410aa525 (indirect)
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23f78 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f23f78 vtable_141f23f78 [code]
 * interface:
 *   signature: i64@rax class_141f23f78__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23bc0::vf5 at 0x1410a605f, through class_141f23bc0::vf1 (vf1__purecall)
 */
struct class_141f23f78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x428_64 */

struct s_1410aa260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[3];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa260_32) == 137, "");

struct s_1410aa260_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa260_33) == 12, "");

struct s_1410aa260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa260_34) == 84, "");

// 0x1410aa260 class_141f23f78__vf1 (729 bytes)
// likely: the result (heuristic)
uint64_t class_141f23f78__vf1(struct class_141f23f78 *this)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t v1, v4, v5, v7, v8, v9, v10, v11, v12, v14, v15, v24, v25, v31;
    uint32_t v2, v3, v16, v17, v18, v19, v23, v26;
    bool v6, v33;
    struct s_1410aa260_32 *v13;
    void *v20, *v21, *v27, *v28, *v29, *v34, *v35;
    struct s_1410aa260_34 *v22;
    uint8_t v30;
    struct s_1410aa260_33 *v32;
    uint8_t local_a8[48];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = sub_1410ab570(this);
    v2 = this->f0x8_32;
    if ((uint32_t)v1 < v2) {
        v3 = v2 - (uint32_t)v1;
        shadow_2 = v3;
        *(uint64_u *)shadow_3 = 0;
        v4 = (uint64_t)v3 * 24;
        v5 = v4 + 15;
        v6 = v5 > v4;
        if (v6) {
            v7 = v5;
        } else {
            v7 = 0xffffffffffffff0;
        }
        __chkstk();
        v8 = (uint64_t)local_a8 - (v7 & 0xfffffffffffffff0);
        v9 = v8 + 48;
        local_60 = v9;
        if (!v6) {
            v5 = 0xffffffffffffff0;
        }
        __chkstk();
        v10 = v8 - (v5 & 0xfffffffffffffff0);
        local_58 = v10 + 48;
        v11 = (uint64_t)v3 << 3;
        v12 = v11 + 15;
        if (v12 <= v11) {
            v12 = 0xffffffffffffff0;
        }
        v13 = (struct s_1410aa260_32 *)(v12 & 0xfffffffffffffff0);
        __chkstk();
        v14 = v10 - (uint64_t)v13;
        shadow_1 = 0;
        v15 = v14 + 48;
        local_78 = v15;
        if (v2 == (uint32_t)v1) {
            v16 = 0;
            v17 = 0;
            v18 = 0;
            v19 = 0;
        } else {
            v16 = 0;
            v17 = 0;
            for (;;) {
                v13 = (struct s_1410aa260_32 *)sub_1410a8160(this, &shadow_1);
                if (v13 == NULL) break;
                if (v13->f0x7c_32 != 2) {
                    v20 = (void *)v13->f0x0_64;
                    *(uint8_t *)(v14 + 32) = 0;
                    v21 = (void *)VTCALL(v20, 4)(v13, &local_68, &local_70, &shadow_0, 0) /* likely */;
                    if (v21 != NULL) {
                        v22 = (struct s_1410aa260_34 *)local_70;
                        if (v22 != NULL) {
                            v23 = v22->f0x50_32;
                            if (((uint8_t)(v23 >> 1) & 1) != 0) {
                                v21 = (void *)(uint64_t)(v23 >> 1);
                            } else {
                                v22->f0x50_32 = v23 | 2;
                                v24 = v13->f0x7c_32;
                                v25 = (uint64_t)&local_78 + (v24 << 2) + 152;
                                v26 = *(uint32_u *)v25;
                                v27 = *(ptr_u *)((void *)&local_78 + (v24 << 3) + 24);
                                *(uint32_u *)v25 = v26 + 1;
                                v28 = v27 + (uint64_t)v26 * 24;
                                *(uint64_u *)v28 = local_68;
                                *(uint8_t *)(v28 + 12) = v13->f0x74_8;
                                v21 = (void *)v22 + 8;
                                *(uint32_u *)(v28 + 8) = shadow_1;
                                *(ptr_u *)(v28 + 16) = v21;
                                v17 = v17 + 1;
                            }
                        } else if (shadow_0 == 0) {
                            v21 = (void *)VCALL(v13, 6)(v13, v21, 1, v22) /* likely */;
                        }
                    } else if (v13->f0x78_32 != 2) {
                        v21 = (void *)VCALL(v13, 6)(v13, 0, 53, 0) /* likely */;
                    } else {
                        v29 = (void *)v13 + 48;
                        EnterCriticalSection(v29, v21) /* likely */;
                        v30 = v13->f0x88_8;
                        LeaveCriticalSection(v29) /* likely */;
                        if (v30 != 0) {
                            v13 = (struct s_1410aa260_32 *)sub_1410ab8a0(this);
                            break;
                        }
                        v21 = (void *)VCALL(v13, 6)(v13, 0, 53, 0) /* likely */;
                    }
                } else {
                    v31 = v15 + ((uint64_t)v16 << 3);
                    if ((uint32_t)sub_1410a78b0(v13, v31) != 1) {
                        v21 = (void *)VCALL(v13, 6)(v13, 0, 53, 0) /* likely */;
                    } else {
                        v32 = *(ptr_u *)v31;
                        if (v32 == NULL) {
                            v21 = (void *)VCALL(v13, 6)(v13, 0, 53, 0) /* likely */;
                        } else {
                            v33 = v32->f0x0_64 != 0;
                            if (v33 ^ (v32->f0x8_32 != -1)) {
                                v16 = v16 + 1;
                                v21 = (void *)(uint64_t)v33;
                                v17 = v17 + 1;
                            } else {
                                v21 = (void *)VCALL(v13, 6)(v13, 0, 53, 0) /* likely */;
                            }
                        }
                    }
                }
                if (v17 >= shadow_2) {
                    v13 = (struct s_1410aa260_32 *)v21;
                    break;
                }
                v15 = local_78;
            }
            v18 = *(uint32_u *)shadow_3;
            v9 = local_60;
            v19 = *(uint32_u *)&shadow_3[4];
        }
        v34 = (void *)this->f0x428_64;
        if (v16 != 0) {
            v13 = (struct s_1410aa260_32 *)VCALL(v34, 5)(v34, v16, local_78) /* likely */;
            v17 = v17 - v16;
        }
        if (v17 == 0) {
            return (uint64_t)v13;
        }
        if (v18 != 0) {
            v13 = (struct s_1410aa260_32 *)VCALL(v34, 6)(v34, v18, v9) /* likely */;
        }
        if (v19 != 0) {
            v13 = (struct s_1410aa260_32 *)VCALL(v34, 7)(v34, v19, local_58) /* likely */;
        }
    } else {
        v35 = (void *)this + 152;
        EnterCriticalSection(v35, __noarg, v2) /* likely */;
        sub_1410a5d10(this, (void *)this + 120);
        sub_1410a5d10(this, (void *)this + 136);
        v13 = (struct s_1410aa260_32 *)LeaveCriticalSection(v35) /* likely */;
    }
    return (uint64_t)v13;
}
