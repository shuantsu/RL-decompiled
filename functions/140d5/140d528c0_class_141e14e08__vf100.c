/* class_141e14e08::vf100 @ 0x140d528c0
 * name: class_141e14e08::vf100 (vtable); C name class_141e14e08__vf100
 * 370 bytes, 22 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5298a (indirect)
 *   0x140d529b0 sub_140396550
 *   0x140d529b7 sub_140d33ce0
 *   0x140d529dc sub_140396550
 *   0x140d529ff sub_140396550
 *   0x140d52a12 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e031e0 u"VerifyServerAuthSession: BeginAuthSession (%I64u) failed; re..."
 *   0x141e03270 u"VerifyServerAuthSession: Call to 'VerifyServerAuthSession' w..."
 *   0x141e03340 u"VerifyServerAuthSession: Call to 'VerifyServerAuthSession' w..."
 *   0x141e033f0 u"VerifyServerAuthSession: Failed to find auth ticket specifie..."
 *   0x141e034a0 u"VerifyServerAuthSession: Auth ticket specified by AuthTicket..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250aed0 g_14250aed0 read 8
 *   0x14250af08 g_14250af08 addr
 *   0x14250af10 g_14250af10 read 8
 *   0x14250af18 g_14250af18 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd30 g_14250dd30 read 8
 * class: class_141e14e08 (slot 100, introduced)
 * vtable slots:
 *   slot 100 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: i32@rax class_141e14e08__vf100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d528c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d528c0_1) == 64, "");

struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x88_8 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d528c0 class_141e14e08__vf100 (370 bytes)
// likely: the result (heuristic)
int32_t class_141e14e08__vf100(struct class_141e14e08 *this, struct s_140d528c0_1 *a2, uint64_t a3, int32_t a4)
{
    int32_t v1, v6, v12;
    uint64_t v2, v3, v8, v9, v11, v13, v15, v16;
    uint32_t v4, v7, v10;
    void *v5, *v14;

    v1 = *(uint64_u *)&g_14250af18;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_14250af10;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250af08 : 0) | v3) + ((((int64_t)v1 - 1) & a4) << 2));
        if (v4 == -1) {
            v2 = 0;
        } else {
            v5 = *(ptr_u *)&g_14250aed0;
            v6 = v4;
            for (;;) {
                v2 = (int64_t)v6 * 56 + (uint64_t)v5;
                if (*(uint32_u *)v2 == (uint32_t)a4) break;
                v7 = *(uint32_u *)(v2 + 48);
                if (v7 == -1) {
                    v2 = 0;
                    break;
                }
                v6 = v7;
            }
        }
    }
    v8 = v2 == 0 ? 0 : v2 + 8;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        v9 = (uint64_t)u"VerifyServerAuthSession: Call to 'VerifyServerAuthSession' while IsSteamClientAvailable() is FALSE";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v9) /* likely */;
        v10 = 0;
    } else if ((this->f0x88_8 & 1) == 0) {
        v11 = (uint64_t)u"VerifyServerAuthSession: Call to 'VerifyServerAuthSession' while bAuthReady is FALSE";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v11) /* likely */;
        v10 = 0;
    } else if (v8 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"VerifyServerAuthSession: Failed to find auth ticket specified by AuthTicketUID '%i'") /* likely */;
        v10 = 0;
    } else {
        v12 = *(uint32_u *)(v8 + 24);
        if (v12 < 1) {
            if (v12 != 0) {
                v10 = 0;
            } else {
                v13 = (uint64_t)u"VerifyServerAuthSession: Auth ticket specified by AuthTicketUID is empty, or pending fill";
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v13) /* likely */;
                v10 = 0;
            }
        } else {
            v14 = *(ptr_u *)&g_14250dd30;
            v15 = VCALL(v14, 14)(v14, *(uint64_u *)(v8 + 16), (uint32_t)v12, a2->f0x0_64) /* likely */;
            if ((uint32_t)v15 != 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"VerifyServerAuthSession: BeginAuthSession (%I64u) failed; result:", a2->f0x0_64) /* likely */;
                sub_140d33ce0((uint32_t)v15);
                v10 = 0;
            } else {
                v10 = 1;
            }
        }
    }
    a2->f0x38_64 = 0;
    v16 = a2->f0x30_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v10;
}
