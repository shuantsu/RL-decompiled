/* sub_1403adf90 @ 0x1403adf90
 * 672 bytes, 33 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403adfc7 sub_140393c60
 *   0x1403adfd1 sub_1403bde70
 *   0x1403adfef wcslen (import)
 *   0x1403ae04a _wtoi64 (import)
 *   0x1403ae079 sub_140324e20
 *   0x1403ae09d sub_1402dceb0
 *   0x1403ae0c7 _wcsicmp (import)
 *   0x1403ae10b InitializeCriticalSection (import)
 *   0x1403ae11d SetCriticalSectionSpinCount (import)
 *   0x1403ae12a atexit
 *   0x1403ae142 TryEnterCriticalSection (import)
 *   0x1403ae153 EnterCriticalSection (import)
 *   0x1403ae179 sub_1402d7bd0
 *   0x1403ae1a1 sub_140324c10
 *   0x1403ae1b8 sub_1403a7690
 *   0x1403ae1d5 LeaveCriticalSection (import)
 *   0x1403ae1e6 __security_check_cookie
 *   0x1403ae217 wcslen (import)
 *   0x1403ae228 wcscpy_s (import)
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x1423f1e70 g_1423f1e70 read|write|addr|indexed 8
 *   0x1424f1f18 g_1424f1f18 read|write 8
 *   0x1424f1f20 g_1424f1f20 read|write 4
 *   0x1424f1f24 g_1424f1f24 read|write 4
 *   0x1424f2070 g_1424f2070 write|stored 8
 *   0x1424f2078 g_1424f2078 arg
 *   0x1424f20a0 g_1424f20a0 read|write 4
 * interface:
 *   signature: void sub_1403adf90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ed6c0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1403adf90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403adf90_0) == 8, "");

struct s_1403adf90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1403adf90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403adf90_32) == 24, "");

struct s_1403a7690_16; /* likely: accessed elsewhere (types.h) */

// 0x1403adf90 sub_1403adf90 (672 bytes)
// likely: that there is no result (heuristic)
void sub_1403adf90(struct s_1403adf90_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v15, v16;
    int32_t v2, v10, v17, v18;
    uint64_t v3, v6, v8, v9, v11, v14, v19, v20, v22;
    uint16_t v4, v5, v7;
    struct s_1403adf90_32 *v12;
    void *v13, *v23;
    struct s_1403a7690_16 *v21;
    uint64_t local_848;
    uint8_t local_838[2048];

    v1 = a3;
    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_1403bde70();
    }
    if (a3 == 0) {
        if (a5 == 1) {
            v2 = (uint32_t)wcslen(a2) /* likely */;
            if (v2 >= 1) {
                v3 = a2 + (((int64_t)v2 - 1) << 1);
                v4 = *(uint16_u *)v3;
                if ((uint16_t)(v4 - 48) <= 9) {
                    v5 = v4;
                    v6 = v3;
                    while (v5 <= 57 && v6 > a2) {
                        v6 = v6 - 2;
                        v7 = *(uint16_u *)v6;
                        if (v7 <= 47) break;
                        v5 = v7;
                    }
                    if (*(uint16_u *)v6 == 95) {
                        v8 = v6 + 2;
                        if (*(uint16_u *)v8 == 48) {
                            v3 = (v3 - v6) & 0xfffffffffffffffe;
                            if (v3 != 2) goto L_b14;
                        }
                        v9 = _wtoi64(v8, v3) /* likely */;
                        if (v9 <= 0x7fffffff) {
                            v10 = ((int64_t)(v6 - a2) >> 1) + 1;
                            sub_140324e20(local_838, a2, (uint32_t)(v10 < 1025 ? v10 : 1024)) /* likely */;
                            a2 = (uint64_t)local_838;
                            v1 = v9 + 1;
                        }
                    }
                }
            }
        }
    }
L_b14:
    if (*(uint16_u *)a2 == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    a1->f0x4_32 = v1;
    v11 = ((uint64_t)(uint16_t)sub_1402dceb0(a2) << 3) + (uint64_t)g_1423f1e70;
    v12 = *(ptr_u *)v11;
    while (v12 != NULL) {
        v13 = (void *)v12 + 24;
        if ((uint32_t)_wcsicmp(v13, a2) /* likely */ != 0) goto continue_1403ae0d5;
        a1->f0x0_32 = v12->f0x8_32;
        if (a4 != 2) {
            return;
        }
        v14 = wcslen(v13) /* likely */;
        wcscpy_s(v13, (int64_t)(int32_t)((uint32_t)v14 + 1), a2) /* likely */;
        return;
    continue_1403ae0d5:
        v12 = (struct s_1403adf90_32 *)v12->f0x10_64;
    }
    if (a4 == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    v15 = *(uint32_u *)&g_1424f20a0;
    if (((uint8_t)v15 & 1) == 0) {
        *(uint32_u *)&g_1424f20a0 = v15 | 1;
        *(ptr_u *)&g_1424f2070 = (void *)&g_141a68380;
        InitializeCriticalSection(&g_1424f2078) /* likely */;
        SetCriticalSectionSpinCount(&g_1424f2078, 4000) /* likely */;
        atexit(sub_141a032d0);
    }
    local_848 = (uint64_t)&g_1424f2070;
    if ((uint32_t)TryEnterCriticalSection(&g_1424f2078) /* likely */ == 0) {
        EnterCriticalSection(&g_1424f2078) /* likely */;
    }
    v16 = *(uint32_u *)&g_1424f1f20;
    v17 = v16 + 1;
    *(uint32_u *)&g_1424f1f20 = v17;
    v18 = *(uint32_u *)&g_1424f1f24;
    if (v17 > v18) {
        v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
        *(uint32_u *)&g_1424f1f24 = v19;
        v20 = *(uint64_u *)&g_1424f1f18;
        if (v20 != 0 || (int32_t)v19 >= 1) {
            *(uint64_u *)&g_1424f1f18 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
        }
    }
    a1->f0x0_32 = v16;
    v21 = (struct s_1403a7690_16 *)sub_1403a7690(a2, v16, *(uint64_u *)v11);
    *(ptr_u *)v11 = v21;
    v22 = (int32_t)a1->f0x0_32;
    v23 = *(ptr_u *)&g_1424f1f18;
    *(ptr_u *)(v23 + (v22 << 3)) = v21;
    LeaveCriticalSection(&g_1424f2078, v23, v22) /* likely */;
    return;
}
