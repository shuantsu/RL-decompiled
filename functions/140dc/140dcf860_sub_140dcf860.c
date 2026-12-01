/* sub_140dcf860 @ 0x140dcf860
 * 279 bytes, 17 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcf8ad GetSystemMetrics (import)
 *   0x140dcf8d1 sub_1403963c0
 *   0x140dcf908 (indirect)
 *   0x140dcf949 sub_140dd06e0
 *   0x140dcf95d DefWindowProcW (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e41ac8 u"Remote Desktop: %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x142510728 g_142510728 write 4
 *   0x142510810 g_142510810 read 8
 *   0x142510818 g_142510818 read 8
 * interface:
 *   signature: i64@rax sub_140dcf860(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd06e0_3; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dcf860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcf860_32) == 16, "");

struct s_140dd06e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dcf860 sub_140dcf860 (279 bytes)
// likely: the result (heuristic)
uint64_t sub_140dcf860(uint64_t a1, uint32_t a2, uint64_t a3, struct s_140dd06e0_3 *a4)
{
    uint64_t v1, v6, v8, v10;
    struct s_1403963c0_0 *v2;
    bool v3;
    int32_t v4, v5, v9;
    struct s_140dcf860_32 *v7;

    if (a2 != 536) {
        if (a2 == 689) {
            v1 = GetSystemMetrics(4096) /* likely */;
            v2 = *(ptr_u *)&g_1422b1420;
            v3 = (uint32_t)v1 != 0;
            *(uint32_u *)&g_142510728 = v3;
            sub_1403963c0(v2, u"Remote Desktop: %d", v3) /* likely */;
        }
    } else if (a3 == 0 || a3 == 1) {
        return 0x424d5144;
    }
    v4 = *(uint64_u *)&g_142510818;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v6 + *(uint64_u *)&g_142510810);
            if (v7 != NULL) {
                v8 = VCALL(&v7->f0x8_64, 7)((void *)v7 + 8, v7) /* likely */;
                v4 = *(uint64_u *)&g_142510818;
                if (v8 == a1) break;
            }
            v9 = v5 + 1;
            if (v9 >= v4) {
                v5 = v9;
                break;
            }
            v6 = v6 + 8;
            v5 = v9;
        }
    }
    if (v5 == v4 || *(uint32_u *)&g_1423b8e34 != 0) {
        v10 = DefWindowProcW(a1, a2) /* likely */;
        return v10;
    }
    v10 = (int32_t)sub_140dd06e0(*(uint64_u *)(*(uint64_u *)&g_142510810 + ((int64_t)v5 << 3)), a2, a3, a4);
    return v10;
}
