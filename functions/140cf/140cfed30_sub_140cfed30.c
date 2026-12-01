/* sub_140cfed30 @ 0x140cfed30
 * 517 bytes, 29 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfed90 sub_14038e7a0
 *   0x140cfeda1 sub_141374040
 *   0x140cfedc6 sub_14038f780
 *   0x140cfeddf sub_141388b40
 *   0x140cfee20 __chkstk
 *   0x140cfee6f sub_140324c10
 *   0x140cfee7c sub_1402e4bd0
 *   0x140cfeea9 sub_141388b30
 *   0x140cfeed4 (indirect)
 *   0x140cfef09 (indirect)
 *   0x140cfef1e __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b8e8 g_14250b8e8 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_140cfed30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfed30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfed30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfed30_3) == 16, "");

struct s_140cfed30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cfed30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfed30_0) == 104, "");

struct s_140cfed30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfed30_1) == 12, "");

struct s_140cfed30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfed30_32) == 136, "");

struct s_140cfed30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141388b30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfed30_33) == 72, "");

struct s_141388b30_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfed30 sub_140cfed30 (517 bytes)
// likely: the result (heuristic)
int32_t sub_140cfed30(struct s_140cfed30_0 *a1, struct s_140cfed30_1 *a2, uint32_t a3, struct s_140cfed30_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v2, *v19, *v20, *v21, *v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v17, v18;
    bool v10;
    struct s_140cfed30_33 *v15;
    uint8_t v16;
    uint32_t v22;
    uint8_t local_128[48];
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r14;
    local_38 = r15;
    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return 0;
    }
    if (a1->f0x60_64 == 0) {
        return 0;
    }
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    sub_141374040(&local_f8, *(uint64_u *)(sub_14038e7a0(local_d8, v1) + 128));
    v2 = (void *)local_58;
    if (v2 != NULL) {
        *(uint8_t *)v2 = 0;
        if (local_58 != (uint64_t)local_d8) {
            sub_14038f780();
        }
    }
    v3 = sub_141388b40(*(uint64_u *)(a1->f0x60_64 + 64), (local_f8 & 0xfffffffffffffffc) + 12) /* likely */;
    v4 = (uint32_t)v3;
    v5 = (int64_t)(int32_t)v3 * 48;
    if (v5 != 0) {
        v6 = (v5 + 7) & 0xfffffffffffffff8;
        v7 = v6 + 15;
        if (v7 <= v6) {
            v7 = 0xffffffffffffff0;
        }
        __chkstk();
        v8 = (uint64_t)local_128 - (v7 & 0xfffffffffffffff0);
        v9 = v8 + 48;
    } else {
        v9 = 0;
        v8 = (uint64_t)local_128;
    }
    local_f0 = v3;
    local_e8 = v9;
    v10 = (uint32_t)v3 == 0;
    if (!v10) {
        v11 = v9 + 24;
        v12 = v4;
        do {
            *(uint64_u *)(v11 - 8) = 0;
            *(uint32_u *)v11 = 0;
            v11 = v11 + 48;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    a4->f0x8_32 = 0;
    if (a4->f0xc_32 != 0) {
        a4->f0xc_32 = 0;
        v13 = a4->f0x0_64;
        if (v13 != 0) {
            a4->f0x0_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    sub_1402e4bd0(a4, (uint32_t)v3);
    v14 = (local_f8 & 0xfffffffffffffffc) + 12;
    v15 = (struct s_140cfed30_33 *)a1->f0x60_64;
    *(uint32_u *)(v8 + 40) = v3;
    *(uint64_u *)(v8 + 32) = a4->f0x0_64;
    v16 = (uint8_t)sub_141388b30(v15->f0x40_64, 2, v14, a3) /* likely */;
    if (!v10) {
        v17 = v9 + 16;
        do {
            v18 = v17 + 8;
            if ((*(uint8_t *)v18 & 0x40) != 0) {
                v19 = *(ptr_u *)v17;
                VCALL(v19, 2)(v19, v17 - 16, *(uint64_u *)(v17 + 16)) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            *(uint32_u *)v18 = 0;
            v17 = v17 + 48;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v20 = (void *)(local_f8 & 0xfffffffffffffffc);
    v21 = v20 + 8;
    v22 = *(uint32_u *)v21;
    *(uint32_u *)v21 = v22 - 1;
    if (v22 == 1) {
        v23 = *(ptr_u *)&g_14251f348;
        VCALL(v23, 12)(v23, v20) /* likely */;
    }
    return (uint32_t)v16;
}
