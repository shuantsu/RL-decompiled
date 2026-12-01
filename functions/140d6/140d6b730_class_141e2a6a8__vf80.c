/* class_141e2a6a8::vf80 @ 0x140d6b730
 * name: class_141e2a6a8::vf80 (vtable); C name class_141e2a6a8__vf80
 * 56 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6b754 EOS_AntiCheatClient_EndSession (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e2a6a8 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141e2a6a8 vtable_141e2a6a8 [code]
 * interface:
 *   signature: i32@rax class_141e2a6a8__vf80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2a6a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

// 0x140d6b730 class_141e2a6a8__vf80 (56 bytes)
// likely: the result (heuristic)
int32_t class_141e2a6a8__vf80(struct class_141e2a6a8 *this)
{
    uint64_t v1;
    bool v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x90_64;
    if (v1 != 0) {
        shadow_0 = 1;
        v2 = (uint32_t)EOS_AntiCheatClient_EndSession(v1, &shadow_0) /* likely */ == 0;
        return v2;
    }
    return 0;
}
