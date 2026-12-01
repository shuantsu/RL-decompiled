/* sub_1403d7f10 @ 0x1403d7f10
 * 1207 bytes, 63 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d7f5c sub_1403d9be0
 *   0x1403d7f89 _wcsicmp (import)
 *   0x1403d7fab sub_140324820
 *   0x1403d8028 sub_1403d9be0
 *   0x1403d8062 sub_1403116f0
 *   0x1403d80a0 sub_140324c10
 *   0x1403d80c1 memcpy (import)
 *   0x1403d80d2 sub_1403ab3f0
 *   0x1403d8100 sub_140396550
 *   0x1403d8149 sub_140324c10
 *   0x1403d816a memcpy (import)
 *   0x1403d817b sub_1403ab3f0
 *   0x1403d81a9 sub_140396550
 *   0x1403d81bc sub_140324820
 *   0x1403d81f0 sub_1403cca90
 *   0x1403d8204 sub_140324820
 *   0x1403d8232 sub_1403cca90
 *   0x1403d8292 sub_140324c10
 *   0x1403d82b3 memcpy (import)
 *   0x1403d82c4 sub_1403ab3f0
 *   0x1403d82f2 sub_140396550
 *   0x1403d8305 sub_140324820
 *   0x1403d834a sub_140324c10
 *   0x1403d836b memcpy (import)
 *   0x1403d837c sub_1403ab3f0
 *   0x1403d83aa sub_140396550
 *   0x1403d83bd sub_140324820
 * structure: 32 ifs, 0 switches, 3 loops, 10 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b73550 u"None"
 *   0x141b73560 u"%s: unresolved cast in '%s'"
 *   0x141b73598 u"%s: invalid cast in '%s'"
 *   0x141b735d0 u"%s: bad cast in '%s'"
 *   0x141b73600 u"%s: unresolved reference to '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1403d7f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8bc00; /* likely: a class, its layout is in types.h */

struct s_1403d7f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403d7f10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7f10_32) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cca90_1; /* likely: accessed elsewhere (types.h) */

struct s_1403d7f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d7f10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7f10_33) == 88, "");

struct s_1403d7f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403d7f10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7f10_34) == 136, "");

// 0x1403d7f10 sub_1403d7f10 (1207 bytes)
// likely: the result (heuristic)
int32_t sub_1403d7f10(struct class_141a8bc00 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v7, *v9, *v11, *v19;
    uint64_t v3, v4, v12, v13, v17, v21, v24, v26, v29, v31, v33;
    uint32_t v5, v10, v20, v23, v28, v32;
    bool v6;
    uint16_t v8, v14;
    struct s_1403d7f10_32 *v15, *v16;
    struct s_1403d7f10_33 *v18;
    int32_t v22, v25, v30, v34;
    struct s_1403d7f10_34 *v27;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    v1 = (void *)a5;
    v2 = *(ptr_u *)v1;
    a5 = (uint64_t)v2;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    v3 = sub_1403d9be0(v2, &local_60, 1);
    *(uint64_u *)v1 = v3;
    v4 = local_60;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)local_58 != 0;
        if ((uint32_t)_wcsicmp(v6 ? v4 : (uint64_t)&g_141a682c0, u"None") /* likely */ != 0) {
            v7 = *(ptr_u *)v1;
            if (v7 != NULL) {
                for (;;) {
                    v8 = *(uint16_u *)v7;
                    if (v8 != 32 && v8 != 9) break;
                    v9 = v7 + 2;
                    *(ptr_u *)v1 = v9;
                    if ((uint64_t)v7 == 0xfffffffffffffffe) {
                        v7 = v9;
                        break;
                    }
                    v7 = v9;
                }
            }
            v10 = a4 & 4;
            if (*(uint16_u *)v7 == 39) {
                local_50 = 0;
                *(uint64_u *)local_48 = 0;
                v11 = v7 + 2;
                *(ptr_u *)v1 = v11;
                v12 = sub_1403d9be0(v11, &local_50, 1);
                *(uint64_u *)v1 = v12;
                if (v12 == 0) {
                    v13 = local_50;
                    goto L_b60;
                }
                v14 = *(uint16_u *)v12;
                *(uint64_u *)v1 = v12 + 2;
                if (v14 != 39) {
                    v13 = local_50;
                    goto L_b60;
                }
                v15 = (struct s_1403d7f10_32 *)sub_1403116f0(0xffffffffffffffff, v6 ? local_60 : (uint64_t)&g_141a682c0, 0);
                if (v15 != NULL) {
                    v16 = v15;
                    do {
                        if (v16 != a3) goto continue_1403d8119;
                        v17 = local_50;
                        v18 = (struct s_1403d7f10_33 *)sub_1403cca90(a1, shadow_1, v15, a3, *(uint32_u *)local_48 != 0 ? v17 : (uint64_t)&g_141a682c0, shadow_3);
                        v19 = (void *)a6;
                        *(ptr_u *)v19 = v18;
                        if (v17 != 0) {
                            sub_140324820(v17) /* likely */;
                            v18 = *(ptr_u *)v19;
                        }
                        goto L_b39;
                    continue_1403d8119:
                        v16 = (struct s_1403d7f10_32 *)v16->f0x80_64;
                    } while (v16 != NULL);
                    if (a1 != NULL) {
                        sub_1403ab3f0(a1, &local_70, 0);
                        v20 = *(uint32_u *)local_68;
                    } else {
                        local_70 = 0;
                        *(uint32_u *)local_68 = 5;
                        *(uint32_u *)&local_68[4] = 5;
                        v21 = sub_140324c10(0, 10, 8) /* likely */;
                        local_70 = v21;
                        v22 = *(uint32_u *)local_68;
                        if (v22 == 0) {
                            v20 = v22;
                        } else {
                            memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                            v20 = *(uint32_u *)local_68;
                        }
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s: invalid cast in '%s'", v20 != 0 ? local_70 : (uint64_t)&g_141a682c0, a5) /* likely */;
                    *(uint64_u *)local_68 = 0;
                } else {
                    if (v10 == 0) {
                        v13 = local_50;
                        goto L_b60;
                    }
                    if (a1 != NULL) {
                        sub_1403ab3f0(a1, &local_70, 0);
                        v23 = *(uint32_u *)local_68;
                    } else {
                        local_70 = 0;
                        *(uint32_u *)local_68 = 5;
                        *(uint32_u *)&local_68[4] = 5;
                        v24 = sub_140324c10(0, 10, 8) /* likely */;
                        local_70 = v24;
                        v25 = *(uint32_u *)local_68;
                        if (v25 == 0) {
                            v23 = v25;
                        } else {
                            memcpy(v24, u"None", (int64_t)v25 << 1) /* likely */;
                            v23 = *(uint32_u *)local_68;
                        }
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s: unresolved cast in '%s'", v23 != 0 ? local_70 : (uint64_t)&g_141a682c0, a5) /* likely */;
                    *(uint64_u *)local_68 = 0;
                }
                v26 = local_70;
                if (v26 == 0) {
                    v13 = local_50;
                    goto L_b60;
                }
                sub_140324820(v26) /* likely */;
                v13 = local_50;
                goto L_b60;
            }
            v18 = (struct s_1403d7f10_33 *)sub_1403cca90(a1, shadow_1, a3, a3, v6 ? local_60 : (uint64_t)&g_141a682c0, shadow_3);
            v19 = (void *)a6;
            *(ptr_u *)v19 = v18;
        L_b39:
            if (v18 != NULL) {
                v27 = (struct s_1403d7f10_34 *)v18->f0x50_64;
                while (v27 != NULL) {
                    if (v27 == a3) goto L_1403d8313;
                    v27 = (struct s_1403d7f10_34 *)v27->f0x80_64;
                }
                if (v10 != 0) {
                    if (a1 != NULL) {
                        sub_1403ab3f0(a1, &local_70, 0);
                        v28 = *(uint32_u *)local_68;
                    } else {
                        local_70 = 0;
                        *(uint32_u *)local_68 = 5;
                        *(uint32_u *)&local_68[4] = 5;
                        v29 = sub_140324c10(0, 10, 8) /* likely */;
                        local_70 = v29;
                        v30 = *(uint32_u *)local_68;
                        if (v30 == 0) {
                            v28 = v30;
                        } else {
                            memcpy(v29, u"None", (int64_t)v30 << 1) /* likely */;
                            v28 = *(uint32_u *)local_68;
                        }
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s: bad cast in '%s'", v28 != 0 ? local_70 : (uint64_t)&g_141a682c0, a5) /* likely */;
                    *(uint64_u *)local_68 = 0;
                    v31 = local_70;
                    if (v31 != 0) {
                        sub_140324820(v31) /* likely */;
                    }
                }
                *(uint64_u *)v19 = 0;
                v5 = 0;
                v4 = local_60;
                goto L_b5;
            }
        L_1403d8313:
            if (*(uint64_u *)v19 != 0) {
                v5 = 1;
                v4 = local_60;
                goto L_b5;
            }
            if (v10 == 0) {
                v5 = 0;
                v4 = local_60;
                goto L_b5;
            }
            if (a1 != NULL) {
                sub_1403ab3f0(a1, &local_70, 0);
                v32 = *(uint32_u *)local_68;
            } else {
                local_70 = 0;
                *(uint32_u *)local_68 = 5;
                *(uint32_u *)&local_68[4] = 5;
                v33 = sub_140324c10(0, 10, 8) /* likely */;
                local_70 = v33;
                v34 = *(uint32_u *)local_68;
                if (v34 == 0) {
                    v32 = v34;
                } else {
                    memcpy(v33, u"None", (int64_t)v34 << 1) /* likely */;
                    v32 = *(uint32_u *)local_68;
                }
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"%s: unresolved reference to '%s'", v32 != 0 ? local_70 : (uint64_t)&g_141a682c0, a5) /* likely */;
            *(uint64_u *)local_68 = 0;
            v13 = local_70;
        L_b60:
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            v5 = 0;
            v4 = local_60;
        } else {
            *(uint64_u *)a6 = 0;
            v5 = 1;
            v4 = local_60;
        }
    }
L_b5:
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return v5;
}
