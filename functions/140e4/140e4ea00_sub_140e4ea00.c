/* sub_140e4ea00 @ 0x140e4ea00
 * 945 bytes, 41 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4ea66 sub_1402ea820
 *   0x140e4ea7a sub_140e703d0
 *   0x140e4eab2 sub_1403a9c70
 *   0x140e4eac5 (indirect)
 *   0x140e4eae2 sub_1402ea820
 *   0x140e4eb17 sub_140e71890
 *   0x140e4eb43 sub_1402ea820
 *   0x140e4eb51 sub_140e49da0
 *   0x140e4eb5d __security_check_cookie
 *   0x140e4eba5 sub_1403dff30
 *   0x140e4ebba sub_140e34490
 *   0x140e4ebde sub_1402ea820
 *   0x140e4ebec sub_140e49da0
 *   0x140e4ec06 sub_140e3a770
 *   0x140e4ec19 sub_140e49da0
 *   0x140e4ec32 (indirect)
 *   0x140e4ec48 sub_140324820
 *   0x140e4ec8d sub_1403dff30
 *   0x140e4eca4 sub_1404a7e30
 *   0x140e4ece3 sub_14038e7a0
 *   0x140e4ecfb sub_1404b91b0
 *   0x140e4ed1b sub_14038f780
 *   0x140e4ed2e sub_140e3a770
 *   0x140e4ed3e sub_140e4ee10
 *   0x140e4ed60 sub_1402ea820
 *   0x140e4ed6e sub_140e49da0
 *   0x140e4ed81 sub_140324820
 *   0x140e4ed96 sub_140324820
 *   0x140e4eda7 sub_140e4edc0
 * structure: 20 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e59fd0 u"RPC batch missing response message"
 *   0x141e5a080 u"Missing or wrong signature"
 *   0x141e5a1c8 u"Error parsing Json response"
 *   0x141e5ba00 u"Batch not initialized correctly"
 *   0x141e5ba80 u"RPC did not specify a response object"
 *   0x141e5bb80 u"Unable to parse response json"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bae990 g_141bae990 stored
 *   0x141e7bd98 g_141e7bd98 stored
 *   0x142512678 g_142512678 read 8
 *   0x1425131b0 g_1425131b0 read 8
 * interface:
 *   signature: void sub_140e4ea00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4ea00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140e4ea00_34 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64; /* struct s_140e4ea00_32 * */
    uint64_t f0xc0_64;
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ea00_1) == 201, "");

struct s_140e4ea00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ea00_0) == 8, "");

struct s_140e4ea00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ea00_32) == 116, "");

struct s_140e4ea00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ea00_33) == 136, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_140e4ea00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e71890_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ea00_34) == 12, "");

struct s_140e4ea00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ea00_35) == 136, "");

struct s_140e71890_0; /* likely: accessed elsewhere (types.h) */

struct s_140e4ea00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ea00_36) == 136, "");

struct s_140e4ea00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ea00_37) == 136, "");

struct s_140e4ea00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ea00_38) == 136, "");

struct s_140e4ea00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ea00_39) == 136, "");

// 0x140e4ea00 sub_140e4ea00 (945 bytes)
// likely: that there is no result (heuristic)
void sub_140e4ea00(struct s_140e4ea00_0 *a1, struct s_140e4ea00_1 *a2)
{
    struct s_140e4ea00_32 *v1, *v9;
    uint64_t v2, v4, v7, v10, v11, v13, v14, v16, v17, v18, v19;
    uint32_t v3;
    void *v5, *v8, *v15;
    struct s_140e4ea00_34 *v6;
    int32_t v12;
    uint64_t local_158;
    uint8_t local_150[8];
    uint32_t local_148;
    uint8_t local_138[16];
    uint64_t local_128;
    uint8_t local_120[48];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[128];
    uint64_t local_48;

    v1 = (struct s_140e4ea00_32 *)a2->f0xb8_64;
    v2 = a2->f0xc0_64;
    if (v1 == NULL) {
        if (v2 != 0) {
            sub_140e49da0(a1, a2, v2);
            return;
        }
        v2 = sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 128), u"RPC batch missing response message", 0xffffffff);
    }
    if (v2 != 0) {
        sub_140e49da0(a1, a2, v2);
        return;
    }
    if ((uint32_t)sub_140e703d0(__noarg, v1) == 0) {
        if ((int32_t)a2->f0x70_32 < 1) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)(a2->f0x68_64 + 8);
        }
        local_148 = v3;
        v4 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v4)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425131b0, 0), &local_148, 0) /* likely */;
        v2 = sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 128), u"Missing or wrong signature", 0xffffffff);
        if (v2 != 0) {
            sub_140e49da0(a1, a2, v2);
            return;
        }
    }
    if ((a2->f0xc8_8 & 1) != 0) {
        if (a2->f0xb8_64 == 0) {
            v5 = (void *)u"Batch not initialized correctly";
        } else {
            if (a2->f0x70_32 == 1) {
                v6 = (struct s_140e4ea00_34 *)a2->f0x68_64;
                v7 = sub_140e71890(v6->f0x0_64);
                a2->f0xa8_64 = v7;
                if (v7 == 0) {
                    v8 = (void *)u"RPC did not specify a response object";
                    v2 = sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 128), v8, 0xffffffff);
                    sub_140e49da0(a1, a2, v2);
                    return;
                }
                v9 = (struct s_140e4ea00_32 *)a2->f0xb8_64;
                *(uint64_u *)local_138 = v9->f0x68_64;
                *(uint32_u *)&local_138[8] = v9->f0x70_32;
                *(uint128_u *)local_138 = *(uint128_u *)local_138;
                sub_1403dff30(&local_158, local_138);
                if ((uint32_t)sub_140e34490(a2->f0x50_64, a2, &local_158, 0) == 0) {
                    sub_140e49da0(a1, a2, sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 128), u"Unable to parse response json", 0xffffffff));
                    *(uint64_u *)local_150 = 0;
                    goto L_b37;
                }
                v10 = sub_140e3a770(a1, (void *)a2 + 136);
                if (v10 != 0) {
                    sub_140e49da0(a1, a2, v10);
                    *(uint64_u *)local_150 = 0;
                    goto L_b37;
                }
                VCALL(a1, 81)(a1, v6, 0) /* likely */;
                *(uint64_u *)local_150 = 0;
                v11 = local_158;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                }
                return;
            }
            v5 = (void *)u"Batch not initialized correctly";
        }
        v2 = sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 128), v5, 0xffffffff);
        sub_140e49da0(a1, a2, v2);
        return;
    }
    v12 = v1->f0x70_32;
    if (v12 < 1) {
        sub_140e4edc0(a1, a2);
        return;
    }
    *(uint64_u *)local_138 = v1->f0x68_64;
    *(uint32_u *)&local_138[8] = v12;
    *(uint128_u *)local_138 = *(uint128_u *)local_138;
    sub_1403dff30(&local_158, local_138);
    local_128 = (uint64_t)&g_141bae990;
    sub_1404a7e30(local_120);
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_128 = (uint64_t)&g_141e7bd98;
    local_d8 = (uint64_t)a2;
    local_d0 = 0;
    v13 = a2->f0x50_64;
    v14 = sub_1404b91b0(&local_128, v13, a2, *(uint64_u *)(sub_14038e7a0(local_c8, *(uint32_u *)local_150 != 0 ? local_158 : (uint64_t)&g_141a682c0) + 128)) /* likely */;
    v15 = (void *)local_48;
    if (v15 != NULL) {
        *(uint8_t *)v15 = 0;
        if (local_48 != (uint64_t)local_c8) {
            sub_14038f780();
        }
    }
    if ((uint32_t)v14 == 0) {
        v16 = sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 128), u"Error parsing Json response", 0xffffffff);
        sub_140e49da0(a1, a2, v16);
    } else {
        v17 = sub_140e3a770(a1, (void *)a2 + 136);
        if (v17 != 0) {
            sub_140e49da0(a1, a2, v17);
        } else {
            sub_140e4ee10(a1, a2);
        }
    }
    local_e8 = 0;
    v18 = local_f0;
    if (v18 == 0) {
        *(uint64_u *)local_150 = 0;
    } else {
        sub_140324820(v18) /* likely */;
        *(uint64_u *)local_150 = 0;
    }
L_b37:
    v19 = local_158;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
