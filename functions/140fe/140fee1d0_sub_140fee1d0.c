/* sub_140fee1d0 @ 0x140fee1d0
 * 465 bytes, 30 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fee206 EnterCriticalSection (import)
 *   0x140fee23f __chkstk
 *   0x140fee2cf LeaveCriticalSection (import)
 *   0x140fee302 EnterCriticalSection (import)
 *   0x140fee314 sub_141050da0
 *   0x140fee32b LeaveCriticalSection (import)
 *   0x140fee34b sub_141050da0
 *   0x140fee366 sub_140fed180
 *   0x140fee374 LeaveCriticalSection (import)
 * structure: 18 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d00 g_142518d00 arg
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fee1d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xb0_32 */

struct s_140fee1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fee1d0_32 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee1d0_32) == 108, "");

struct s_140fee1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee1d0_33) == 108, "");

struct s_140fee1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee1d0_34) == 108, "");

// 0x140fee1d0 sub_140fee1d0 (465 bytes)
// likely: that there is no result (heuristic)
void sub_140fee1d0(struct class_141f1a6b8 *this)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v6, v9, v11, v12, v13, v14, v20;
    int32_t v2;
    uint64_t v3, v4, v5, v10, v16;
    void *v7;
    struct s_140fee1d0_32 *v8;
    int64_t v15;
    uint128_t v17;
    struct s_140fee1d0_33 *v18;
    struct s_140fee1d0_34 *v19;
    uint8_t local_68[32];
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;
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
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r12;
    local_28 = xmm6;
    EnterCriticalSection(&g_142518d00) /* likely */;
    v1 = this->f0xb0_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (uint64_t)v1 << 4;
        v5 = v4 + 15;
        if (v5 <= v4) {
            v5 = 0xffffffffffffff0;
        }
        __chkstk();
        v6 = this->f0xa8_32;
        v3 = (uint64_t)local_68 - (v5 & 0xfffffffffffffff0) + 32;
        if (v6 == 0) {
            v2 = 0;
        } else {
            v7 = (void *)this->f0xa0_64;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                v9 = 0;
                v2 = 0;
                v10 = v3;
            } else {
                v11 = 0;
                for (;;) {
                    v12 = v11 + 1;
                    if (v12 >= v6) break;
                    v8 = *(ptr_u *)(v7 + ((uint64_t)v12 << 3));
                    if (v8 != NULL) {
                        v9 = v12;
                        v2 = 0;
                        v10 = v3;
                        goto L_b10;
                    }
                    v11 = v12;
                }
                if (v8 == NULL) {
                    v2 = 0;
                    goto L_b19;
                }
                v9 = v12;
                v2 = 0;
                v10 = v3;
            }
            for (;;) {
            L_b10:
                if (v8->f0x68_32 != 0) {
                    *(uint128_u *)v10 = *(uint128_u *)v8;
                    v2 = v2 + 1;
                    v10 = v10 + 16;
                }
                v8 = (struct s_140fee1d0_32 *)v8->f0x10_64;
                if (v8 == NULL) {
                    v13 = this->f0xa8_32;
                    for (;;) {
                        v14 = v9 + 1;
                        if (v14 >= v13) {
                            v9 = v14;
                            break;
                        }
                        v8 = *(ptr_u *)(this->f0xa0_64 + ((uint64_t)v14 << 3));
                        if (v8 != NULL) {
                            v9 = v14;
                            goto L_b10;
                        }
                        v9 = v14;
                    }
                }
                if (v8 == NULL) break;
            }
        }
    }
L_b19:
    LeaveCriticalSection(&g_142518d00) /* likely */;
    v15 = v2;
    if (v2 < 1) {
        return;
    }
    v16 = (v15 << 4) + v3;
    do {
        v16 = v16 - 16;
        v17 = *(uint128_u *)v16;
        v15 = v15 - 1;
        EnterCriticalSection(&g_142518d00) /* likely */;
        local_38 = v17;
        v18 = (struct s_140fee1d0_33 *)sub_141050da0((void *)this + 160, &local_38);
        if (v18 != NULL) {
            if (v18->f0x68_32 != 0) {
                LeaveCriticalSection(&g_142518d00) /* likely */;
                local_48 = v17;
                local_44 = v_shuffle8x16(v17, v17, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
                local_40 = 0;
                v19 = (struct s_140fee1d0_34 *)sub_141050da0((void *)this + 160, &local_48);
                if (v19 == NULL) continue;
                v20 = v19->f0x68_32;
                if (v20 != 0) {
                    v19->f0x68_32 = v20 - 1;
                }
                sub_140fed180(v19, 1);
                continue;
            }
        }
        LeaveCriticalSection(&g_142518d00) /* likely */;
    } while (v15 > 0);
    return;
}
