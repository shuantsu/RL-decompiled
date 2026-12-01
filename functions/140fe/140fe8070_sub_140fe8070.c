/* sub_140fe8070 @ 0x140fe8070
 * 467 bytes, 28 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe80a2 EnterCriticalSection (import)
 *   0x140fe80d4 __chkstk
 *   0x140fe81a5 LeaveCriticalSection (import)
 *   0x140fe81c7 sub_140fe95a0
 *   0x140fe81de sub_140fea360
 * structure: 18 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d00 g_142518d00 arg
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fe8070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fea360_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xb0_32 */

struct s_140fe8070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fe8070_32 * */
    uint8_t _pad_0x18[72];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8070_32) == 97, "");

struct s_140fe95a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140fe8070 sub_140fe8070 (467 bytes)
// likely: the result (heuristic)
int32_t sub_140fe8070(struct class_141f1a6b8 *this, struct s_140fea360_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v6, v9, v10, v11, v15, v16, v19, v21, v22, v23;
    uint64_t v2, v3, v4, v5, v12, v18;
    void *v7;
    struct s_140fe8070_32 *v8, *v13, *v14, *v17, *v20;
    int32_t v24;
    int64_t v25;
    uint8_t local_48[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    EnterCriticalSection(&g_142518d00) /* likely */;
    v1 = this->f0xb0_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (uint64_t)v1 << 3;
        v5 = v4 + 15;
        if (v5 <= v4) {
            v5 = 0xffffffffffffff0;
        }
        __chkstk();
        v6 = this->f0xa8_32;
        v3 = (uint64_t)local_48 - (v5 & 0xfffffffffffffff0) + 32;
        if (v6 == 0) {
            v2 = 0;
        } else {
            v7 = (void *)this->f0xa0_64;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                v9 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    v11 = v10 + 1;
                    if (v11 >= v6) break;
                    v8 = *(ptr_u *)(v7 + ((uint64_t)v11 << 3));
                    if (v8 != NULL) {
                        v9 = v11;
                        goto L_b9;
                    }
                    v10 = v11;
                }
                if (v8 == NULL) {
                    v2 = 0;
                    goto L_b19;
                }
                v9 = v11;
            }
        L_b9:
            v12 = v3;
            v2 = 0;
            v13 = NULL;
            for (;;) {
                if ((v8->f0x60_8 & 1) == 0) {
                    v14 = (struct s_140fe8070_32 *)v8->f0x10_64;
                    if (v14 != NULL) {
                        v13 = v8;
                        v8 = v14;
                        continue;
                    }
                    v15 = this->f0xa8_32;
                    for (;;) {
                        v16 = v9 + 1;
                        if (v16 >= v15) goto L_b19;
                        v8 = *(ptr_u *)(this->f0xa0_64 + ((uint64_t)v16 << 3));
                        if (v8 != NULL) {
                            v9 = v16;
                            v13 = NULL;
                            break;
                        }
                        v9 = v16;
                    }
                } else {
                    *(ptr_u *)v12 = v8;
                    v2 = (uint32_t)v2 + 1;
                    v17 = (struct s_140fe8070_32 *)v8->f0x10_64;
                    v18 = v9;
                    if (v17 != NULL) {
                        v19 = v18;
                        v20 = v13;
                    } else {
                        v21 = this->f0xa8_32;
                        v22 = v18;
                        v20 = v13;
                        for (;;) {
                            v23 = v22 + 1;
                            if (v23 >= v21) {
                                v19 = v23;
                                break;
                            }
                            v17 = *(ptr_u *)(this->f0xa0_64 + ((uint64_t)v23 << 3));
                            if (v17 != NULL) {
                                v19 = v23;
                                v20 = NULL;
                                break;
                            }
                            v22 = v23;
                            v20 = NULL;
                        }
                    }
                    if (v13 == NULL) {
                        *(uint64_u *)(this->f0xa0_64 + (v18 << 3)) = v8->f0x10_64;
                    } else {
                        v13->f0x10_64 = v8->f0x10_64;
                    }
                    this->f0xb0_32 = this->f0xb0_32 - 1;
                    if (v17 == NULL) break;
                    v8 = v17;
                    v12 = v12 + 8;
                    v9 = v19;
                    v13 = v20;
                }
            }
        }
    }
L_b19:
    LeaveCriticalSection(&g_142518d00) /* likely */;
    v24 = v2 - 1;
    if (v24 >= 0) {
        v25 = v24;
        do {
            sub_140fe95a0(this, *(uint64_u *)(v3 + (v25 << 3)));
            v25 = v25 - 1;
        } while (v25 > -1);
    }
    sub_140fea360(this, a2, 1);
    return 1;
}
