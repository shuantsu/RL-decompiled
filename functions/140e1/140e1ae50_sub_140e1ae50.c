/* sub_140e1ae50 @ 0x140e1ae50
 * 239 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1ae5f sub_140e35620
 *   0x140e1ae80 sub_140324820
 *   0x140e1ae9b sub_140e3bc80
 *   0x140e1aeba sub_140324820
 *   0x140e1aed4 sub_140e639b0
 *   0x140e1aedf sub_1403078b0
 *   0x140e1af07 sub_1403963c0
 *   0x140e1af2d sub_1403963c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5baf0 u"Backtrace: uploads disabled -- BacktraceURL is empty in PsyN..."
 *   0x141e5bc00 u"Backtrace: uploads disabled -- BacktraceToken is empty in Ps..."
 *   0x141e5bd10 u"Backtrace: uploads disabled -- PsyNetConfig.bAllowBacktraceU..."
 *   0x141e5be00 u"Backtrace: uploads enabled -- PsyNetConfig.bAllowBacktraceUp..."
 *   0x141e5bef0 u"Backtrace: uploads disabled -- no PsyNetConfig object availa..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423db628 g_1423db628 read 8
 * interface:
 *   signature: i8@rax sub_140e1ae50()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e1ae50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ae50_32) == 12, "");

struct s_140e1ae50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ae50_33) == 12, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e1ae50_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ae50_34) == 124, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e1ae50 sub_140e1ae50 (239 bytes)
// likely: the result (heuristic)
int8_t sub_140e1ae50(void)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v8, v9;
    struct s_1403078b0_0 *v5;
    struct s_140e1ae50_34 *v6;
    struct s_1403963c0_0 *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint32_u *)(sub_140e35620(&local_18) + 8);
    local_10 = 0;
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        v3 = *(uint32_u *)(sub_140e3bc80(&local_18) + 8);
        local_10 = 0;
        v4 = local_18;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        if ((v3 == 0 ? 0 : v3 - 1) != 0) {
            v5 = *(ptr_u *)&g_1423db628;
            v6 = (struct s_140e1ae50_34 *)sub_1403078b0(v5, sub_140e639b0());
            if (v6 != NULL) {
                v7 = *(ptr_u *)&g_1422b1420;
                if ((v6->f0x78_8 & 0x10) == 0) {
                    v8 = (uint64_t)u"Backtrace: uploads disabled -- PsyNetConfig.bAllowBacktraceUploads is FALSE for this environment.";
                } else {
                    v8 = (uint64_t)u"Backtrace: uploads enabled -- PsyNetConfig.bAllowBacktraceUploads is TRUE for this environment.";
                }
                sub_1403963c0(v7, v8) /* likely */;
                return (uint8_t)(v6->f0x78_32 >> 4) & 1;
            }
            v9 = (uint64_t)u"Backtrace: uploads disabled -- no PsyNetConfig object available.";
        } else {
            v9 = (uint64_t)u"Backtrace: uploads disabled -- BacktraceToken is empty in PsyNetConfig.";
        }
    } else {
        v9 = (uint64_t)u"Backtrace: uploads disabled -- BacktraceURL is empty in PsyNetConfig.";
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, v9) /* likely */;
    return 0;
}
