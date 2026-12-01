/* sub_14179d590 @ 0x14179d590
 * source (likely, from 1 reporter call): ..\..\Cooking\src\ConvexHullBuilder.cpp:162
 * 1181 bytes, 58 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc11a, unwind sub_1419fc126, unwind sub_1419fc132, unwind sub_1419fc13e
 * calls:
 *   0x14179d631 sub_14177a8f0
 *   0x14179d642 sub_14177a980
 *   0x14179d653 sub_14177a4d0
 *   0x14179d67a __chkstk
 *   0x14179d699 memset (import)
 *   0x14179d6ca sub_14177b770
 *   0x14179d6de sub_14179df90
 *   0x14179d6e7 sub_14177b770
 *   0x14179d756 sub_14177bcf0
 *   0x14179d77f sub_14177bcf0
 *   0x14179d7b9 sub_14177bcf0
 *   0x14179d7e2 sub_14177bcf0
 *   0x14179d81c sub_14177bcf0
 *   0x14179d846 sub_14177bcf0
 *   0x14179d87e sub_14177b770
 *   0x14179d88c sub_14179f600
 *   0x14179d8ba sub_14177bcf0
 *   0x14179d8ea sub_14177bcf0
 *   0x14179d905 memcpy (import)
 *   0x14179d92b sub_14177bcf0
 *   0x14179d964 sub_14177bcf0
 *   0x14179d981 memcpy (import)
 *   0x14179d98f sub_14177b830
 *   0x14179d999 sub_14177b830
 *   0x14179d9a3 sub_14177b830
 *   0x14179d9bf sub_1417471b0
 *   0x14179d9cb sub_14177b830
 *   0x14179d9d5 sub_14177b830
 *   0x14179d9df sub_14177b830
 *   0x14179d9f0 sub_14177a910
 *   0x14179da02 __security_check_cookie
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142074a58 "..\\..\\Cooking\\src\\ConvexHullBuilder.cpp"
 * interface:
 *   signature: i8@rax sub_14179d590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14179d590_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d590_3) == 16, "");

struct s_14179d590_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d590_1) == 16, "");

struct s_14179d590_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14179d590_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d590_2) == 16, "");

struct s_14179d590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d590_32) == 32, "");

// 0x14179d590 sub_14179d590 (1181 bytes)
// likely: the result (heuristic)
int8_t sub_14179d590(void *a1, struct s_14179d590_1 *a2, struct s_14179d590_2 *a3, struct s_14179d590_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14179d590_32 *v1;
    uint32_t v2, v9, v10, v12, v15, v16, v17, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v35, v36, v37, v38, v39;
    uint64_t v3, v4, v6, v7, v8, v11, v14, v18, v22, v34, v40;
    uint8_t v5;
    void *v13;
    uint8_t local_108[32];
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[4];
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    local_40 = 0xfffffffffffffffe;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_98 = (uint64_t)a4;
    local_90 = (uint64_t)a1;
    v1 = (struct s_14179d590_32 *)a3->f0x8_64;
    v2 = v1->f0x8_32;
    local_d0 = v2;
    v3 = v1->f0x18_64;
    v4 = v1->f0xc_64;
    local_a0 = v4;
    local_68 = v2;
    local_60 = v4;
    local_58 = 0;
    local_50 = v3;
    local_48 = 0x3ba3d70a;
    sub_14177a8f0(local_c8);
    if ((uint8_t)sub_14177a980(local_c8, &local_68) == 0) {
        v5 = 0;
        sub_14177a910(local_c8);
        return v5;
    }
    if ((uint32_t)sub_14177a4d0(local_c8) != 0) {
        v5 = 0;
        sub_14177a910(local_c8);
        return v5;
    }
    v6 = (uint64_t)v2 + 15;
    if (v6 <= v2) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = (uint64_t)local_108 - (v6 & 0xfffffffffffffff0);
    v8 = v7 + 32;
    local_88 = v8;
    if (v7 == -32) {
        v5 = 0;
        sub_14177a910(local_c8);
        return v5;
    }
    memset(v8, 0, v2) /* likely */;
    *(uint32_u *)a1 = 0;
    v9 = v2;
    for (;;) {
        if (v9 == 0) {
            v10 = 0;
        } else {
            v11 = v8;
            v10 = 0;
            while (*(uint8_t *)v11 != 0) {
                v12 = v10 + 1;
                if (v12 >= v9) {
                    v10 = v12;
                    break;
                }
                v11 = v11 + 1;
                v10 = v12;
            }
        }
        if (v10 == v9) {
            v5 = 1;
            sub_14177a910(local_c8);
            return v5;
        }
        sub_14177b770(local_b8);
        sub_14179df90(local_b8, local_c0, v10, v8);
        sub_14177b770(&local_e8);
        if (local_b4 != 0) {
            v13 = (void *)local_a0;
            v14 = 0;
            v15 = local_e4;
            do {
                v16 = *(uint32_u *)(local_b0 + (v14 << 2));
                v17 = v16 * 3;
                v18 = v17 + 1;
                if (v13 == NULL) {
                    v19 = *(uint16_u *)((uint64_t)v17 << 1);
                    v20 = *(uint16_u *)(v18 << 1);
                    v21 = *(uint16_u *)((uint64_t)(v17 + 2) << 1);
                } else {
                    v19 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                    v20 = *(uint32_u *)(v13 + (v18 << 2));
                    v21 = *(uint32_u *)(v13 + ((uint64_t)(v17 + 2) << 2));
                }
                v22 = (uint64_t)v16 * 12;
                if ((*(uint32_u *)(local_c0 + v22) & 0x20000000) != 0) {
                    if (v15 == local_e8) {
                        sub_14177bcf0(&local_e8, 1);
                        v15 = local_e4;
                    }
                    *(uint32_u *)(local_e0 + ((uint64_t)v15 << 2)) = v19;
                    v23 = local_e4 + 1;
                    local_e4 = v23;
                    if (v23 != local_e8) {
                        v24 = v23;
                    } else {
                        sub_14177bcf0(&local_e8, 1);
                        v24 = local_e4;
                    }
                    *(uint32_u *)(local_e0 + ((uint64_t)v24 << 2)) = v20;
                    v25 = local_e4 + 1;
                    local_e4 = v25;
                    v15 = v25;
                }
                if ((*(uint32_u *)(local_c0 + v22 + 4) & 0x20000000) != 0) {
                    if (v15 == local_e8) {
                        sub_14177bcf0(&local_e8, 1);
                        v15 = local_e4;
                    }
                    *(uint32_u *)(local_e0 + ((uint64_t)v15 << 2)) = v19;
                    v26 = local_e4 + 1;
                    local_e4 = v26;
                    if (v26 != local_e8) {
                        v27 = v26;
                    } else {
                        sub_14177bcf0(&local_e8, 1);
                        v27 = local_e4;
                    }
                    *(uint32_u *)(local_e0 + ((uint64_t)v27 << 2)) = v21;
                    v28 = local_e4 + 1;
                    local_e4 = v28;
                    v15 = v28;
                }
                if ((*(uint32_u *)(local_c0 + v22 + 8) & 0x20000000) == 0) goto continue_b34;
                if (v15 == local_e8) {
                    sub_14177bcf0(&local_e8, 1);
                    v15 = local_e4;
                }
                *(uint32_u *)(local_e0 + ((uint64_t)v15 << 2)) = v20;
                v29 = local_e4 + 1;
                local_e4 = v29;
                if (v29 != local_e8) {
                    v30 = v29;
                } else {
                    sub_14177bcf0(&local_e8, 1);
                    v30 = local_e4;
                }
                *(uint32_u *)(local_e0 + ((uint64_t)v30 << 2)) = v21;
                v31 = local_e4 + 1;
                local_e4 = v31;
                v15 = v31;
            continue_b34:
                v32 = (uint32_t)v14 + 1;
                v14 = v32;
            } while (v32 < local_b4);
            a1 = (void *)local_90;
            a4 = (struct s_14179d590_3 *)local_98;
            v8 = local_88;
        }
        sub_14177b770(local_80);
        if ((uint8_t)sub_14179f600(local_80, &local_e8) == 0) {
            v5 = (uint8_t)sub_1417471b0(0, "..\\..\\Cooking\\src\\ConvexHullBuilder.cpp", 162);
            sub_14177b830(local_80);
            sub_14177b830(&local_e8);
            sub_14177b830(local_b8);
            sub_14177a910(local_c8);
            return v5;
        }
        v33 = local_7c;
        if (v33 == 0) goto continue_14179d98f;
        v34 = local_78;
        if (a2->f0x4_32 == a2->f0x0_32) {
            sub_14177bcf0(a2, 1);
        }
        v35 = v33 - 1;
        *(uint32_u *)(a2->f0x8_64 + ((uint64_t)a2->f0x4_32 << 2)) = v35;
        a2->f0x4_32 = a2->f0x4_32 + 1;
        v36 = a2->f0x4_32;
        if (v34 != 0 && v33 != 1) {
            if (v36 + v35 > a2->f0x0_32) {
                sub_14177bcf0(a2, v35);
            }
            memcpy(a2->f0x8_64 + ((uint64_t)a2->f0x4_32 << 2), v34, (uint64_t)v35 << 2) /* likely */;
            a2->f0x4_32 = a2->f0x4_32 + v35;
        }
        *(uint32_u *)a1 = *(uint32_u *)a1 + 1;
        if (a4 == NULL) goto continue_14179d98f;
        v37 = local_b4;
        if (a4->f0x4_32 == a4->f0x0_32) {
            sub_14177bcf0(a4, 1);
        }
        *(uint32_u *)(a4->f0x8_64 + ((uint64_t)a4->f0x4_32 << 2)) = v37;
        a4->f0x4_32 = a4->f0x4_32 + 1;
        v38 = a4->f0x4_32;
        v39 = local_b4;
        v40 = local_b0;
        if (v40 == 0 || v39 == 0) goto continue_14179d98f;
        if (v38 + v39 > a4->f0x0_32) {
            sub_14177bcf0(a4, v39);
        }
        memcpy(a4->f0x8_64 + ((uint64_t)a4->f0x4_32 << 2), v40, (uint64_t)v39 << 2) /* likely */;
        a4->f0x4_32 = a4->f0x4_32 + v39;
    continue_14179d98f:
        sub_14177b830(local_80);
        sub_14177b830(&local_e8);
        sub_14177b830(local_b8);
        v9 = local_d0;
    }
}
