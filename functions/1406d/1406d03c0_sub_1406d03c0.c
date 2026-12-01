/* sub_1406d03c0 @ 0x1406d03c0
 * 474 bytes, 33 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d040f sub_14043c8f0
 *   0x1406d0465 sub_140994020
 *   0x1406d0471 sub_14099b9d0
 *   0x1406d04b6 sub_1409a3cc0
 * structure: 16 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425001d0 g_1425001d0 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c74a18 slot 98, class_141c79d88 slot 98, class_141e151f8 slot 98, class_141e67020 slot 98, class_141ebaac8 slot 98
 * vtable slots:
 *   slot 98 of 0x141c74a18 vtable_141c74a18 [code]
 *   slot 98 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 98 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 98 of 0x141e67020 vtable_141e67020 [code]
 *   slot 98 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void sub_1406d03c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79d88::vf78 at 0x1406f5bc4, through class_141c79d88::vf98
 */
struct s_1406d03c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d03c0_0) == 1108, "");

struct s_1406d03c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d03c0_32) == 144, "");

struct s_1406d03c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406d03c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d03c0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406d03c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406d03c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d03c0_34) == 136, "");

struct s_1406d03c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d03c0_35) == 1228, "");

// 0x1406d03c0 sub_1406d03c0 (474 bytes)
// likely: that there is no result (heuristic)
void sub_1406d03c0(struct s_1406d03c0_0 *a1)
{
    uint32_t v1, v3, v6;
    struct s_1406d03c0_33 *v2;
    struct s_1406d03c0_32 *v4;
    int32_t v5, v7, v12, v14, v15, v16;
    void *v8, *v10;
    struct s_1406d03c0_34 *v9;
    struct s_1406d03c0_35 *v11;
    uint64_t v13;
    bool v17;
    uint32_t local_48;
    uint8_t local_44[8];
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((a1->f0x450_32 & 0x2000000) == 0) {
        return;
    }
    local_48 = 0xffffffff;
    local_30 = (uint64_t)shadow_0;
    local_28 = (uint64_t)shadow_0;
    *(uint64_u *)local_44 = 0;
    local_3c = 0;
    local_38 = 0;
    sub_14043c8f0(&local_48);
    v1 = *(uint32_u *)&local_44[4];
    if (v1 != 0) {
        a1->f0x450_32 = a1->f0x450_32 & 0xfdffffff;
        return;
    }
    v2 = (struct s_1406d03c0_33 *)local_38;
    v3 = *(uint32_u *)&g_1423c1738;
    v4 = *(ptr_u *)&g_1424ffc98;
    v5 = *(uint32_u *)local_44;
    v6 = v1;
    v7 = local_48;
    do {
        if (v2 != NULL) {
            if (*(uint64_u *)&g_1425001d0 == 0) {
                *(uint64_u *)&g_1425001d0 = sub_140994020(u"Engine");
                sub_14099b9d0();
                v3 = *(uint32_u *)&g_1423c1738;
                v4 = *(ptr_u *)&g_1424ffc98;
            }
            v8 = *(ptr_u *)&g_1425001d0;
            if (v8 == NULL) {
                sub_1409a3cc0(v2);
                v4 = *(ptr_u *)&g_1424ffc98;
                v3 = *(uint32_u *)&g_1423c1738;
            } else {
                v9 = (struct s_1406d03c0_34 *)v2->f0x50_64;
                if (v9 != NULL) {
                    while (v9 != v8) {
                        v9 = (struct s_1406d03c0_34 *)v9->f0x80_64;
                        if (v9 == NULL) goto L_b13;
                    }
                    sub_1409a3cc0(v2);
                    v4 = *(ptr_u *)&g_1424ffc98;
                    v3 = *(uint32_u *)&g_1423c1738;
                }
            }
        }
    L_b13:
        v10 = (void *)v4->f0x78_64;
        v11 = *(ptr_u *)(v10 + ((int64_t)v5 << 3));
        v12 = v11->f0x68_32;
        if (v6 != 0) break;
        v13 = v7;
        for (;;) {
            for (;;) {
                if (v11->f0x4c8_32 == 0 || v3 != 0) {
                    v14 = v7 + 1;
                    v13 = v13 + 1;
                    if (v14 < v12) {
                        v7 = v14;
                        goto L_b23;
                    }
                    v7 = v14;
                }
                v15 = v5 + 1;
                if (v15 >= (int32_t)v4->f0x80_32) {
                    v6 = 1;
                    v2 = NULL;
                    v5 = 0;
                    v7 = 0;
                    goto break_b26;
                }
                v11 = *(ptr_u *)(v10 + ((int64_t)v15 << 3));
                v16 = v11->f0x68_32;
                if (v11->f0x4c8_32 != 0 && v3 == 0) {
                    v12 = v16;
                    v5 = v15;
                    break;
                }
                v17 = (uint64_t)v11 != v4->f0x88_64;
                if (v17 >= v16) {
                    v7 = v17;
                    v13 = v17;
                    v12 = v16;
                    v5 = v15;
                    break;
                }
                v13 = v17;
                v7 = v17;
                v12 = v16;
                v5 = v15;
            L_b23:
                v2 = *(ptr_u *)(v11->f0x60_64 + (v13 << 3));
                if (v2 != NULL) goto break_b26;
            }
        }
    break_b26:;
    } while (v6 == 0);
    a1->f0x450_32 = a1->f0x450_32 & 0xfdffffff;
    return;
}
