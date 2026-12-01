/* sub_1405727f0 @ 0x1405727f0
 * 482 bytes, 33 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140572834 sub_14043c8f0
 *   0x14057287a sub_140582490
 * tail calls:
 *   sub_140561c30
 * structure: 17 ifs, 0 switches, 5 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1405727f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140561c30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140561c30_0; /* likely: accessed elsewhere (types.h) */

struct s_140561c30_2; /* likely: accessed elsewhere (types.h) */

struct s_1405727f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1405727f0_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1405727f0_33 * */
    uint8_t _pad_0x58[560];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[20];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[4];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405727f0_32) == 704, "");

struct s_1405727f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405727f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405727f0_33) == 136, "");

struct s_1405727f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405727f0_34) == 144, "");

struct s_1405727f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405727f0_35) == 1228, "");

// 0x1405727f0 sub_1405727f0 (482 bytes)
// likely: the result (heuristic)
int32_t sub_1405727f0(struct s_140561c30_0 *a1, struct s_140561c30_0 *a2, struct s_140561c30_2 *a3)
{
    uint32_t v1, v3, v5;
    struct s_1405727f0_32 *v2, *v10;
    int32_t v4, v6, v14, v16, v17, v18;
    bool v7, v19;
    uint64_t v8, v15;
    struct s_1405727f0_33 *v9;
    struct s_1405727f0_34 *v11;
    void *v12;
    struct s_1405727f0_35 *v13;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    local_58 = 0xffffffff;
    local_40 = (uint64_t)shadow_3;
    *(uint64_u *)local_54 = 0;
    local_38 = (uint64_t)shadow_3;
    local_4c = 0;
    local_48 = 0;
    sub_14043c8f0(&local_58);
    v1 = *(uint32_u *)&local_54[4];
    if (v1 != 0) {
        return sub_140561c30(a1, a2, a3);
    }
    v2 = (struct s_1405727f0_32 *)local_48;
    v3 = *(uint32_u *)&g_1423c1738;
    v4 = *(uint32_u *)local_54;
    v5 = v1;
    v6 = local_58;
    do {
        v7 = v2 == NULL;
        if (!v7) {
            v8 = sub_140582490();
            if (v8 != 0) {
                v9 = (struct s_1405727f0_33 *)v2->f0x50_64;
                if (v9 == NULL) goto L_1405728ef;
                while ((uint64_t)v9 != v8) {
                    v9 = (struct s_1405727f0_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto L_1405728ef;
                }
            }
            if (!v7 && !((v2->f0x10_32 >> 25) & 1)) {
                v10 = v2;
                while (((uint64_t)v10->f0x10_32 & 0x600) == 0) {
                    v10 = (struct s_1405727f0_32 *)v10->f0x40_64;
                    if (v10 == NULL) {
                        v2->f0x288_32 = v2->f0x288_32 & 0xfffffffd;
                        v2->f0x2bc_32 = 0x989680;
                        v2->f0x2a0_64 = 0;
                        v2->f0x2a8_64 = 0;
                        v2->f0x2b0_64 = 0;
                        break;
                    }
                }
            }
        L_1405728ef:
            v3 = *(uint32_u *)&g_1423c1738;
        }
        v11 = *(ptr_u *)&g_1424ffc98;
        v12 = (void *)v11->f0x78_64;
        v13 = *(ptr_u *)(v12 + ((int64_t)v4 << 3));
        v14 = v13->f0x68_32;
        if (v5 != 0) break;
        v15 = v6;
        for (;;) {
            for (;;) {
                if (v13->f0x4c8_32 == 0 || v3 != 0) {
                    v16 = v6 + 1;
                    v15 = v15 + 1;
                    if (v16 < v14) {
                        v6 = v16;
                        goto L_b25;
                    }
                    v6 = v16;
                }
                v17 = v4 + 1;
                if (v17 >= (int32_t)v11->f0x80_32) {
                    v5 = 1;
                    v2 = NULL;
                    v4 = 0;
                    v6 = 0;
                    goto break_b28;
                }
                v13 = *(ptr_u *)(v12 + ((int64_t)v17 << 3));
                v18 = v13->f0x68_32;
                if (v13->f0x4c8_32 != 0 && v3 == 0) {
                    v14 = v18;
                    v4 = v17;
                    break;
                }
                v19 = (uint64_t)v13 != v11->f0x88_64;
                if (v19 >= v18) {
                    v6 = v19;
                    v15 = v19;
                    v14 = v18;
                    v4 = v17;
                    break;
                }
                v15 = v19;
                v6 = v19;
                v14 = v18;
                v4 = v17;
            L_b25:
                v2 = *(ptr_u *)(v13->f0x60_64 + (v15 << 3));
                if (v2 != NULL) goto break_b28;
            }
        }
    break_b28:;
    } while (v5 == 0);
    return sub_140561c30(a1, a2, a3);
}
