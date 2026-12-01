/* class_141e2a6a8::vf12 @ 0x140d6d1f0
 * name: class_141e2a6a8::vf12 (vtable); C name class_141e2a6a8__vf12
 * 182 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6d21b sub_140396550
 *   0x140d6d24c EOS_AntiCheatClient_RemoveNotifyMessageToServer (import)
 *   0x140d6d270 EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated (import)
 *   0x140d6d294 sub_140396550
 * tail calls:
 *   sub_1403aa140
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e21fc0 u"[EAC][Client] FinishDestroy: entering (this=0x%p handle=0x%p..."
 *   0x141e22040 u"[EAC][Client] FinishDestroy: detached, calling Super"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fd90 g_14250fd90 read|write 8
 *   0x14250fd98 g_14250fd98 read|write 8
 *   0x14250fda0 g_14250fda0 read|write 8
 * class: class_141e2a6a8 (slot 12, overrides sub_14044cfa0) [likely]
 * vtable slots:
 *   slot 12 of 0x141e2a6a8 vtable_141e2a6a8 [code]
 * interface:
 *   signature: void class_141e2a6a8__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141e2a6a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6d1f0 class_141e2a6a8__vf12 (182 bytes)
// likely: that there is no result (heuristic)
void class_141e2a6a8__vf12(struct class_141e2a6a8 *this)
{
    uint64_t v1, v2, v3;

    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EAC][Client] FinishDestroy: entering (this=0x%p handle=0x%p)", this, this->f0x90_64) /* likely */;
    if (*(uint64_u *)&g_14250fda0 == (uint64_t)this) {
        *(uint64_u *)&g_14250fda0 = 0;
    }
    v1 = this->f0x90_64;
    if (v1 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EAC][Client] FinishDestroy: detached, calling Super") /* likely */;
        sub_1403aa140(this); return;
    }
    v2 = *(uint64_u *)&g_14250fd90;
    if (v2 != 0) {
        EOS_AntiCheatClient_RemoveNotifyMessageToServer(v1, v2) /* likely */;
        *(uint64_u *)&g_14250fd90 = 0;
    }
    v3 = *(uint64_u *)&g_14250fd98;
    if (v3 != 0) {
        EOS_AntiCheatClient_RemoveNotifyClientIntegrityViolated(this->f0x90_64, v3) /* likely */;
        *(uint64_u *)&g_14250fd98 = 0;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EAC][Client] FinishDestroy: detached, calling Super") /* likely */;
    sub_1403aa140(this); return;
}
