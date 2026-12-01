/* sub_14120ca60 @ 0x14120ca60
 * 976 bytes, 49 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120ca6f __chkstk
 *   0x14120caae _errno (import)
 *   0x14120cafd malloc (import)
 *   0x14120cb0b _errno (import)
 *   0x14120cb27 memset (import)
 *   0x14120cb49 MultiByteToWideChar (import)
 *   0x14120cb5a GetLastError (import)
 *   0x14120cb7d MultiByteToWideChar (import)
 *   0x14120cbb3 __chkstk
 *   0x14120cce3 __chkstk
 *   0x14120cd05 MultiByteToWideChar (import)
 *   0x14120cd16 free (import)
 *   0x14120cd1f _errno (import)
 *   0x14120cd34 __security_check_cookie
 *   0x14120cd61 FindFirstFileW (import)
 *   0x14120cd80 _errno (import)
 *   0x14120cd98 FindNextFileW (import)
 *   0x14120cdf2 WideCharToMultiByte (import)
 * structure: 27 ifs, 0 switches, 5 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14120ca60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120ca60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[546];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[255];
    uint8_t f0x357_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120ca60_32) == 856, "");

// 0x14120ca60 sub_14120ca60 (976 bytes)
// likely: the result (heuristic)
void *sub_14120ca60(void *a1, void *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14120ca60_32 *v1, *v23, *v27;
    uint32_t v2, v4, v9;
    void *v3, *v16, *v29;
    uint64_t v5, v6, v8, v10, v11, v12, v13, v14, v15, v21, v22, v24, v26, v28, v30, v31;
    int32_t v7;
    uint128_t v17, v18, v19, v20;
    uint16_t v25;
    uint8_t local_78[64];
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
    __chkstk();
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    if (a1 != NULL && a2 != NULL) {
        *(uint32_u *)_errno() /* likely */ = 0;
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            v2 = 0;
            v3 = a2;
            while (*(uint8_t *)v3 != 0) {
                if (v2 > 0x7fffffff) break;
                v3 = v3 + 1;
                v2 = v2 + 1;
            }
            v4 = v2 & 0x7fffffff;
            if ((uint64_t)v4 - 1 > 0x7ffffffb) {
                *(uint32_u *)_errno(v3) /* likely */ = 2;
                return NULL;
            }
            v5 = malloc(856) /* likely */;
            *(uint64_u *)a1 = v5;
            if (v5 == 0) {
                *(uint32_u *)_errno() /* likely */ = 12;
                return NULL;
            }
            memset(v5, 0, 856) /* likely */;
            v6 = (uint64_t)v4 + 1;
            v7 = (uint32_t)MultiByteToWideChar(0xfde9, 0, a2, v6, 0, 0) /* likely */;
            if (v7 > 0) {
                v8 = (uint32_t)v7;
                v9 = 0xfde9;
            } else {
                if ((uint32_t)GetLastError() /* likely */ != 1113) {
                    v8 = (uint32_t)v7;
                    v9 = 0xfde9;
                } else {
                    v8 = (uint32_t)MultiByteToWideChar(0, 0, a2, v6, 0, 0) /* likely */;
                    v9 = 0;
                }
                if ((int32_t)v8 <= 0) {
                    v10 = (int64_t)(int32_t)(v4 + 3) << 1;
                    v11 = v10 + 15;
                    if (v11 <= v10) {
                        v11 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v12 = (uint64_t)local_78 - (v11 & 0xfffffffffffffff0);
                    v13 = v12 + 64;
                    if (v6 < 32) {
                        v14 = 0;
                    } else if (v13 > (uint64_t)a2 - 1 + v6 || v12 + 62 + (v6 << 1) < (uint64_t)a2) {
                        v14 = 0;
                        v15 = v12 + 96;
                        do {
                            v16 = a2 + v14;
                            v17 = *(uint64_u *)v16;
                            v18 = *(uint64_u *)(v16 + 8);
                            *(uint128_u *)(v15 - 32) = v_ashr16x8(v_shuffle8x16(v17, v17, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8);
                            v19 = *(uint64_u *)(v16 + 16);
                            *(uint128_u *)(v15 - 16) = v_ashr16x8(v_shuffle8x16(v18, v18, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8);
                            v20 = *(uint64_u *)(v16 + 24);
                            v14 = v14 + 32;
                            *(uint128_u *)v15 = v_ashr16x8(v_shuffle8x16(v19, v19, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8);
                            *(uint128_u *)(v15 + 16) = v_ashr16x8(v_shuffle8x16(v20, v20, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8);
                            v15 = v15 + 64;
                        } while (v14 < (v6 & 0xffffffffffffffe0));
                    } else {
                        v14 = 0;
                    }
                    if (v14 >= v6) goto L_b24;
                    for (;;) {
                        *(uint16_u *)(v13 + (v14 << 1)) = *(int8_t *)(a2 + v14);
                        v14 = v14 + 1;
                        if (v14 >= v6) goto L_b24;
                    }
                }
            }
            v21 = (int64_t)(int32_t)(v8 + 2) << 1;
            v22 = v21 + 15;
            if (v22 <= v21) {
                v22 = 0xffffffffffffff0;
            }
            __chkstk();
            v12 = (uint64_t)local_78 - (v22 & 0xfffffffffffffff0);
            v13 = v12 + 64;
            *(uint32_u *)(v12 + 40) = v8;
            *(uint64_u *)(v12 + 32) = v13;
            if ((uint32_t)MultiByteToWideChar(v9, 0, a2, v6, v13, (uint32_t)v8) /* likely */ == 0) {
                v23 = *(ptr_u *)a1;
                goto L_b32;
            }
            v6 = v8;
        L_b24:
            v24 = v13 + ((int64_t)(int32_t)v6 << 1);
            v25 = *(uint16_u *)(v24 - 4);
            if (v25 != 42) {
                if (v25 == 47 || v25 == 92) {
                    *(uint32_u *)(v24 - 2) = 42;
                } else {
                    *(uint32_u *)(v24 - 2) = 0x2a002f;
                    *(uint16_u *)(v24 + 2) = 0;
                }
            }
            v26 = FindFirstFileW(v13, *(uint64_u *)a1) /* likely */;
            *(uint64_u *)(*(uint64_u *)a1 + 592) = v26;
            v23 = *(ptr_u *)a1;
            if (v23->f0x250_64 != -1) goto L_b41;
        L_b32:
            free(v23) /* likely */;
            *(uint64_u *)a1 = 0;
            goto L_b33;
        }
        if ((uint32_t)FindNextFileW(v1->f0x250_64, v1) /* likely */ == 0) {
            return NULL;
        }
        v12 = (uint64_t)local_78;
    L_b41:
        v27 = *(ptr_u *)a1;
        if (v27->f0x2c_16 == 0) {
            v28 = 0;
        } else {
            v28 = 0;
            while (v28 <= 254) {
                v28 = v28 + 1;
                if (*(uint16_u *)((void *)v27 + 44 + (v28 << 1)) == 0) break;
            }
        }
        *(uint64_u *)(v12 + 56) = 0;
        v29 = (void *)v27 + 600;
        *(uint64_u *)(v12 + 48) = 0;
        v30 = v28 + 1;
        *(uint32_u *)(v12 + 40) = 256;
        *(ptr_u *)(v12 + 32) = v29;
        if ((uint32_t)WideCharToMultiByte(0xfde9, 0, (void *)v27 + 44, (uint32_t)v30, v29, 256, 0, 0) /* likely */ == 0 && v28 != -1) {
            v31 = 0;
            do {
                *(uint8_t *)(*(uint64_u *)a1 + v31 + 600) = *(uint8_t *)((void *)v27 + 44 + (v31 << 1));
                v31 = v31 + 1;
            } while (v31 < v30);
        }
        *(uint8_t *)(*(uint64_u *)a1 + 855) = 0;
        return (void *)(*(uint64_u *)a1 + 600);
    }
L_b33:
    *(uint32_u *)_errno() /* likely */ = 22;
    return NULL;
}
