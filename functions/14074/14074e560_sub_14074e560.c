/* sub_14074e560 @ 0x14074e560
 * 710 bytes, 44 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074e5b1 sub_140324c10
 *   0x14074e634 sub_1402d7bd0
 *   0x14074e658 sub_140324c10
 *   0x14074e693 sub_1402d7bd0
 *   0x14074e6b5 sub_140324c10
 *   0x14074e6f2 sub_1402d7bd0
 *   0x14074e714 sub_140324c10
 *   0x14074e751 sub_1402d7bd0
 *   0x14074e773 sub_140324c10
 *   0x14074e7b3 (indirect)
 *   0x14074e7ca sub_14075bc00
 * tail calls:
 *   sub_140750a80
 *   sub_14075c9a0
 * structure: 25 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14074e560(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14074e560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[8];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e560_0) == 492, "");

struct s_14074e560_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e560_3) == 112, "");

struct s_14074e560_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[182];
            uint8_t f0xce_8;
            uint8_t _pad_0xcf[5];
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[32];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e560_32) == 252, "");

struct s_14074e560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e560_33) == 492, "");

// 0x14074e560 sub_14074e560 (710 bytes)
// likely: that there is no result (heuristic)
void sub_14074e560(struct s_14074e560_0 *a1, uint64_t a2, uint32_t a3, struct s_14074e560_3 *a4)
{
    uint128_t xmm1; // = xmm1 at entry
    int32_t v1, v3, v4, v8, v9, v10, v12, v13, v14, v17, v18, v19, v22, v23, v24;
    uint64_t v2, v11, v15, v16, v20, v21, v25, v26;
    void *v5;
    struct s_14074e560_32 *v6;
    struct s_14074e560_33 *v7;
    int64_t v27;

    v1 = a1->f0x1dc_32;
    a1->f0x1d8_32 = 0;
    if (v1 <= -1) {
        a1->f0x1dc_32 = 0;
        v2 = a1->f0x1d0_64;
        if (v2 != 0) {
            a1->f0x1d0_64 = sub_140324c10(v2, 0, 8) /* likely */;
            a2 = __clobbered_rdx;
        }
    }
    v3 = 0;
    for (;;) {
        if (v3 < 0) break;
        v4 = a4->f0x8_32;
        if (v3 >= v4) break;
        v5 = (void *)a4->f0x0_64;
        v6 = *(ptr_u *)(v5 + ((int64_t)v3 << 3));
        if ((v6->f0xf8_8 & 0x10) == 0) {
            if ((v6->f0x10_64 & 0x2000000000000000) != 0) {
                v3 = v3 + 1;
                continue;
            }
            v7 = *(ptr_u *)&g_1424ffc98;
            v8 = v7->f0x1e8_32;
            if (v8 > 0) {
                if (v8 > 1) {
                    if (v8 <= 2) goto L_14074e6d2;
                    if (v8 > 3) goto L_14074e78b;
                    goto L_14074e731;
                }
            } else if (v6->f0xce_8 == 1) {
                v9 = v4 + 1;
                a4->f0x8_32 = v9;
                v10 = a4->f0xc_32;
                if (v9 <= v10) {
                    a2 = (uint32_t)v10;
                } else {
                    v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
                    a4->f0xc_32 = v11;
                    v5 = (void *)a4->f0x0_64;
                    if (v5 != NULL || (int32_t)v11 >= 1) {
                        v5 = (void *)sub_140324c10(v5, (uint32_t)(v11 << 3), 8) /* likely */;
                        a4->f0x0_64 = (uint64_t)v5;
                        a2 = __clobbered_rdx;
                    } else {
                        a2 = __clobbered_rdx;
                    }
                }
                *(ptr_u *)(v5 + ((int64_t)v4 << 3)) = v6;
                v3 = v3 + 1;
                continue;
            }
            if (v6->f0xce_8 == 2) {
                v12 = a4->f0x28_32;
                v13 = a4->f0x2c_32;
                v14 = v12 + 1;
                a4->f0x28_32 = v14;
                if (v14 <= v13) {
                    a2 = (uint32_t)v13;
                } else {
                    v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
                    a4->f0x2c_32 = v15;
                    v16 = a4->f0x20_64;
                    if (v16 != 0 || (int32_t)v15 >= 1) {
                        a4->f0x20_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                        a2 = __clobbered_rdx;
                    } else {
                        a2 = __clobbered_rdx;
                    }
                }
                *(ptr_u *)(a4->f0x20_64 + ((int64_t)v12 << 3)) = v6;
                v3 = v3 + 1;
                continue;
            }
        L_14074e6d2:
            if (v6->f0xce_8 == 3) {
                v17 = a4->f0x48_32;
                v18 = a4->f0x4c_32;
                v19 = v17 + 1;
                a4->f0x48_32 = v19;
                if (v19 <= v18) {
                    a2 = (uint32_t)v18;
                } else {
                    v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 8);
                    a4->f0x4c_32 = v20;
                    v21 = a4->f0x40_64;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        a4->f0x40_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                        a2 = __clobbered_rdx;
                    } else {
                        a2 = __clobbered_rdx;
                    }
                }
                *(ptr_u *)(a4->f0x40_64 + ((int64_t)v17 << 3)) = v6;
                v3 = v3 + 1;
                continue;
            }
        L_14074e731:
            if (v6->f0xce_8 == 4) {
                v22 = a4->f0x68_32;
                v23 = a4->f0x6c_32;
                v24 = v22 + 1;
                a4->f0x68_32 = v24;
                if (v24 <= v23) {
                    a2 = (uint32_t)v23;
                } else {
                    v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 8);
                    a4->f0x6c_32 = v25;
                    v26 = a4->f0x60_64;
                    if (v26 != 0 || (int32_t)v25 >= 1) {
                        a4->f0x60_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                        a2 = __clobbered_rdx;
                    } else {
                        a2 = __clobbered_rdx;
                    }
                }
                *(ptr_u *)(a4->f0x60_64 + ((int64_t)v22 << 3)) = v6;
                v3 = v3 + 1;
                continue;
            }
        L_14074e78b:
            if (((v6->f0xf8_32 >> 5) & 1) == v7->f0x1e4_32) {
                sub_14075bc00(v6, a2, a3, a4);
                a2 = __clobbered_rdx;
                v3 = v3 + 1;
                continue;
            }
            if ((uint32_t)VCALL(v6, 94)(v6, insert128(xmm1, as_u32(as_f32((uint32_t)xmm1) * v6->f0xd4_f32), 0, 32), a3, v5) /* likely */ != 1) {
                a2 = __clobbered_rdx;
                v3 = v3 + 1;
                continue;
            }
            v27 = __clobbered_rdx;
            sub_14075bc00(v6, v27, a3, a4);
            a2 = __clobbered_rdx;
        }
        v3 = v3 + 1;
    }
    if (a1->f0x1e8_32 != 1) {
        sub_14075c9a0(a1, __noarg, a3); return;
    }
    sub_140750a80(a1, a4); return;
}
