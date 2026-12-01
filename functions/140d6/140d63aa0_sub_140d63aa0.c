/* sub_140d63aa0 @ 0x140d63aa0
 * 450 bytes, 19 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d63b16 sub_140324c10
 *   0x140d63b34 memcpy (import)
 *   0x140d63b52 sub_14032f910
 *   0x140d63b67 sub_140324820
 *   0x140d63b88 sub_140396550
 *   0x140d63b97 sub_140d6c4a0
 *   0x140d63ba9 sub_140324820
 *   0x140d63bbc __security_check_cookie
 *   0x140d63bdf sub_140d811f0
 *   0x140d63be9 EOS_EResult_ToString (import)
 *   0x140d63bf7 sub_14038eaa0
 *   0x140d63c17 sub_140396550
 *   0x140d63c40 sub_14038f780
 *   0x140d63c53 sub_140d882c0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2d360 u"Voice - Leave room squashed EOS_InvalidRequest"
 *   0x141e2d3c0 u"Voice - Leave Room Error: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fba0 g_14250fba0 arg
 * interface:
 *   signature: void sub_140d63aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d63aa0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d63aa0_1) == 16, "");

struct s_140d63aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d80ae0_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63aa0_0) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d80ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d63aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63aa0_32) == 264, "");

// 0x140d63aa0 sub_140d63aa0 (450 bytes)
// likely: that there is no result (heuristic)
void sub_140d63aa0(struct s_140d63aa0_0 *a1, struct s_140d63aa0_1 *a2)
{
    int32_t v1, v2;
    uint64_t v3, v4, v6, v9;
    uint32_t v5;
    struct s_140d63aa0_32 *v7;
    void *v8;
    uint64_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;

    local_148 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        local_150 = (uint64_t)&local_168;
        local_168 = 0;
        *(uint32_u *)local_160 = v1;
        *(uint32_u *)&local_160[4] = v1;
        if (v1 < 1) {
            v2 = v1;
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_168 = v3;
            v2 = *(uint32_u *)local_160;
        }
        if (v2 != 0) {
            memcpy(v3, a2->f0x0_64, (int64_t)v2 << 1) /* likely */;
        }
        local_158 = 0;
        sub_14032f910(&g_14250fba0, &local_150, &local_168, 0);
        *(uint64_u *)local_160 = 0;
        v4 = local_168;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        v5 = a1->f0x8_32;
        if (v5 != 11) {
            if (v5 != 0) {
                v6 = sub_140d811f0(v5);
                v7 = (struct s_140d63aa0_32 *)sub_14038eaa0(local_138, EOS_EResult_ToString(v5) /* likely */);
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Voice - Leave Room Error: %s", v7->f0x100_64) /* likely */;
                v8 = (void *)local_38;
                if (v8 != NULL) {
                    *(uint16_u *)v8 = 0;
                    if (local_38 != (uint64_t)local_138) {
                        sub_14038f780();
                    }
                }
                sub_140d882c0(a1->f0x0_64, a2, (void *)a1 + 16, (uint8_t)v6);
                a2->f0x8_64 = 0;
                goto L_b11;
            }
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Voice - Leave room squashed EOS_InvalidRequest") /* likely */;
        }
        sub_140d6c4a0(a1->f0x0_64, a2, (void *)a1 + 16);
        a2->f0x8_64 = 0;
    } else {
        a2->f0x8_64 = 0;
    }
L_b11:
    v9 = a2->f0x0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
