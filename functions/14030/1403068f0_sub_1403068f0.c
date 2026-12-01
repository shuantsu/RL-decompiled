/* sub_1403068f0 @ 0x1403068f0
 * 586 bytes, 38 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140306918 sub_140338f40
 *   0x140306924 sub_14033a0d0
 *   0x140306966 sub_140300bd0
 *   0x1403069dc sub_1403ad9a0
 *   0x1403069e8 sub_1403ae6f0
 *   0x140306a74 sub_1403a6150
 *   0x140306abb sub_1403ad9a0
 *   0x140306ac7 sub_1403ae6f0
 * structure: 22 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i64@rax sub_1403068f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403068f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_32) == 20, "");

struct s_1403068f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_33) == 24, "");

struct s_1403068f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403068f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_34) == 88, "");

struct s_1403068f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403068f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_35) == 136, "");

struct s_1403068f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_36) == 60, "");

struct s_1403068f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_37) == 8, "");

struct s_1403068f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_38) == 24, "");

struct s_1403068f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403068f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_39) == 88, "");

struct s_1403068f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403068f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403068f0_40) == 136, "");

// 0x1403068f0 sub_1403068f0 (586 bytes)
// likely: the result (heuristic)
uint64_t sub_1403068f0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v4, v11, v14, v17, v19;
    uint32_t v2, v9;
    int32_t v3, v8, v10, v18;
    void *v5, *v6, *v7;
    struct s_1403068f0_33 *v12;
    struct s_1403068f0_35 *v13;
    struct s_1403068f0_36 *v15;
    struct s_1403068f0_37 *v16;
    struct s_1403068f0_38 *v20;
    struct s_1403068f0_40 *v21;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(uint64_u *)&g_1423de378;
    if (v1 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(uint64_u *)&g_1423de378;
    }
    v2 = *(uint32_u *)&g_1423c1718;
    local_38 = v1;
    local_30 = 0xffffffff;
    local_28 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v3 = local_30;
    v4 = local_28 | 0x200;
    v5 = (void *)local_38;
    v6 = *(ptr_u *)&g_1424f1f60;
    v7 = *(ptr_u *)&g_142471e78;
    if (v3 < 0) {
        v8 = v3;
    } else if (v3 >= *(int32_u *)&g_1424f1f68) {
        v8 = v3;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v6 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
        v8 = v3;
    } else {
        v9 = v3;
        for (;;) {
            v10 = v9 + 1;
            if (v10 >= *(int32_u *)&g_1424f1f68) {
                v8 = v10;
                break;
            }
            v11 = (int64_t)v10 << 3;
            v12 = *(ptr_u *)(v6 + v11);
            if (v12 == NULL || (v12->f0x10_64 & v4) != 0) {
                v9 = v10;
                continue;
            }
            if (v7 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(ptr_u *)&g_142471e78;
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            if (v5 == v7 || v5 == NULL) {
                v8 = v10;
                break;
            }
            v13 = *(ptr_u *)(*(uint64_u *)(v6 + v11) + 80);
            if (v13 == NULL) {
                v9 = v10;
                continue;
            }
            for (;;) {
                if (v13 == v5) {
                    v8 = v10;
                    goto break_b16;
                }
                v13 = (struct s_1403068f0_35 *)v13->f0x80_64;
                if (v13 == NULL) {
                    v9 = v10;
                    break;
                }
            }
        }
    }
break_b16:
    for (;;) {
    break_b17:
        if (v8 < 0) {
            return 0;
        }
        if (v8 >= *(int32_u *)&g_1424f1f68) {
            return 0;
        }
        v14 = (int64_t)v8 << 3;
        v15 = *(ptr_u *)(v6 + v14);
        if (v15->f0x38_32 == -1) {
            v16 = (struct s_1403068f0_37 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
            v6 = *(ptr_u *)&g_1424f1f60;
            v7 = *(ptr_u *)&g_142471e78;
        } else {
            v16 = (void *)v15 + 72;
        }
        if (v16->f0x0_64 == a2) {
            v17 = *(uint64_u *)(v6 + v14);
            break;
        }
        for (;;) {
            v18 = v8 + 1;
            if (v18 >= *(int32_u *)&g_1424f1f68) {
                v8 = v18;
                break;
            }
            v19 = (int64_t)v18 << 3;
            v20 = *(ptr_u *)(v6 + v19);
            if (v20 == NULL || (v20->f0x10_64 & v4) != 0) {
                v8 = v18;
                continue;
            }
            if (v7 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(ptr_u *)&g_142471e78;
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            if (v5 == v7 || v5 == NULL) {
                v8 = v18;
                break;
            }
            v21 = *(ptr_u *)(*(uint64_u *)(v6 + v19) + 80);
            if (v21 == NULL) {
                v8 = v18;
                continue;
            }
            for (;;) {
                if (v21 == v5) {
                    v8 = v18;
                    goto break_b17;
                }
                v21 = (struct s_1403068f0_40 *)v21->f0x80_64;
                if (v21 == NULL) {
                    v8 = v18;
                    break;
                }
            }
        }
    }
    return v17;
}
