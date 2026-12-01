/* class_141e2a6a8::vf81 @ 0x140d7abd0
 * name: class_141e2a6a8::vf81 (vtable); C name class_141e2a6a8__vf81
 * 137 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7ac0a sub_1402d7a50
 *   0x140d7ac2d EOS_AntiCheatClient_ReceiveMessageFromServer (import)
 *   0x140d7ac4b sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e2a6a8 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 81 of 0x141e2a6a8 vtable_141e2a6a8 [code]
 * interface:
 *   signature: i32@rax class_141e2a6a8__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2a6a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140d7abd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7abd0_1) == 12, "");

// 0x140d7abd0 class_141e2a6a8__vf81 (137 bytes)
// likely: the result (heuristic)
int32_t class_141e2a6a8__vf81(struct class_141e2a6a8 *this, struct s_140d7abd0_1 *a2)
{
    uint64_t v1, v3;
    bool v2;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;
    uint32_t local_14;
    uint64_t local_10;

    if (this->f0x90_64 == 0) {
        return 0;
    }
    local_18 = 1;
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_1402d7a50(&local_28, v1);
    local_14 = *(uint32_u *)local_20;
    local_10 = local_28;
    v2 = (uint32_t)EOS_AntiCheatClient_ReceiveMessageFromServer(this->f0x90_64, &local_18) /* likely */ == 0;
    *(uint64_u *)local_20 = 0;
    v3 = local_28;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return v2;
}
