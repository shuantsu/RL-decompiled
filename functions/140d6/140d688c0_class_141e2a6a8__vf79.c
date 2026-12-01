/* class_141e2a6a8::vf79 @ 0x140d688c0
 * name: class_141e2a6a8::vf79 (vtable); C name class_141e2a6a8__vf79
 * 106 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d688f8 sub_140d6f8c0
 *   0x140d68912 EOS_AntiCheatClient_BeginSession (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e2a6a8 (slot 79, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 79 of 0x141e2a6a8 vtable_141e2a6a8 [code]
 * interface:
 *   signature: i32@rax class_141e2a6a8__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2a6a8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x90_64 */

struct s_140d688c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d688c0_32) == 188, "");

// 0x140d688c0 class_141e2a6a8__vf79 (106 bytes)
// likely: the result (heuristic)
int32_t class_141e2a6a8__vf79(struct class_141e2a6a8 *this)
{
    uint64_t v1;
    struct s_140d688c0_32 *v2;
    bool v3;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = this->f0x90_64;
    if (v1 != 0) {
        v2 = (struct s_140d688c0_32 *)this->f0x68_64;
        local_28 = 3;
        local_14 = 0;
        local_20 = sub_140d6f8c0(__noarg, v2->f0xb8_32);
        local_18 = 1;
        v3 = (uint32_t)EOS_AntiCheatClient_BeginSession(v1, &local_28) /* likely */ == 0;
        return v3;
    }
    return 0;
}
