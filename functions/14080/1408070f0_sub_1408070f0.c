/* sub_1408070f0 @ 0x1408070f0
 * 474 bytes, 31 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140807125 sub_14043c8f0
 *   0x14080717c sub_1405b7a40
 *   0x140807188 sub_1405bb5d0
 *   0x1408071db sub_14072ec30
 *   0x1408071f6 sub_14072ec30
 * structure: 16 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424f7e20 g_1424f7e20 read|write 8
 *   0x1424fe9e0 g_1424fe9e0 write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408070f0()  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408070f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408070f0_32) == 144, "");

struct s_1408070f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408070f0_34 * */
    uint8_t _pad_0x58[584];
    uint64_t f0x2a0_64; /* struct s_14072ec30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408070f0_33) == 680, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408070f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408070f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408070f0_34) == 136, "");

struct s_14072ec30_1; /* likely: accessed elsewhere (types.h) */

struct s_1408070f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408070f0_35) == 1228, "");

// 0x1408070f0 sub_1408070f0 (474 bytes)
// likely: that there is no result (heuristic)
void sub_1408070f0(void)
{
    uint32_t v1, v3, v6;
    struct s_1408070f0_33 *v2;
    struct s_1408070f0_32 *v4;
    int32_t v5, v7, v13, v15, v16, v17;
    void *v8, *v11;
    struct s_1408070f0_34 *v9;
    struct s_14072ec30_1 *v10;
    struct s_1408070f0_35 *v12;
    uint64_t v14;
    bool v18;
    uint32_t local_48;
    uint8_t local_44[8];
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_48 = 0xffffffff;
    local_30 = (uint64_t)shadow_0;
    *(uint64_u *)local_44 = 0;
    local_28 = (uint64_t)shadow_0;
    local_3c = 0;
    local_38 = 0;
    sub_14043c8f0(&local_48);
    v1 = *(uint32_u *)&local_44[4];
    if (v1 != 0) {
        *(uint64_u *)&g_1424fe9e0 = 0;
        return;
    }
    v2 = (struct s_1408070f0_33 *)local_38;
    v3 = *(uint32_u *)&g_1423c1738;
    v4 = *(ptr_u *)&g_1424ffc98;
    v5 = *(uint32_u *)local_44;
    v6 = v1;
    v7 = local_48;
    do {
        if (v2 != NULL) {
            if (*(uint64_u *)&g_1424f7e20 == 0) {
                *(uint64_u *)&g_1424f7e20 = sub_1405b7a40(u"Engine");
                sub_1405bb5d0();
                v4 = *(ptr_u *)&g_1424ffc98;
                v3 = *(uint32_u *)&g_1423c1738;
            }
            v8 = *(ptr_u *)&g_1424f7e20;
            if (v8 != NULL) {
                v9 = (struct s_1408070f0_34 *)v2->f0x50_64;
                if (v9 == NULL) goto L_b13;
                while (v9 != v8) {
                    v9 = (struct s_1408070f0_34 *)v9->f0x80_64;
                    if (v9 == NULL) goto L_b13;
                }
            }
            v10 = (struct s_14072ec30_1 *)v2->f0x2a0_64;
            if (v10 != NULL) {
                sub_14072ec30(v4, v10, 0, 1);
                v4 = *(ptr_u *)&g_1424ffc98;
            }
            sub_14072ec30(v4, v2, 0, 1);
            v4 = *(ptr_u *)&g_1424ffc98;
            v3 = *(uint32_u *)&g_1423c1738;
        }
    L_b13:
        v11 = (void *)v4->f0x78_64;
        v12 = *(ptr_u *)(v11 + ((int64_t)v5 << 3));
        v13 = v12->f0x68_32;
        if (v6 != 0) break;
        v14 = v7;
        for (;;) {
            for (;;) {
                if (v12->f0x4c8_32 == 0 || v3 != 0) {
                    v15 = v7 + 1;
                    v14 = v14 + 1;
                    if (v15 < v13) {
                        v7 = v15;
                        goto L_b23;
                    }
                    v7 = v15;
                }
                v16 = v5 + 1;
                if (v16 >= (int32_t)v4->f0x80_32) {
                    v6 = 1;
                    v2 = NULL;
                    v5 = 0;
                    v7 = 0;
                    goto break_b26;
                }
                v12 = *(ptr_u *)(v11 + ((int64_t)v16 << 3));
                v17 = v12->f0x68_32;
                if (v12->f0x4c8_32 != 0 && v3 == 0) {
                    v13 = v17;
                    v5 = v16;
                    break;
                }
                v18 = (uint64_t)v12 != v4->f0x88_64;
                if (v18 >= v17) {
                    v7 = v18;
                    v14 = v18;
                    v13 = v17;
                    v5 = v16;
                    break;
                }
                v14 = v18;
                v7 = v18;
                v13 = v17;
                v5 = v16;
            L_b23:
                v2 = *(ptr_u *)(v12->f0x60_64 + (v14 << 3));
                if (v2 != NULL) goto break_b26;
            }
        }
    break_b26:;
    } while (v6 == 0);
    *(uint64_u *)&g_1424fe9e0 = 0;
    return;
}
