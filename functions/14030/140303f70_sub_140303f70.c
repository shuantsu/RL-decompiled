/* sub_140303f70 @ 0x140303f70
 * 1045 bytes, 58 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140303fcd (indirect)
 *   0x140303fe9 (indirect)
 *   0x140303ff9 sub_140324820
 *   0x140304029 GetFileAttributesExW (import)
 *   0x140304066 (indirect)
 *   0x140304087 sub_14030a360
 *   0x14030409b TryEnterCriticalSection (import)
 *   0x1403040ac EnterCriticalSection (import)
 *   0x1403040ea _wcsicmp (import)
 *   0x140304108 LeaveCriticalSection (import)
 *   0x140304123 sub_140309ff0
 *   0x140304146 TryEnterCriticalSection (import)
 *   0x140304157 EnterCriticalSection (import)
 *   0x1403041a9 LeaveCriticalSection (import)
 *   0x1403041d0 sub_140324820
 *   0x1403041ea _wcsicmp (import)
 *   0x140304240 sub_1402d7bd0
 *   0x140304269 sub_140324c10
 *   0x1403042a4 sub_140324c10
 *   0x1403042c1 memcpy (import)
 *   0x1403042ce LeaveCriticalSection (import)
 *   0x1403042ee sub_14030a360
 *   0x140304308 (indirect)
 *   0x140304320 (indirect)
 *   0x14030433c sub_14030a360
 *   0x140304355 sub_140324820
 *   0x140304365 __security_check_cookie
 * structure: 30 ifs, 0 switches, 2 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1978 g_1422b1978 stored
 *   0x1422b1980 g_1422b1980 arg
 *   0x1423db638 g_1423db638 read|write 8
 *   0x1423db640 g_1423db640 read|write 4
 *   0x1423db644 g_1423db644 read|write 4
 * interface:
 *   signature: i64@rax sub_140303f70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140303f70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140303f70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303f70_0) == 28, "");

struct s_140303f70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303f70_32) == 12, "");

struct s_140303f70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303f70_33) == 12, "");

struct s_140303f70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303f70_34) == 12, "");

struct s_140303f70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303f70_35) == 12, "");

// 0x140303f70 sub_140303f70 (1045 bytes)
// likely: the result (heuristic)
uint64_t sub_140303f70(struct s_140303f70_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v14, *v24, *v26, *v31;
    uint64_t v2, v4, v5, v8, v9, v11, v12, v13, v16, v17, v18, v27, v29, v32;
    struct s_140303f70_32 *v3;
    uint32_t v6, v7;
    struct s_140303f70_33 *v10;
    struct s_140303f70_34 *v15, *v19;
    int32_t v20, v21, v22, v23, v25, v28;
    struct s_140303f70_35 *v30;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_4c;
    uint32_t local_48;

    local_88 = a4;
    if (((uint8_t)a3 & 8) != 0) {
        v1 = (void *)a1->f0x0_64;
        v2 = *(uint64_u *)(v1 + 176);
        v3 = (struct s_140303f70_32 *)VTCALL(v1, 21)(a1, &local_80, a2) /* likely */;
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        ((fn_t)v2)(a1, &local_98, v4) /* likely */;
        local_78 = 0;
        v5 = local_80;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_80 = 0;
        }
        v6 = a1->f0x18_32;
        if ((int32_t)(v6 == 0 ? 0 : v6 - 1) >= 1) {
            if ((uint32_t)GetFileAttributesExW(*(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0, 0, &local_68) /* likely */ != 0) {
                v7 = local_68;
                if (((uint8_t)v7 & 0x10) == 0) {
                    v8 = ((uint64_t)local_4c << 32) | local_48;
                    if ((v7 & 0x401000) != 0) {
                        VCALL(a1, 28)(a1, a2) /* likely */;
                        if (((uint8_t)a3 & 0x40) != 0) {
                            v9 = sub_14030a360(a1, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0, a3, a4);
                            goto L_b32;
                        }
                        if ((uint32_t)TryEnterCriticalSection(&g_1422b1980) /* likely */ == 0) {
                            EnterCriticalSection(&g_1422b1980) /* likely */;
                        }
                        v10 = *(ptr_u *)&g_1423db638;
                        v11 = ((int64_t)*(int32_u *)&g_1423db640 << 4) + (uint64_t)v10;
                        while ((uint64_t)v10 < v11) {
                            v12 = *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0;
                            if (v10->f0x8_32 == 0) {
                                v13 = (uint64_t)&g_141a682c0;
                            } else {
                                v13 = v10->f0x0_64;
                            }
                            if ((uint32_t)_wcsicmp(v13, v12) /* likely */ != 0) goto continue_1403040f8;
                            v14 = (void *)v10 - *(uint64_u *)&g_1423db638;
                            LeaveCriticalSection(&g_1422b1980) /* likely */;
                            if ((uint32_t)((uint64_t)v14 >> 4) == -1) goto L_b22;
                            v9 = 0;
                            goto L_b31;
                        continue_1403040f8:
                            v10 = (void *)v10 + 16;
                        }
                        LeaveCriticalSection(&g_1422b1980) /* likely */;
                    L_b22:
                        v9 = sub_140309ff0(a1, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0, v8, a3);
                        if (v9 == 0) {
                            local_70 = (uint64_t)&g_1422b1978;
                            if ((uint32_t)TryEnterCriticalSection(&g_1422b1980) /* likely */ == 0) {
                                EnterCriticalSection(&g_1422b1980) /* likely */;
                            }
                            v15 = *(ptr_u *)&g_1423db638;
                            v16 = ((int64_t)*(int32_u *)&g_1423db640 << 4) + (uint64_t)v15;
                            if ((uint64_t)v15 < v16) {
                                do {
                                    v17 = *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0;
                                    if (v15->f0x8_32 == 0) {
                                        v18 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v18 = v15->f0x0_64;
                                    }
                                    if ((uint32_t)_wcsicmp(v18, v17) /* likely */ == 0) {
                                        v19 = *(ptr_u *)&g_1423db638;
                                        if ((uint32_t)(((uint64_t)v15 - (uint64_t)v19) >> 4) != -1) goto L_b49;
                                        v15 = v19;
                                        goto L_b41;
                                    }
                                    v15 = (void *)v15 + 16;
                                } while ((uint64_t)v15 < v16);
                                v15 = *(ptr_u *)&g_1423db638;
                            }
                        L_b41:
                            v20 = *(uint32_u *)&g_1423db640;
                            v21 = v20 + 1;
                            *(uint32_u *)&g_1423db640 = v21;
                            v22 = *(uint32_u *)&g_1423db644;
                            if (v21 > v22) {
                                v23 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 16);
                                *(uint32_u *)&g_1423db644 = v23;
                                v15 = *(ptr_u *)&g_1423db638;
                                if (v15 != NULL || v23 >= 1) {
                                    v15 = (struct s_140303f70_34 *)sub_140324c10(v15, (uint32_t)(v23 << 4), 8) /* likely */;
                                    *(ptr_u *)&g_1423db638 = v15;
                                }
                            }
                            v24 = (void *)v15 + ((int64_t)v20 << 4);
                            local_80 = (uint64_t)v24;
                            v25 = *(uint32_u *)local_90;
                            *(uint64_u *)v24 = 0;
                            v26 = v24 + 8;
                            *(uint32_u *)v26 = v25;
                            *(uint32_u *)(v24 + 12) = v25;
                            if (v25 < 1) {
                                v27 = 0;
                            } else {
                                v27 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
                                *(uint64_u *)v24 = v27;
                            }
                            v28 = *(uint32_u *)v26;
                            if (v28 != 0) {
                                memcpy(v27, local_98, (int64_t)v28 << 1) /* likely */;
                            }
                        L_b49:
                            LeaveCriticalSection(&g_1422b1980) /* likely */;
                        }
                    L_b31:
                        a4 = local_88;
                        goto L_b32;
                    }
                }
            }
        }
        v9 = sub_14030a360(a1, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0, a3, a4);
        if (v9 != 0) {
            VCALL(a1, 28)(a1, a2) /* likely */;
        }
    L_b32:
        *(uint64_u *)local_90 = 0;
        v29 = local_98;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        if (v9 != 0) {
            return v9;
        }
    }
    v30 = (struct s_140303f70_35 *)VCALL(a1, 21)(a1, &local_98, a2) /* likely */;
    if (v30->f0x8_32 == 0) {
        v31 = (void *)&g_141a682c0;
    } else {
        v31 = (void *)v30->f0x0_64;
    }
    v9 = sub_14030a360(a1, v31, a3, a4);
    *(uint64_u *)local_90 = 0;
    v32 = local_98;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    return v9;
}
