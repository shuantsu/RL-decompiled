/* sub_140d42480 @ 0x140d42480
 * 479 bytes, 27 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3300, unwind sub_1419f3330
 * calls:
 *   0x140d424ba sub_14039caf0
 *   0x140d424cc sub_140397a90
 *   0x140d424e8 getenv (import)
 *   0x140d42536 sub_14038e7a0
 *   0x140d4255c sub_14038e7a0
 *   0x140d4259a (indirect)
 *   0x140d425d3 sub_14038f780
 *   0x140d42603 sub_14038f780
 *   0x140d42630 sub_140396550
 *   0x140d42642 __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0fac8 u"NOKEYBOARDUI"
 *   0x141e0faf0 u"Gamepad text: skipping because of -NoKeyboardUI command line..."
 *   0x141e0fb80 "SteamTenfoot"
 *   0x141e0fb90 u"Gamepad text: not running in big picture mode."
 *   0x141e0fbf0 u"Gamepad text: call to ShowGamepadTextInput failed."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd28 g_14250dd28 read 8
 * interface:
 *   signature: i32@rax sub_140d42480(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d42480_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42480_3) == 12, "");

struct s_140d42480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42480_32) == 12, "");

struct s_140d42480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42480_33) == 168, "");

struct s_140d42480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d42480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42480_34) == 136, "");

struct s_140d42480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42480_35) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d42480 sub_140d42480 (479 bytes)
// likely: the result (heuristic)
int32_t sub_140d42480(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140d42480_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_140d42480_32 *v1, *v10;
    void *v2, *v4, *v8, *v11, *v13, *v14;
    uint64_t v3, v7;
    uint32_t v5;
    uint8_t v6;
    struct s_140d42480_34 *v9;
    struct s_140d42480_35 *v12;
    uint32_t local_158;
    uint8_t local_148[128];
    uint64_t local_c8;
    uint8_t local_b8[128];
    uint64_t local_38;

    v1 = (struct s_140d42480_32 *)a7;
    local_158 = 0;
    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"NOKEYBOARDUI", 0) == 0) {
        v2 = (void *)getenv("SteamTenfoot") /* likely */;
        if (v2 == NULL || *(uint8_t *)v2 != 49) {
            v3 = (uint64_t)u"Gamepad text: not running in big picture mode.";
        } else {
            v4 = *(ptr_u *)&g_14250dd28;
            if (v4 == NULL) {
                v5 = 0;
                v6 = 0;
            } else {
                v7 = *(uint64_u *)(*(uint64_u *)v4 + 160);
                if (v1->f0x8_32 == 0) {
                    v8 = (void *)&g_141a682c0;
                } else {
                    v8 = (void *)v1->f0x0_64;
                }
                v9 = (struct s_140d42480_34 *)sub_14038e7a0(local_b8, v8);
                local_158 = 1;
                v10 = (struct s_140d42480_32 *)v9->f0x80_64;
                if (a4->f0x8_32 == 0) {
                    v11 = (void *)&g_141a682c0;
                } else {
                    v11 = (void *)a4->f0x0_64;
                }
                v12 = (struct s_140d42480_35 *)sub_14038e7a0(local_148, v11);
                if ((uint8_t)((fn_t)v7)(*(uint64_u *)&g_14250dd28, a5 != 0, 0, v12->f0x80_64, a8, v10, 3) /* likely */ == 0) {
                    v5 = 3;
                    v6 = 0;
                } else {
                    v5 = 3;
                    v6 = 1;
                }
            }
            if (((uint8_t)v5 & 2) != 0) {
                v5 = v5 & 0xfffffffd;
                v13 = (void *)local_c8;
                if (v13 != NULL) {
                    *(uint8_t *)v13 = 0;
                    if (local_c8 != (uint64_t)local_148) {
                        sub_14038f780();
                    }
                }
            }
            if (((uint8_t)v5 & 1) != 0) {
                v14 = (void *)local_38;
                if (v14 != NULL) {
                    *(uint8_t *)v14 = 0;
                    if (local_38 != (uint64_t)local_b8) {
                        sub_14038f780();
                    }
                }
            }
            if (v6 != 0) {
                return 1;
            }
            v3 = (uint64_t)u"Gamepad text: call to ShowGamepadTextInput failed.";
        }
    } else {
        v3 = (uint64_t)u"Gamepad text: skipping because of -NoKeyboardUI command line option.";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v3) /* likely */;
    return 0;
}
