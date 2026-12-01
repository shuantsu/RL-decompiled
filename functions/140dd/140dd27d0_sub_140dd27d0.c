/* sub_140dd27d0 @ 0x140dd27d0
 * 704 bytes, 39 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5cc0
 * calls:
 *   0x140dd281f HttpQueryInfoW (import)
 *   0x140dd282d GetLastError (import)
 *   0x140dd2838 GetLastError (import)
 *   0x140dd2844 sub_140dd44d0
 *   0x140dd2874 sub_140396550
 *   0x140dd28c2 sub_140324c10
 *   0x140dd28e6 HttpQueryInfoW (import)
 *   0x140dd28f0 GetLastError (import)
 *   0x140dd28fc sub_140dd44d0
 *   0x140dd292c sub_140396550
 *   0x140dd293f sub_140324820
 *   0x140dd2951 sub_140324820
 *   0x140dd298a wcsstr (import)
 *   0x140dd29c7 sub_140324c10
 *   0x140dd29e0 sub_140324e20
 *   0x140dd29fd sub_1402d7bd0
 *   0x140dd2a1c sub_140324c10
 *   0x140dd2a58 sub_140324820
 *   0x140dd2a76 sub_140396550
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e44260 u"HttpQueryInfo to get header length for all headers failed: %..."
 *   0x141e442f0 u"HttpQueryInfo for all headers returned zero header size. %p"
 *   0x141e44370 u"HttpQueryInfo for all headers failed: %s. %p"
 *   0x141e443cc u"\r\n"
 *   0x141e443e0 u"HttpQueryInfo for all headers returned success when trying t..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140dd27d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd27d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd27d0_1) == 16, "");

struct s_140dd27d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd27d0_0) == 16, "");

struct s_140dd27d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd27d0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd27d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd27d0_33) == 12, "");

// 0x140dd27d0 sub_140dd27d0 (704 bytes)
// likely: the result (heuristic)
struct s_140dd27d0_1 *sub_140dd27d0(struct s_140dd27d0_0 *a1, struct s_140dd27d0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8, v11, v16, v17, v18, v20, v21, v22, v24;
    int64_t v9;
    int32_t v10, v12, v13, v14, v15;
    struct s_140dd27d0_33 *v19;
    struct s_140dd27d0_32 *v23;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_2 = 1;
    shadow_0 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    shadow_2 = 1;
    if ((uint32_t)HttpQueryInfoW(a1->f0x8_64, 22, 0, &shadow_0, 0) /* likely */ == 0) {
        if ((uint32_t)GetLastError() /* likely */ == 122) {
            v1 = shadow_0;
            if (v1 == 0) {
                v2 = (uint64_t)u"HttpQueryInfo for all headers returned zero header size. %p";
                sub_140396550(*(uint64_u *)&g_1422b1420, 216, v2, a1) /* likely */;
                return a2;
            }
            v3 = v1 >> 1;
            local_58 = 0;
            *(uint32_u *)local_50 = v3;
            *(uint32_u *)&local_50[4] = v3;
            if (v3 == 0) {
                v4 = 0;
                v5 = 0;
            } else {
                v4 = sub_140324c10(0, v1 & 0xfffffffe, 8) /* likely */;
                local_58 = v4;
                v5 = v4;
            }
            if ((uint32_t)HttpQueryInfoW(a1->f0x8_64, 22, v4, &shadow_0, 0) /* likely */ != 0) {
                v6 = v5 + (((uint64_t)v3 - 1) << 1);
                if (v5 < v6) {
                    do {
                        v7 = wcsstr(v5, u"\r\n") /* likely */;
                        v8 = v7 != 0 ? v7 : v6;
                        v9 = v8 - v5;
                        v10 = (uint32_t)((uint64_t)v9 >> 1) == 0 ? 0 : (uint32_t)((v9 >> 1) + 1);
                        local_68 = 0;
                        *(uint32_u *)local_60 = v10;
                        *(uint32_u *)&local_60[4] = v10;
                        if (v10 < 1) {
                            v11 = 0;
                        } else {
                            v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                            local_68 = v11;
                        }
                        if (v10 != 0) {
                            sub_140324e20(v11, v5, (uint32_t)v10) /* likely */;
                        }
                        v12 = a2->f0x8_32;
                        v13 = v12 + 1;
                        a2->f0x8_32 = v13;
                        v14 = a2->f0xc_32;
                        if (v13 <= v14) goto continue_b31;
                        v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 16);
                        a2->f0xc_32 = v15;
                        v16 = a2->f0x0_64;
                        if (v16 != 0 || v15 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 4), 8) /* likely */;
                        }
                    continue_b31:
                        v17 = ((int64_t)v12 << 4) + a2->f0x0_64;
                        *(uint64_u *)v17 = v11;
                        local_68 = 0;
                        *(uint32_u *)(v17 + 8) = v10;
                        *(uint32_u *)(v17 + 12) = v10;
                        *(uint64_u *)local_60 = 0;
                        v5 = v8 + 4;
                    } while (v5 < v6);
                    v4 = local_58;
                }
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
                return a2;
            }
            v18 = GetLastError() /* likely */;
            v19 = (struct s_140dd27d0_33 *)sub_140dd44d0(&local_68, (uint32_t)v18);
            if (v19->f0x8_32 == 0) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = v19->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"HttpQueryInfo for all headers failed: %s. %p", v20, a1) /* likely */;
            *(uint64_u *)local_60 = 0;
            v21 = local_68;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
            }
            shadow_2 = 0;
            if (v5 == 0) {
                return a2;
            }
        } else {
            v22 = GetLastError() /* likely */;
            v23 = (struct s_140dd27d0_32 *)sub_140dd44d0(&local_58, (uint32_t)v22);
            if (v23->f0x8_32 == 0) {
                v24 = (uint64_t)&g_141a682c0;
            } else {
                v24 = v23->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"HttpQueryInfo to get header length for all headers failed: %s. %p", v24, a1) /* likely */;
            *(uint64_u *)local_50 = 0;
            v5 = local_58;
            if (v5 == 0) {
                return a2;
            }
        }
        sub_140324820(v5) /* likely */;
        return a2;
    }
    v2 = (uint64_t)u"HttpQueryInfo for all headers returned success when trying to determine the size for the header buffer. %p";
    sub_140396550(*(uint64_u *)&g_1422b1420, 216, v2, a1) /* likely */;
    return a2;
}
