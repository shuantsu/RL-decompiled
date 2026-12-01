/* sub_140e705f0 @ 0x140e705f0
 * 522 bytes, 33 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e70653 sub_140e56990
 *   0x140e7067b wcsstr (import)
 *   0x140e706a8 sub_1402f2000
 *   0x140e706e2 sub_140324c10
 *   0x140e70700 memcpy (import)
 *   0x140e70749 sub_140396550
 *   0x140e7076b sub_140324820
 *   0x140e70783 sub_140324820
 *   0x140e707ba sub_140324c10
 *   0x140e707d9 memcpy (import)
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4fff8 u"wss://"
 *   0x141e50008 u"https://"
 *   0x141e50080 u"wss"
 *   0x141e50088 u"https"
 *   0x141e500a0 u"UPsyNetUrl_X::ValidateURL rejected disallowed %s URL: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e50040 g_141e50040 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140e705f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e55ae0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140e705f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e705f0_1) == 16, "");

struct s_140e705f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e705f0_2) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e705f0 sub_140e705f0 (522 bytes)
// likely: the result (heuristic)
struct s_140e705f0_1 *sub_140e705f0(uint64_t a1, struct s_140e705f0_1 *a2, struct s_140e705f0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v6, v8, v13;
    bool v2;
    uint64_t v3, v4, v5, v7, v9, v11, v12, v14, v16;
    int32_t v10, v15, v17;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_58 = 0;
    if (a5 != 0) {
        v1 = a3->f0x8_32;
        if ((int32_t)(v1 == 0 ? 0 : v1 - 1) >= 1) {
            v2 = a4 != 0;
            if ((uint32_t)sub_140e56990(a3, v2 ? (uint64_t)u"wss://" : (uint64_t)u"https://") == 0) {
                if (a3->f0x8_32 == 0) {
                    v3 = (uint64_t)&g_141a682c0;
                } else {
                    v3 = a3->f0x0_64;
                }
                v4 = wcsstr(v3, &g_141e50040) /* likely */;
                if (v4 != 0) {
                    if (a3->f0x8_32 == 0) {
                        v5 = (uint64_t)&g_141a682c0;
                    } else {
                        v5 = a3->f0x0_64;
                    }
                    v6 = (uint32_t)((v4 - v5) >> 1);
                    if (v6 != -1) {
                        v7 = sub_1402f2000(a3, &local_40, v6);
                        v8 = 2;
                        v9 = local_50;
                        goto L_b17;
                    }
                }
                v10 = a3->f0x8_32;
                local_50 = 0;
                local_48 = v10;
                local_44 = v10;
                if (v10 < 1) {
                    v11 = 0;
                    v9 = 0;
                } else {
                    v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                    local_50 = v11;
                    v9 = v11;
                }
                if (v10 != 0) {
                    memcpy(v11, a3->f0x0_64, (int64_t)v10 << 1) /* likely */;
                }
                v8 = 1;
                v7 = (uint64_t)&local_50;
            L_b17:
                local_58 = v8;
                if (*(uint32_u *)(v7 + 8) == 0) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = *(uint64_u *)v7;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"UPsyNetUrl_X::ValidateURL rejected disallowed %s URL: %s", v2 ? (uint64_t)u"wss" : (uint64_t)u"https", v12) /* likely */;
                if (((uint8_t)v8 & 2) != 0) {
                    v13 = v8 & 0xfffffffd;
                    local_58 = v13;
                    local_38 = 0;
                    v14 = local_40;
                    if (v14 == 0) {
                        v8 = v13;
                    } else {
                        sub_140324820(v14) /* likely */;
                        local_40 = 0;
                        v8 = v13;
                    }
                }
                if (((uint8_t)v8 & 1) != 0 && v9 != 0) {
                    sub_140324820(v9) /* likely */;
                }
                a2->f0x0_64 = 0;
                a2->f0x8_64 = 0;
                return a2;
            }
        }
    }
    v15 = a3->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v15;
    if (v15 < 1) {
        v16 = 0;
    } else {
        v16 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
        a2->f0x0_64 = v16;
    }
    v17 = a2->f0x8_32;
    if (v17 == 0) {
        return a2;
    }
    memcpy(v16, a3->f0x0_64, (int64_t)v17 << 1) /* likely */;
    return a2;
}
