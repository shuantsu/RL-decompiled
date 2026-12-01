/* sub_140d632b0 @ 0x140d632b0
 * 378 bytes, 29 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d63302 sub_140d71240
 *   0x140d63370 EOS_EResult_ToString (import)
 *   0x140d6337e sub_14038eaa0
 *   0x140d6339e sub_140396550
 *   0x140d633c6 sub_14038f780
 *   0x140d633d9 sub_140d889c0
 *   0x140d633e8 sub_140d744b0
 *   0x140d633fa sub_140324820
 *   0x140d6340d __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2d6a0 u"Voice - Local User Disconnected: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d632b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d632b0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d632b0_1) == 16, "");

struct s_140d632b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d744b0_0 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d632b0_0) == 28, "");

struct s_140d632b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d632b0_32) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d744b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d632b0 sub_140d632b0 (378 bytes)
// likely: that there is no result (heuristic)
void sub_140d632b0(struct s_140d632b0_0 *a1, struct s_140d632b0_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    uint8_t v3;
    struct s_140d632b0_32 *v4;
    void *v5, *v6;
    uint64_t v7;
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;

    local_148 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        if ((uint8_t)sub_140d71240(a1->f0x0_64, a2) != 2) {
            v2 = a1->f0x18_32;
            if (v2 > 35) {
                if (v2 == 13000) {
                    v3 = 3;
                } else if (v2 == 13002) {
                    v3 = 4;
                } else if (v2 == 13003) {
                    v3 = 5;
                } else {
                    v3 = 9;
                }
            } else if (v2 == 35) {
                v3 = 6;
            } else if (v2 == 0) {
                v3 = 0;
            } else if (v2 == 1) {
                v3 = 1;
            } else if (v2 == 4) {
                v3 = 2;
            } else if (v2 != 5) {
                v3 = 9;
            } else {
                v3 = 7;
            }
            v4 = (struct s_140d632b0_32 *)sub_14038eaa0(local_138, EOS_EResult_ToString((uint32_t)v2) /* likely */);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Voice - Local User Disconnected: %s", v4->f0x100_64) /* likely */;
            v5 = (void *)local_38;
            if (v5 != NULL) {
                *(uint16_u *)v5 = 0;
                if (local_38 != (uint64_t)local_138) {
                    sub_14038f780();
                }
            }
            v6 = (void *)a1 + 8;
            sub_140d889c0(a1->f0x0_64, a2, v6, v3);
            sub_140d744b0(a1->f0x0_64, a2, v6);
        }
        a2->f0x8_64 = 0;
    } else {
        a2->f0x8_64 = 0;
    }
    v7 = a2->f0x0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
