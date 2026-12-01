/* sub_140d624f0 @ 0x140d624f0
 * 605 bytes, 34 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d62549 EOS_EResult_ToString (import)
 *   0x140d62557 sub_14038eaa0
 *   0x140d6258e sub_140396550
 *   0x140d625b7 sub_14038f780
 *   0x140d625d4 sub_140d6fa30
 *   0x140d62600 sub_140324c10
 *   0x140d6261e memcpy (import)
 *   0x140d62635 sub_140d6c780
 *   0x140d62667 sub_140396550
 *   0x140d6267c sub_140334f40
 *   0x140d626bb sub_140d88850
 *   0x140d626f9 sub_140396550
 *   0x140d62707 sub_140324820
 *   0x140d62719 sub_140324820
 *   0x140d6272c __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e21790 u"[EOS SDK] Voice - UpdatePlayerBlockStatus failed: An active ..."
 *   0x141e21860 u"[EOS SDK] Voice - UpdatePlayerBlockStatus triggered for play..."
 *   0x141e2d590 u"[EOS SDK] Voice - Failed to block user %s with error: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: void sub_140d624f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d624f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d624f0_1) == 16, "");

struct s_140d624f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d624f0_33 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d624f0_0) == 44, "");

struct s_140d624f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d624f0_32) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d624f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d624f0_33) == 136, "");

struct s_140d624f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d624f0_34) == 60, "");

struct s_140d624f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d624f0_35) == 8, "");

// 0x140d624f0 sub_140d624f0 (605 bytes)
// likely: that there is no result (heuristic)
void sub_140d624f0(struct s_140d624f0_0 *a1, struct s_140d624f0_1 *a2)
{
    uint32_t v1, v2, v3, v9, v14;
    struct s_140d624f0_34 *v4;
    int32_t v5, v11;
    uint64_t v6, v7, v12, v13, v15, v16, v17, v18, v19, v21;
    struct s_140d624f0_33 *v8;
    struct s_140d624f0_35 *v10;
    void *v20;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[256];
    uint64_t local_48;

    local_150 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    if (v2 != 0) {
        v3 = a1->f0x18_32;
        if (v3 == 0) {
            v4 = (struct s_140d624f0_34 *)sub_140d6fa30(*(uint64_u *)(a1->f0x0_64 + 128), a1->f0x20_64);
            v5 = v4->f0x38_32;
            local_160 = 0;
            local_158 = v5;
            local_154 = v5;
            if (v5 < 1) {
                v6 = 0;
                v7 = 0;
            } else {
                v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                local_160 = v6;
                v7 = v6;
            }
            if (v5 != 0) {
                memcpy(v6, v4->f0x30_64, (int64_t)v5 << 1) /* likely */;
            }
            v8 = (struct s_140d624f0_33 *)a1->f0x0_64;
            v9 = a1->f0x28_32;
            v10 = (struct s_140d624f0_35 *)sub_140d6c780(&g_14250f870, (void *)a1 + 8);
            if (v10 != NULL) {
                sub_140334f40(v10, &local_168, a2);
                v11 = local_168;
                if (v11 != -1) {
                    v12 = ((int64_t)v11 << 5) + v10->f0x0_64;
                    v13 = v12 == 0 ? 0 : v12 + 16;
                    if (v13 != 0) {
                        v14 = (((v9 << 5) ^ *(uint32_u *)v13) & 0x20) ^ *(uint32_u *)v13;
                        *(uint32_u *)v13 = v14;
                        sub_140d88850(v8, a2, (void *)a1 + 8, v14);
                        goto L_b28;
                    }
                }
                if (a1->f0x10_32 == 0) {
                    v15 = (uint64_t)&g_141a682c0;
                } else {
                    v15 = a1->f0x8_64;
                }
                if (a2->f0x8_32 == 0) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = a2->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - UpdatePlayerBlockStatus triggered for player (%s) in room (%s) but that person isn't in the room!", v16, v15) /* likely */;
            } else {
                if (a1->f0x10_32 == (uint32_t)(uint64_t)v10) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = a1->f0x8_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - UpdatePlayerBlockStatus failed: An active voice room with the name %s was not found", v17) /* likely */;
            }
        L_b28:
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            a2->f0x8_64 = 0;
        } else {
            v18 = *(uint64_u *)(sub_14038eaa0(local_148, EOS_EResult_ToString(v3, v2) /* likely */) + 256);
            if (a2->f0x8_32 == 0) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = a2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - Failed to block user %s with error: %s", v19, v18) /* likely */;
            v20 = (void *)local_48;
            if (v20 != NULL) {
                *(uint16_u *)v20 = 0;
                if (local_48 != (uint64_t)local_148) {
                    sub_14038f780();
                }
            }
            a2->f0x8_64 = 0;
        }
    } else {
        a2->f0x8_64 = 0;
    }
    v21 = a2->f0x0_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
