/* sub_140d89980 @ 0x140d89980
 * 209 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f45c0, unwind sub_1419f45d0
 * calls:
 *   0x140d899ea EOS_Platform_GetRTCInterface (import)
 *   0x140d899fa EOS_RTC_GetAudioInterface (import)
 *   0x140d89a0a EOS_RTCAudio_GetModerationInterface (import)
 *   0x140d89a1a EOS_Platform_GetModerationInterface (import)
 *   0x140d89a36 sub_140d8b910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d89980(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d63f50_0 (likely: the first parameter of 4 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140d89980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89980_0) == 208, "");

// 0x140d89980 sub_140d89980 (209 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140d89980_0 *sub_140d89980(struct s_140d89980_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t local_58[56];
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    shadow_2 = (uint64_t)&a1->f0x10_64;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    shadow_2 = (uint64_t)&a1->f0x60_64;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    v1 = EOS_Platform_GetRTCInterface(a2) /* likely */;
    a1->f0xb0_64 = v1;
    v2 = EOS_RTC_GetAudioInterface(v1) /* likely */;
    a1->f0xb8_64 = v2;
    a1->f0xc0_64 = EOS_RTCAudio_GetModerationInterface(v2) /* likely */;
    a1->f0xc8_64 = EOS_Platform_GetModerationInterface(a2) /* likely */;
    local_20 = 0;
    sub_140d8b910(a1, 0, local_58);
    return a1;
}
