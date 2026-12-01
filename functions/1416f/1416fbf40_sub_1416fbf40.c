/* sub_1416fbf40 @ 0x1416fbf40
 * 649 bytes, 26 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fbfa1 (indirect)
 *   0x1416fbfde (indirect)
 *   0x1416fc018 sub_141212290
 *   0x1416fc07b memcpy (import)
 *   0x1416fc09b (indirect)
 *   0x1416fc0cc sub_1416ea6c0
 *   0x1416fc0ec sub_1416ebda0
 *   0x1416fc115 sub_1416e9610
 *   0x1416fc137 ordinal_111 (import)
 *   0x1416fc14a sub_1416e8fe0
 *   0x1416fc167 sub_1416e8fe0
 *   0x1416fc192 (indirect)
 *   0x1416fc1b2 __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142064330 "schannel: timed out sending data (bytes sent: %zd)"
 *   0x142064368 "select/poll on SSL socket, errno: %d"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i64@rax sub_1416fbf40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416fbf40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fbf40_0) == 8, "");

struct s_1416fbf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fbf40_32) == 28, "");

struct s_1416fbf40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fbf40_33) == 96, "");

struct s_1416fbf40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fbf40_34) == 28, "");

struct s_1416fbf40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fbf40_35) == 20, "");

struct s_1416fbf40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fbf40_36) == 24, "");

struct s_1416fbf40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fbf40_37) == 16, "");

struct s_1416fbf40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fbf40_38) == 208, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416fbf40 sub_1416fbf40 (649 bytes)
// likely: the result (heuristic)
uint64_t sub_1416fbf40(struct s_1416fbf40_0 *a1, int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v6, v7, v8, v9, v11, v12, v13, v14, v17, v21, v23;
    struct s_1416fbf40_32 *v4;
    struct s_1416fbf40_34 *v5;
    struct s_1416fbf40_36 *v10;
    uint32_t v15, v16, v18, v24, v25;
    struct s_1416e8fe0_0 *v19;
    int64_t v20;
    int32_t v22;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a5;
    v2 = a2;
    local_b8 = a3;
    v3 = (uint64_t)a1 + v2 * 24 + 744;
    v4 = *(ptr_u *)v3;
    if (v4->f0x18_32 == 0) {
        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 88))(v4->f0x8_64, 4, (void *)v4 + 16) /* likely */ != 0) {
            *(uint32_u *)v1 = 55;
            return 0xffffffffffffffff;
        }
    }
    v5 = *(ptr_u *)v3;
    v6 = v5->f0x18_32;
    v7 = a4 > v6 ? v6 : a4;
    v8 = ((fn_t)*(uint64_u *)&g_1423a8750)(v5->f0x10_32 + (v5->f0x14_32 + v7)) /* likely */;
    if (v8 != 0) {
        local_98 = *(uint32_u *)(*(uint64_u *)v3 + 16);
        local_94 = 7;
        local_90 = v8;
        v9 = sub_141212290(v7);
        v10 = *(ptr_u *)v3;
        v11 = local_b8;
        v12 = v10->f0x10_32;
        local_88 = v9;
        v13 = v12 + v8;
        local_80 = v13;
        local_84 = 1;
        v14 = v10->f0x10_32 + v7;
        local_78 = v10->f0x14_32;
        local_70 = v14 + v8;
        local_68 = 0;
        local_60 = 0;
        local_b0 = 0;
        local_74 = 6;
        local_a8 = (uint64_t)&local_98;
        local_ac = 4;
        memcpy(v13, v11, v7) /* likely */;
        v15 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 200))(*(uint64_u *)(*(uint64_u *)v3 + 8), 0, &local_b0, 0) /* likely */;
        if (v15 != 0) {
            v16 = v15 == 0x80090300 ? (uint32_t)27 : 55;
            *(uint32_u *)v1 = v16;
            v17 = 0xffffffffffffffff;
        } else {
            v18 = local_98 + local_88 + local_78;
            if (v18 == 0) {
                v7 = v18;
                v17 = 0;
            } else {
                v17 = 0;
                for (;;) {
                    v19 = (struct s_1416e8fe0_0 *)a1->f0x0_64;
                    local_b8 = 0;
                    v20 = sub_1416ea6c0(v19, 0, 0);
                    if (v20 < 0) break;
                    v21 = (uint64_t)a1 + (v2 << 3) + 600;
                    v22 = (uint32_t)sub_1416ebda0(0xffffffffffffffff, 0xffffffffffffffff, *(uint64_u *)v21, v20);
                    if (v22 < 0) {
                        v23 = ((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
                        sub_1416e8fe0(a1->f0x0_64, "select/poll on SSL socket, errno: %d", (uint32_t)v23) /* likely */;
                        v24 = 55;
                        v7 = v18;
                        *(uint32_u *)v1 = v24;
                        v17 = 0xffffffffffffffff;
                        goto L_b20;
                    }
                    if (v22 == 0) break;
                    v25 = (uint32_t)sub_1416e9610(a1, *(uint64_u *)v21, v8 + v17, v18 - v17, &local_b8);
                    if (v25 == 81) goto continue_b13;
                    if (v25 != 0) {
                        *(uint32_u *)v1 = v25;
                        v7 = v18;
                        v17 = 0xffffffffffffffff;
                        goto L_b20;
                    }
                    v17 = v17 + local_b8;
                continue_b13:
                    if (v18 <= v17) {
                        v7 = v18;
                        goto L_b20;
                    }
                }
                sub_1416e8fe0(a1->f0x0_64, "schannel: timed out sending data (bytes sent: %zd)", v17) /* likely */;
                *(uint32_u *)v1 = 28;
                v7 = v18;
                v17 = 0xffffffffffffffff;
            }
        }
    L_b20:
        ((fn_t)*(uint64_u *)&g_1423a8758)(v8) /* likely */;
        if (v7 == v17) {
            v17 = local_88;
        }
    } else {
        *(uint32_u *)v1 = 27;
        v17 = 0xffffffffffffffff;
    }
    return v17;
}
