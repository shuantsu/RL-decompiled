/* sub_140e3bf50 @ 0x140e3bf50
 * 530 bytes, 33 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3bf8c sub_140e34020
 *   0x140e3c085 sub_140e34e70
 *   0x140e3c0ad sub_1403c4d50
 *   0x140e3c0ce sub_1403c4d50
 *   0x140e3c102 sub_140396550
 *   0x140e3c117 sub_140324820
 *   0x140e3c130 sub_140324820
 *   0x140e3c149 sub_140324820
 *   0x140e3c158 sub_140c69080
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e59090 u"DataStore GetValue Table=%s Row=%d Column=%s Value=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250b8f0 g_14250b8f0 read 8
 * interface:
 *   signature: i64@rax sub_140e3bf50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e3bf50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e3bf50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3bf50_1) == 40, "");

struct s_140e3bf50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[100];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3bf50_0) == 225, "");

struct s_140e34020_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3bf50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3bf50_32) == 12, "");

struct s_140e3bf50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3bf50_33) == 12, "");

struct s_140e3bf50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3bf50_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e3bf50 sub_140e3bf50 (530 bytes)
// likely: the result (heuristic)
struct s_140e3bf50_1 *sub_140e3bf50(struct s_140e3bf50_0 *a1, struct s_140e3bf50_1 *a2, uint64_t a3, int32_t a4, uint64_t a5)
{
    struct s_140e34020_0 *v1;
    int32_t v2, v5, v8, v11;
    void *v3, *v4, *v10;
    int64_t v6, v12;
    uint64_t v7, v9, v13, v14, v16, v18, v20, v21, v22, v23;
    struct s_140e3bf50_32 *v15;
    struct s_140e3bf50_33 *v17;
    struct s_140e3bf50_34 *v19;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = *(ptr_u *)&g_14250b8f0;
    if (v1 != NULL) {
        sub_140e34020(v1);
        a3 = shadow_2;
    }
    v2 = a1->f0x78_32;
    if (v2 >= 1) {
        v3 = (void *)a1->f0x70_64;
        v4 = v3;
        v5 = 0;
        v6 = 0;
        do {
            if (*(uint64_u *)v4 != a3) goto continue_140e3bfb6;
            v7 = ((int64_t)v5 << 7) + (uint64_t)v3;
            if (v7 == 0) break;
            if (a4 < 0 || a4 >= *(int32_u *)(v7 + 32)) break;
            v8 = *(uint32_u *)(v7 + 16);
            if (v8 < 1) break;
            v9 = a5;
            v10 = (void *)(*(uint64_u *)(v7 + 8) + 4);
            v11 = 0;
            v12 = 0;
            for (;;) {
                if (*(uint64_u *)v10 != v9) goto continue_140e3c035;
                if (v11 == -1) goto break_140e3bfc4;
                v13 = *(uint64_u *)(v7 + 24) + (int64_t)a4 * 24;
                v14 = (int64_t)v11 * 40;
                if ((a1->f0xe0_8 & 1) == 0) {
                    sub_140c69080(a2, *(uint64_u *)v13 + v14);
                    return a2;
                }
                v15 = (struct s_140e3bf50_32 *)sub_140e34e70(&local_40, *(uint64_u *)v13 + v14, 0);
                if (v15->f0x8_32 == 0) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = v15->f0x0_64;
                }
                v17 = (struct s_140e3bf50_33 *)sub_1403c4d50(&a5, &local_50);
                if (v17->f0x8_32 == 0) {
                    v18 = (uint64_t)&g_141a682c0;
                } else {
                    v18 = v17->f0x0_64;
                }
                v19 = (struct s_140e3bf50_34 *)sub_1403c4d50(&shadow_2, &local_60);
                if (v19->f0x8_32 == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = v19->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"DataStore GetValue Table=%s Row=%d Column=%s Value=%s", v20, a4, v18, v16) /* likely */;
                local_58 = 0;
                v21 = local_60;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    local_60 = 0;
                }
                local_48 = 0;
                v22 = local_50;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    local_50 = 0;
                }
                local_38 = 0;
                v23 = local_40;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                }
                sub_140c69080(a2, *(uint64_u *)v13 + v14);
                return a2;
            continue_140e3c035:
                v12 = v12 + 1;
                if (v12 >= v8) goto break_140e3bfc4;
                v10 = v10 + 12;
                v11 = v11 + 1;
            }
        continue_140e3bfb6:
            v6 = v6 + 1;
            v4 = v4 + 128;
            v5 = v5 + 1;
        } while (v6 < v2);
    }
break_140e3bfc4:
    *(uint128_u *)a2 = 0;
    *(uint128_u *)((void *)a2 + 16) = 0;
    a2->f0x20_64 = 0;
    return a2;
}
