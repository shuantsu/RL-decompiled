/* sub_1405560e0 @ 0x1405560e0
 * 689 bytes, 22 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140556104 sub_1403973a0
 *   0x140556111 sub_14054e440
 *   0x14055612b sub_1403973a0
 *   0x140556139 _wtoi (import)
 *   0x140556144 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14055616b sub_1403973a0
 *   0x140556177 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14055619e sub_1403973a0
 *   0x1405561ae void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1405561d5 sub_1403973a0
 *   0x1405561e7 sub_14054dc90
 *   0x140556201 sub_1403973a0
 *   0x140556229 sub_1403a9c70
 *   0x14055624a sub_1403973a0
 *   0x140556272 sub_1403a9c70
 *   0x140556285 (indirect)
 *   0x140556296 sub_1403963c0
 *   0x1405562c2 sub_1403973a0
 *   0x1405562e5 sub_1403963c0
 *   0x140556310 sub_1403963c0
 *   0x14055633c sub_1403973a0
 *   0x14055635c sub_1403a9c70
 *   0x14055636d (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141beef64 u"Ad"
 *   0x141beef70 u"Show"
 *   0x141beef80 u"Hide"
 *   0x141beef90 u"Close"
 *   0x141beef9c u"FB"
 *   0x141beefa8 u"auth"
 *   0x141beefb8 u"isauthed"
 *   0x141beefd0 u"Authorized? %d"
 *   0x141beeff0 u"username"
 *   0x141bef008 u"FB username is %s"
 *   0x141bef030 u"disconnect"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 *   0x1424fb8e0 g_1424fb8e0 read 8
 *   0x1424fbb20 g_1424fbb20 read 8
 *   0x1424fbee8 g_1424fbee8 read 8
 * interface:
 *   signature: i32@rax sub_1405560e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405560e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405560e0_32) == 188, "");

// 0x1405560e0 sub_1405560e0 (689 bytes)
// likely: the result (heuristic)
int32_t sub_1405560e0(uint64_t a1, struct s_1403963c0_0 *a2)
{
    struct s_1405560e0_32 *v1;
    void *v2, *v8;
    uint64_t v3, v4, v5, v6, v7, v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = a1;
    if ((uint32_t)sub_1403973a0(&shadow_0, u"Ad", 1) /* likely */ == 0) {
        if ((uint32_t)sub_1403973a0(&shadow_0, u"FB", 1) /* likely */ == 0) {
            return 0;
        }
        v1 = (struct s_1405560e0_32 *)sub_14054dc90();
        if ((uint32_t)sub_1403973a0(&shadow_0, u"auth", 1) /* likely */ == 0) {
            if ((uint32_t)sub_1403973a0(&shadow_0, u"isauthed", 1) /* likely */ != 0) {
                v2 = (void *)v1->f0x0_64;
                v3 = *(uint64_u *)&g_1424fbee8;
                shadow_2 = 0;
                v4 = *(uint64_u *)(v2 + 536);
                ((fn_t)v4)(v1, sub_1403a9c70(v1, v3, 0), &shadow_2, 0) /* likely */;
                sub_1403963c0(a2, u"Authorized\? %d", shadow_2) /* likely */;
                return 1;
            }
            if ((uint32_t)sub_1403973a0(&shadow_0, u"username", 1) /* likely */ != 0) {
                if (v1->f0xb8_32 == 0) {
                    sub_1403963c0(a2, u"FB username is %s", &g_141a682c0) /* likely */;
                    return 1;
                }
                sub_1403963c0(a2, u"FB username is %s", v1->f0xb0_64) /* likely */;
                return 1;
            }
            if ((uint32_t)sub_1403973a0(&shadow_0, u"disconnect", 1) /* likely */ == 0) {
                return 1;
            }
            v5 = *(uint64_u *)(v1->f0x0_64 + 536);
            sub_1403a9c70(v1, *(uint64_u *)&g_1424fbb20, 0, /*out rax*/ &v6);
            v7 = 0;
        } else {
            v8 = (void *)v1->f0x0_64;
            v9 = *(uint64_u *)&g_1424fb8e0;
            shadow_2 = 0;
            v5 = *(uint64_u *)(v8 + 536);
            sub_1403a9c70(v1, v9, 0, /*out rax*/ &v6);
            v7 = (uint64_t)&shadow_2;
        }
        ((fn_t)v5)(v1, v6, v7, 0) /* likely */;
        return 1;
    }
    sub_14054e440();
    if ((uint32_t)sub_1403973a0(&shadow_0, u"Show", 1) /* likely */ != 0) {
        _wtoi(shadow_0) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_0, u"Hide", 1) /* likely */ != 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_0, u"Close", 1) /* likely */ != 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 1;
    }
    return 1;
}
