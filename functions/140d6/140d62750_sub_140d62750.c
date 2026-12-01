/* sub_140d62750 @ 0x140d62750
 * 321 bytes, 20 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6279e sub_140d6c780
 *   0x140d627d0 sub_140396550
 *   0x140d627e5 sub_140334f40
 *   0x140d62829 sub_140d88850
 *   0x140d62866 sub_140396550
 *   0x140d62878 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e211b0 u"[EOS SDK] Voice - UpdatePlayerLocalMuteStatus failed: An act..."
 *   0x141e21290 u"[EOS SDK] Voice - UpdatePlayerLocalMuteStatus triggered for ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: void sub_140d62750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d62750_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d62750_1) == 16, "");

struct s_140d62750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62750_0) == 28, "");

struct s_140d62750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62750_32) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d62750 sub_140d62750 (321 bytes)
// likely: that there is no result (heuristic)
void sub_140d62750(struct s_140d62750_0 *a1, struct s_140d62750_1 *a2)
{
    uint32_t v1, v3, v8;
    void *v2;
    struct s_140d62750_32 *v4;
    int32_t v5;
    uint64_t v6, v7, v9, v10, v11, v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = a1->f0x8_32;
        v4 = (struct s_140d62750_32 *)sub_140d6c780(&g_14250f870, (void *)a1 + 16);
        if (v4 != NULL) {
            sub_140334f40(v4, &shadow_2, a2);
            v5 = shadow_2;
            if (v5 != -1) {
                v6 = ((int64_t)v5 << 5) + v4->f0x0_64;
                v7 = v6 == 0 ? 0 : v6 + 16;
                if (v7 != 0) {
                    v8 = (((v3 << 3) ^ *(uint32_u *)v7) & 8) ^ *(uint32_u *)v7;
                    *(uint32_u *)v7 = v8;
                    sub_140d88850(v2, a2, (void *)a1 + 16, v8);
                    goto L_b16;
                }
            }
            if (a1->f0x18_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a1->f0x10_64;
            }
            if (a2->f0x8_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = a2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - UpdatePlayerLocalMuteStatus triggered for player (%s) in room (%s) but that person isn't in the room!", v10, v9) /* likely */;
        } else {
            if (a1->f0x18_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = a1->f0x10_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - UpdatePlayerLocalMuteStatus failed: An active voice room with the name %s was not found", v11) /* likely */;
        }
    L_b16:
        a2->f0x8_64 = 0;
        v12 = a2->f0x0_64;
    } else {
        a2->f0x8_64 = 0;
        v12 = a2->f0x0_64;
    }
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
