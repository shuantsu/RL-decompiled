/* sub_140bc5880 @ 0x140bc5880
 * 491 bytes, 25 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc58aa sub_140bc9cf0
 *   0x140bc58b8 sub_1403ada40
 *   0x140bc58ec sub_1403b9410
 *   0x140bc5900 sub_140bca3f0
 *   0x140bc590e sub_1403ada40
 *   0x140bc5942 sub_1403b9410
 *   0x140bc59eb sub_140bc1970
 *   0x140bc5a34 sub_140bca520
 * structure: 13 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140bc5880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc5880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5880_1) == 12, "");

struct s_140bc5880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140bc5880_33 * */
    uint64_t f0x70_64; /* struct s_140bca520_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5880_0) == 120, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc5880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5880_32) == 68, "");

struct s_140bc5880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5880_33) == 108, "");

struct s_140bc5880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5880_34) == 164, "");

struct s_140bca520_2; /* likely: accessed elsewhere (types.h) */

struct s_140bca520_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc5880 sub_140bc5880 (491 bytes)
// likely: that there is no result (heuristic)
void sub_140bc5880(struct s_140bc5880_0 *a1, struct s_140bc5880_1 *a2)
{
    struct s_1403b9410_0 *v1;
    bool v2;
    struct s_140bc5880_0 *v3, *v5;
    struct s_1403b9410_0 *v4;
    void *v6, *v10, *v11;
    uint64_t v7;
    struct s_140bc5880_32 *v8, *v14;
    struct s_140bc5880_33 *v9;
    int32_t v12;
    struct s_140bc5880_34 *v13;
    int64_t v15;
    uint128_t v16;
    uint32_t v17;
    struct s_140bca520_2 *v18;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (struct s_1403b9410_0 *)sub_140bc9cf0();
    v2 = (uint64_t)a1 != 0xffffffffffffffff;
    if (v2) {
        v3 = a1;
    } else {
        v3 = (struct s_140bc5880_0 *)sub_1403ada40();
    }
    a1->f0x68_64 = sub_1403b9410(v1, v3, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    shadow_0 = 0;
    v4 = (struct s_1403b9410_0 *)sub_140bca3f0();
    if (v2) {
        v5 = a1;
    } else {
        v5 = (struct s_140bc5880_0 *)sub_1403ada40();
    }
    a1->f0x70_64 = sub_1403b9410(v4, v5, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v6 = (void *)a2->f0x0_64;
    v7 = (int64_t)(int32_t)a2->f0x8_32 * 104 + (uint64_t)v6;
    if ((uint64_t)v6 == v7) {
        return;
    }
    v8 = v6 + 16;
    do {
        v9 = (struct s_140bc5880_33 *)a1->f0x68_64;
        v10 = (void *)v9->f0x60_64;
        v11 = v10 + ((int64_t)(int32_t)v9->f0x68_32 << 3);
        v12 = v8->f0x40_32;
        while (v10 != v11) {
            v13 = *(ptr_u *)v10;
            if ((uint32_t)v12 != v13->f0xa0_32) goto continue_140bc59d4;
            if (v12 >= 1) {
                v14 = v8;
                v15 = 0;
                do {
                    if (*(uint64_u *)((void *)v14 + ((uint64_t)v13 + 96 - (uint64_t)v8)) != v14->f0x0_64) goto continue_140bc59d4;
                    v15 = v15 + 1;
                    v14 = (void *)v14 + 8;
                } while (v15 < v12);
            }
            if (v13 == NULL) break;
            shadow_0 = (uint64_t)v13;
            goto L_b17;
        continue_140bc59d4:
            v10 = v10 + 8;
        }
        sub_140bc1970(v9, &shadow_0, v8);
        v13 = (struct s_140bc5880_34 *)shadow_0;
    L_b17:
        v16 = *(uint128_u *)((void *)v8 + 72);
        v17 = *(uint32_u *)v6;
        local_48 = *(uint64_u *)((void *)v8 - 12);
        local_40 = (uint64_t)v13;
        local_38 = v16;
        if (v17 == 0) {
            v18 = (void *)v13 + 168;
        } else {
            if (v17 != 1) goto continue_b22;
            v18 = (void *)v13 + 184;
        }
        sub_140bca520(a1->f0x70_64, &local_48, v18);
    continue_b22:
        v6 = v6 + 104;
        v8 = (void *)v8 + 104;
    } while ((uint64_t)v6 != v7);
    return;
}
