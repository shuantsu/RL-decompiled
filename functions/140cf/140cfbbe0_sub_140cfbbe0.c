/* sub_140cfbbe0 @ 0x140cfbbe0
 * 548 bytes, 32 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfbc74 __chkstk
 *   0x140cfbce2 sub_140cfb600
 *   0x140cfbd15 sub_14038e7a0
 *   0x140cfbd31 sub_141386e70
 *   0x140cfbd56 sub_14038f780
 *   0x140cfbd64 sub_140cd8c80
 *   0x140cfbd6e sub_1403378d0
 *   0x140cfbd7d sub_140cfbe10
 *   0x140cfbda5 (indirect)
 *   0x140cfbdda (indirect)
 *   0x140cfbdeb __security_check_cookie
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140cfbbe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfbbe0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbbe0_3) == 12, "");

struct s_140cfbbe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbbe0_1) == 12, "");

struct s_140cfbbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cfbbe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbbe0_0) == 104, "");

struct s_140cfbbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbbe0_32) == 72, "");

struct s_141386e70_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfbbe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbbe0_33) == 136, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfbe10_2; /* likely: accessed elsewhere (types.h) */

// 0x140cfbbe0 sub_140cfbbe0 (548 bytes)
// likely: the result (heuristic)
uint64_t sub_140cfbbe0(struct s_140cfbbe0_0 *a1, struct s_140cfbbe0_1 *a2, uint64_t a3, struct s_140cfbbe0_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_140cfbbe0_32 *v1;
    uint8_t v2;
    void *v3, *v21, *v23, *v28;
    uint64_t v4, v6, v7, v8, v9, v10, v12, v13, v17, v25, v26, v27;
    int32_t v5, v14, v16, v18, v19;
    bool v11;
    uint32_t v15;
    struct s_141386e70_0 *v20;
    struct s_140cfbbe0_33 *v22;
    struct s_1403378d0_0 *v24;
    uint8_t local_168[48];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[128];
    uint64_t local_68;
    uint64_t local_40;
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
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    local_130 = a3;
    local_138 = (uint64_t)a2;
    local_118 = 0;
    local_110 = 0;
    v1 = (struct s_140cfbbe0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
        v4 = 0;
    } else if (v1->f0x40_64 == 0) {
        v2 = 0;
        v3 = NULL;
        v4 = 0;
    } else {
        v5 = a4->f0x8_32;
        v6 = (int64_t)v5 * 48;
        if (v6 != 0) {
            v7 = (v6 + 7) & 0xfffffffffffffff8;
            v8 = v7 + 15;
            if (v8 <= v7) {
                v8 = 0xffffffffffffff0;
            }
            __chkstk();
            v9 = (uint64_t)local_168 - (v8 & 0xfffffffffffffff0);
            v10 = v9 + 48;
        } else {
            v10 = 0;
            v9 = (uint64_t)local_168;
        }
        local_f8 = v5;
        local_f0 = v10;
        v11 = v5 == 0;
        if (!v11) {
            v12 = v10 + 24;
            v13 = (uint32_t)v5;
            do {
                *(uint64_u *)(v12 - 8) = 0;
                *(uint32_u *)v12 = 0;
                v12 = v12 + 48;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v14 = a4->f0x8_32;
        if (v14 < 1) {
            v15 = v14;
        } else {
            v16 = 0;
            do {
                v17 = v16;
                sub_140cfb600(*(uint64_u *)(a1->f0x60_64 + 64), v17 * 48 + v10, a4->f0x0_64 + v17 * 40);
                v18 = v16 + 1;
                v19 = a4->f0x8_32;
                v16 = v18;
            } while (v16 < v19);
            a2 = (struct s_140cfbbe0_1 *)local_138;
            v15 = v19;
        }
        v20 = *(ptr_u *)(a1->f0x60_64 + 64);
        if (a2->f0x8_32 == 0) {
            v21 = (void *)&g_141a682c0;
        } else {
            v21 = (void *)a2->f0x0_64;
        }
        v22 = (struct s_140cfbbe0_33 *)sub_14038e7a0(local_e8, v21);
        *(uint32_u *)(v9 + 32) = v15;
        sub_141386e70(v20, local_128, v22->f0x80_64, v10) /* likely */;
        v23 = (void *)local_68;
        if (v23 != NULL) {
            *(uint8_t *)v23 = 0;
            if (local_68 != (uint64_t)local_e8) {
                sub_14038f780();
            }
        }
        v24 = (struct s_1403378d0_0 *)local_130;
        if (v24 == NULL) {
            v24 = (struct s_1403378d0_0 *)sub_140cd8c80();
        }
        v4 = sub_140cfbe10(a1, local_128, sub_1403378d0(v24, 0));
        if (!v11) {
            v25 = v10 + 16;
            v26 = (uint32_t)v5;
            do {
                v27 = v25 + 8;
                if ((*(uint8_t *)v27 & 0x40) != 0) {
                    v28 = *(ptr_u *)v25;
                    VCALL(v28, 2)(v28, v25 - 16, *(uint64_u *)(v25 + 16)) /* likely */;
                    *(uint64_u *)v25 = 0;
                }
                *(uint32_u *)v27 = 0;
                v25 = v25 + 48;
                v26 = v26 - 1;
            } while (v26 != 0);
        }
        v2 = local_110;
        v3 = (void *)local_118;
    }
    if ((v2 & 0x40) != 0) {
        VCALL(v3, 2)(v3, local_128, local_108) /* likely */;
    }
    return v4;
}
