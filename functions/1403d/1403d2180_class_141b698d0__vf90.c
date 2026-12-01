/* class_141b698d0::vf90 @ 0x1403d2180
 * name: class_141b698d0::vf90 (vtable); C name class_141b698d0__vf90
 * 1012 bytes, 69 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d21c3 sub_1403ddde0
 *   0x1403d21ec _wcsnicmp (import)
 *   0x1403d22ed sub_1403a6150
 *   0x1403d2310 sub_1403ad9a0
 *   0x1403d231c sub_1403ae6f0
 *   0x1403d235e sub_140300bd0
 *   0x1403d23b8 sub_140339260
 *   0x1403d23c4 sub_14033a3c0
 *   0x1403d2413 sub_140300bd0
 *   0x1403d2459 sub_140339120
 *   0x1403d2465 sub_14033a290
 *   0x1403d24a3 sub_140324c10
 *   0x1403d24c9 memcpy (import)
 *   0x1403d24d9 sub_1403c4d50
 *   0x1403d24f5 wcscmp (import)
 *   0x1403d250a sub_140324820
 *   0x1403d251e sub_140300bd0
 *   0x1403d253f wcstoul (import)
 *   0x1403d255a __security_check_cookie
 *   0x1403d257a __report_rangecheckfailure
 * structure: 38 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b76848 u"0x"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de370 g_1423de370 read|write 8
 *   0x1423de3d0 g_1423de3d0 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * class: class_141b698d0 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b698d0 vtable_141b698d0 [code]
 * interface:
 *   signature: i64@rax class_141b698d0__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b698d0; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403d2180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2180_32) == 124, "");

struct s_1403d2180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2180_33) == 124, "");

// 0x1403d2180 class_141b698d0__vf90 (1012 bytes)
// likely: the result (heuristic)
uint64_t class_141b698d0__vf90(struct class_141b698d0 *this, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v6, *v16, *v22;
    uint16_t v2, v4, v7, v8, v11;
    uint32_t v5, v23, v26;
    int64_t v9;
    int32_t v10, v14, v28;
    uint64_t v12, v13, v15, v18, v19, v20, v21, v25, v27, v29;
    struct s_1403d2180_32 *v17;
    struct s_1403d2180_33 *v24;
    uint8_t local_8a8[32];
    uint64_t local_888;
    uint8_t local_880[8];
    uint64_t local_878;
    uint64_t local_870;
    uint32_t local_868;
    uint64_t local_860;
    uint8_t local_858[2064];

    if ((uint32_t)sub_1403ddde0(this, a4, a6) == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return (uint64_t)a2;
    }
    if ((uint32_t)_wcsnicmp(a2, u"0x", 2) /* likely */ != 0) {
        v1 = a2;
        for (;;) {
            v2 = *(uint16_u *)v1;
            if (v2 != 45 && v2 != 43) break;
            v3 = v1 + 2;
            if ((uint64_t)v1 == 0xfffffffffffffffe) goto L_b22;
            v1 = v3;
        }
        for (;;) {
            if ((uint16_t)(*(uint16_u *)v1 - 48) > 9) {
                v3 = v1;
                break;
            }
            v3 = v1 + 2;
            if ((uint64_t)v1 == 0xfffffffffffffffe) break;
            v1 = v3;
        }
    } else {
        v3 = a2 + 4;
        if ((uint64_t)a2 != 0xfffffffffffffffc) {
            for (;;) {
                v4 = *(uint16_u *)v3;
                if (v4 < 48 || v4 > 57) {
                    if ((uint16_t)(v4 - 97) > 5) {
                        if ((uint16_t)(v4 - 65) > 5) {
                            v5 = 0;
                        } else {
                            v5 = (uint64_t)v4 - 55;
                        }
                    } else {
                        v5 = (uint64_t)v4 - 87;
                    }
                } else {
                    v5 = (uint64_t)v4 - 48;
                }
                if (v5 == 0 && v4 != 48) break;
                v6 = v3 + 2;
                if ((uint64_t)v3 == 0xfffffffffffffffe) {
                    v3 = v6;
                    break;
                }
                v3 = v6;
            }
        }
    }
L_b22:
    if (*(uint32_u *)&g_1423b8e18 != 0) {
        if (a2 != v3) goto L_b64;
        v7 = *(uint16_u *)v3;
        v8 = v7;
        v9 = 0;
        v10 = 0;
        while (v8 != 0) {
            if (v8 == 41 || v8 == 44 || v9 > 1023) break;
            *(uint16_u *)(local_8a8 + (v9 << 1) + 80) = v8;
            v10 = v10 + 1;
            v3 = v3 + 2;
            v11 = *(uint16_u *)v3;
            v8 = v11;
            v9 = v9 + 1;
        }
        v12 = (int64_t)v10 << 1;
        if (v12 > 2049) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint16_u *)(local_8a8 + v12 + 80) = 0;
        sub_1403a6150(&local_878, local_858, 0);
        if (local_878 == 0) {
            return 0;
        }
        v13 = *(uint64_u *)&g_142471e78;
        if (v13 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v13 = *(uint64_u *)&g_142471e78;
        }
        local_870 = v13;
        local_868 = 0xffffffff;
        local_860 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_870);
        for (;;) {
        continue_b35:
            v14 = local_868;
            if (v14 < 0 || v14 >= *(int32_u *)&g_1424f1f68) {
                return 0;
            }
            v15 = (int64_t)v14 << 3;
            v16 = *(ptr_u *)&g_1424f1f60;
            v17 = *(ptr_u *)(v16 + v15);
            if (v17 != NULL) {
                v18 = *(uint64_u *)&g_1423de370;
                if (v18 == 0) {
                    *(uint64_u *)&g_1423de370 = sub_140339260(u"Core");
                    sub_14033a3c0();
                    v18 = *(uint64_u *)&g_1423de370;
                    v16 = *(ptr_u *)&g_1424f1f60;
                }
                if (v17->f0x50_64 == v18) {
                    v19 = v17->f0x70_64;
                    v20 = v19 + ((int64_t)(int32_t)v17->f0x78_32 << 3);
                    if (v19 >= v20) {
                        sub_140300bd0(&local_870);
                        continue;
                    }
                    v21 = local_878;
                    v22 = (void *)v19;
                    while (*(uint64_u *)v22 != v21) {
                        v22 = v22 + 8;
                        if ((uint64_t)v22 >= v20) {
                            sub_140300bd0(&local_870);
                            goto continue_b35;
                        }
                    }
                    v23 = (uint32_t)(((uint64_t)v22 - v19) >> 3);
                    if (v23 == -1) {
                        sub_140300bd0(&local_870);
                        continue;
                    }
                    *(uint32_u *)a3 = v23;
                    return (uint64_t)v3;
                }
            }
            v24 = *(ptr_u *)(v16 + v15);
            if (v24 == NULL) {
                sub_140300bd0(&local_870);
            } else {
                v25 = *(uint64_u *)&g_1423de3d0;
                if (v25 == 0) {
                    *(uint64_u *)&g_1423de3d0 = sub_140339120(u"Core");
                    sub_14033a290();
                    v25 = *(uint64_u *)&g_1423de3d0;
                }
                if (v24->f0x50_64 != v25) {
                    sub_140300bd0(&local_870);
                } else {
                    if (v24->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v24 + 72, &local_888);
                        v26 = *(uint32_u *)local_880;
                        v27 = local_888;
                    } else {
                        local_888 = 0;
                        *(uint32_u *)local_880 = 16;
                        *(uint32_u *)&local_880[4] = 16;
                        v27 = sub_140324c10(0, 32, 8) /* likely */;
                        local_888 = v27;
                        v28 = *(uint32_u *)local_880;
                        if (v28 == 0) {
                            v26 = v28;
                        } else {
                            memcpy(v27, u"<uninitialized>", (int64_t)v28 << 1) /* likely */;
                            v26 = *(uint32_u *)local_880;
                            v27 = local_888;
                        }
                    }
                    v29 = wcscmp(local_858, v26 != 0 ? v27 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_880 = 0;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                        local_888 = 0;
                    }
                    if ((uint32_t)v29 == 0) break;
                    sub_140300bd0(&local_870);
                }
            }
        }
        if (v24->f0x78_32 == 0) {
            a2 = (void *)&g_141a682c0;
        } else {
            a2 = (void *)v24->f0x70_64;
        }
    }
    if (a2 == v3) {
        return 0;
    }
L_b64:
    *(uint32_u *)a3 = (uint32_t)wcstoul(a2, 0, 0) /* likely */;
    a2 = v3;
    return (uint64_t)a2;
}
