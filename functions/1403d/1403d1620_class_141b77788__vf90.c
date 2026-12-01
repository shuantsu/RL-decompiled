/* class_141b77788::vf90 @ 0x1403d1620
 * name: class_141b77788::vf90 (vtable); C name class_141b77788__vf90
 * 658 bytes, 38 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d1658 sub_1403ddde0
 *   0x1403d169c sub_1403ddde0
 *   0x1403d16ca sub_1403d9be0
 *   0x1403d16fd _wcsicmp (import)
 *   0x1403d1737 sub_1403a6150
 *   0x1403d17fb sub_1403ab3f0
 *   0x1403d182d sub_140396550
 *   0x1403d1842 sub_140324820
 *   0x1403d1853 sub_140324820
 *   0x1403d1882 sub_1403d7f10
 * structure: 22 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b739d8 u"None"
 *   0x141b739f0 u"%s: unresolved reference to '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141b77788 (slot 90, overrides class_141b77418::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b77788 vtable_141b77788 [code]
 * interface:
 *   signature: i64@rax class_141b77788__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b77788; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403d1620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403d1620_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403d1620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d1620_32) == 88, "");

struct s_1403d1620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* pointer */
    uint8_t _pad_0x2e8[56];
    uint64_t f0x320_64;
    uint32_t f0x328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d1620_33) == 812, "");

struct s_1403d1620_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d1620_34) == 8, "");

struct s_1403d1620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d1620_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d1620_35) == 88, "");

struct s_1403d1620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403d1620_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d1620_36) == 136, "");

struct s_1403d1620_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d1620_37) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d1620 class_141b77788__vf90 (658 bytes)
// likely: the result (heuristic)
uint64_t class_141b77788__vf90(struct class_141b77788 *this, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1403963c0_0 *v1;
    struct s_1403d1620_32 *v2, *v3;
    uint64_t v4, v5, v6, v8, v10, v15, v19, v22, v23, v24;
    struct s_1403d1620_33 *v7;
    int32_t v9, v13;
    uint32_t v11, v20;
    void *v12, *v14, *v17;
    struct s_1403d1620_35 *v16;
    struct s_1403d1620_36 *v18;
    struct s_1403d1620_37 *v21;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1403963c0_0 *)a6;
    if ((uint32_t)sub_1403ddde0(this, (uint8_t)a4, v1) != 0) {
        v2 = (struct s_1403d1620_32 *)a5;
        v3 = v2;
        while (v3 != NULL) {
            if (!((v3->f0x10_32 >> 9) & 1)) goto continue_1403d168a;
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            v4 = sub_1403d9be0(a2, &local_48, 1);
            v5 = local_48;
            if (v4 != 0) {
                v6 = *(uint32_u *)local_40 != 0 ? v5 : (uint64_t)&g_141a682c0;
                if ((uint32_t)_wcsicmp(v6, u"None") /* likely */ != 0) {
                    v7 = (struct s_1403d1620_33 *)v3->f0x50_64;
                    if (v7 != NULL) {
                        v8 = *(uint64_u *)sub_1403a6150(&local_58, v6, 0);
                        v9 = v7->f0x328_32;
                        if (v9 != 0) {
                            v10 = v7->f0x320_64;
                            v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)v7 + 792 : 0) | v10) + ((((int64_t)v9 - 1) & (int32_t)v8) << 2));
                            v12 = (void *)v7->f0x2e0_64;
                            v13 = v11;
                            while (v13 != -1) {
                                v14 = v12 + (int64_t)v13 * 24;
                                if (*(uint64_u *)v14 != v8) goto continue_1403d1790;
                                v15 = v14 == NULL ? 0 : (uint64_t)v14 + 8;
                                if (v15 == 0) break;
                                v16 = *(ptr_u *)v15;
                                v17 = (void *)this->f0xc8_64;
                                if (v17 != NULL) {
                                    v18 = (struct s_1403d1620_36 *)v16->f0x50_64;
                                    if (v18 == NULL) break;
                                    while (v18 != v17) {
                                        v18 = (struct s_1403d1620_36 *)v18->f0x80_64;
                                        if (v18 == NULL) {
                                            *(uint64_u *)a3 = 0;
                                            goto L_b26;
                                        }
                                    }
                                }
                                v19 = *(uint64_u *)v15;
                                goto L_b25;
                            continue_1403d1790:
                                v20 = *(uint32_u *)(v14 + 16);
                                v13 = v20;
                            }
                        }
                        *(uint64_u *)a3 = 0;
                        goto L_b26;
                    }
                    v19 = 0;
                L_b25:
                    *(uint64_u *)a3 = v19;
                    if (v19 != 0) goto L_b32;
                L_b26:
                    if ((*(uint8_t *)shadow_3 & 4) == 0) {
                        v4 = 0;
                    } else {
                        v21 = (struct s_1403d1620_37 *)sub_1403ab3f0(this, &local_58, 0);
                        if (v21->f0x8_32 == 0) {
                            v22 = (uint64_t)&g_141a682c0;
                        } else {
                            v22 = v21->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"%s: unresolved reference to '%s'", v22, shadow_1) /* likely */;
                        local_50 = 0;
                        v23 = local_58;
                        if (v23 == 0) {
                            v4 = 0;
                        } else {
                            sub_140324820(v23) /* likely */;
                            v4 = 0;
                        }
                    }
                } else {
                    *(uint64_u *)a3 = 0;
                }
            }
        L_b32:
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
            return v4;
        continue_1403d168a:
            v3 = (struct s_1403d1620_32 *)v3->f0x40_64;
        }
        if ((uint32_t)sub_1403ddde0(this, (uint8_t)a4, v1) != 0) {
            local_58 = (uint64_t)a2;
            v24 = sub_1403d7f10(this, v2, this->f0xc8_64, a4, &local_58, a3);
            v4 = (uint32_t)v24 == 0 ? 0 : local_58;
        } else {
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
