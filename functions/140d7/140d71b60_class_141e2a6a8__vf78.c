/* class_141e2a6a8::vf78 @ 0x140d71b60
 * name: class_141e2a6a8::vf78 (vtable); C name class_141e2a6a8__vf78
 * 222 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d71b6d EOS_Platform_GetAntiCheatClientInterface (import)
 *   0x140d71b7e EOS_Platform_GetReportsInterface (import)
 *   0x140d71bc5 EOS_AntiCheatClient_AddNotifyMessageToServer (import)
 *   0x140d71bfc EOS_AntiCheatClient_AddNotifyClientIntegrityViolated (import)
 *   0x140d71c33 sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e21f40 u"[EAC][Client] Init: registered (this=0x%p msg=%llu vio=%llu)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fd90 g_14250fd90 read|write 8
 *   0x14250fd98 g_14250fd98 read|write 8
 *   0x14250fda0 g_14250fda0 write 8
 * class: class_141e2a6a8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141e2a6a8 vtable_141e2a6a8 [code]
 * interface:
 *   signature: void class_141e2a6a8__vf78(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2a6a8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x90_64, f0x98_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d71b60 class_141e2a6a8__vf78 (222 bytes)
// likely: that there is no result (heuristic)
void class_141e2a6a8__vf78(struct class_141e2a6a8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = EOS_Platform_GetAntiCheatClientInterface(this->f0x60_64) /* likely */;
    v2 = this->f0x60_64;
    this->f0x90_64 = v1;
    v3 = EOS_Platform_GetReportsInterface(v2) /* likely */;
    v4 = this->f0x90_64;
    this->f0x98_64 = v3;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint64_u *)&g_14250fd90;
    *(ptr_u *)&g_14250fda0 = this;
    if (v5 == 0) {
        shadow_0 = 1;
        v5 = EOS_AntiCheatClient_AddNotifyMessageToServer(v4, &shadow_0, this, sub_140d779f0) /* likely */;
        *(uint64_u *)&g_14250fd90 = v5;
    }
    v6 = *(uint64_u *)&g_14250fd98;
    if (v6 == 0) {
        v7 = this->f0x90_64;
        shadow_0 = 1;
        v6 = EOS_AntiCheatClient_AddNotifyClientIntegrityViolated(v7, &shadow_0, this, sub_140d76080) /* likely */;
        *(uint64_u *)&g_14250fd98 = v6;
        v5 = *(uint64_u *)&g_14250fd90;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EAC][Client] Init: registered (this=0x%p msg=%llu vio=%llu)", this, v5, v6) /* likely */;
    return;
}
