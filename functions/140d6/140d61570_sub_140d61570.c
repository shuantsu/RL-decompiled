/* sub_140d61570 @ 0x140d61570
 * 373 bytes, 20 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d615c7 sub_140d6c780
 *   0x140d615f9 sub_140396550
 *   0x140d6160e sub_140334f40
 *   0x140d61677 sub_140d88850
 *   0x140d616b4 sub_140396550
 *   0x140d616c6 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e20e60 u"[EOS SDK] Voice - UpdateRoomMemberState failed: An active vo..."
 *   0x141e20f30 u"[EOS SDK] Voice - UpdateRoomMemberState triggered for player..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: void sub_140d61570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d61570_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d61570_1) == 16, "");

struct s_140d61570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61570_0) == 32, "");

struct s_140d61570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61570_32) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d61570 sub_140d61570 (373 bytes)
// likely: that there is no result (heuristic)
void sub_140d61570(struct s_140d61570_0 *a1, struct s_140d61570_1 *a2)
{
    uint32_t v1, v2, v4, v9;
    void *v3;
    struct s_140d61570_32 *v5;
    int32_t v6;
    uint64_t v7, v8, v10, v11, v12, v13;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        v2 = a1->f0x18_32;
        v3 = (void *)a1->f0x0_64;
        v4 = a1->f0x1c_32;
        v5 = (struct s_140d61570_32 *)sub_140d6c780(&g_14250f870, (void *)a1 + 8);
        if (v5 != NULL) {
            sub_140334f40(v5, &shadow_2, a2);
            v6 = shadow_2;
            if (v6 != -1) {
                v7 = ((int64_t)v6 << 5) + v5->f0x0_64;
                v8 = v7 == 0 ? 0 : v7 + 16;
                if (v8 != 0) {
                    v9 = ((((((v4 & 1) << 1) ^ (*(uint32_u *)v8 & 0xfffffffd)) & 0xfffffffb) | (v2 != 1 ? (uint32_t)4 : 0)) & 0xffffffef) | (v2 == 3 ? (uint32_t)16 : 0);
                    *(uint32_u *)v8 = v9;
                    sub_140d88850(v3, a2, (void *)a1 + 8, v9);
                    goto L_b16;
                }
            }
            if (a1->f0x10_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = a1->f0x8_64;
            }
            if (a2->f0x8_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = a2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - UpdateRoomMemberState triggered for player (%s) in room (%s) but that person isn't in the room!", v11, v10) /* likely */;
        } else {
            if (a1->f0x10_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = a1->f0x8_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - UpdateRoomMemberState failed: An active voice room with the name %s was not found", v12) /* likely */;
        }
    L_b16:
        a2->f0x8_64 = 0;
        v13 = a2->f0x0_64;
    } else {
        a2->f0x8_64 = 0;
        v13 = a2->f0x0_64;
    }
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
