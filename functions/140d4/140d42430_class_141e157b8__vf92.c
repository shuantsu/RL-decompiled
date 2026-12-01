/* class_141e157b8::vf92 @ 0x140d42430
 * name: class_141e157b8::vf92 (vtable); C name class_141e157b8__vf92
 * 79 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d42454 sub_140396550
 *   0x140d42466 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e09a40 u"UOnlineLobbyInterfaceSteamworks::ShowInviteUI: %I64u"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * class: class_141e157b8 (slot 92, introduced)
 * vtable slots:
 *   slot 92 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: i32@rax class_141e157b8__vf92(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d42430 class_141e157b8__vf92 (79 bytes)
// likely: the result (heuristic)
int32_t class_141e157b8__vf92(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)a3;
    if (v1 == 0) {
        return 0;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"UOnlineLobbyInterfaceSteamworks::ShowInviteUI: %I64u", v1) /* likely */;
    v2 = *(ptr_u *)&g_14250dd38;
    VCALL(v2, 33)(v2, *(uint64_u *)a3) /* likely */;
    return 1;
}
