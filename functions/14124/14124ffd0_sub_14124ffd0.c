/* sub_14124ffd0 @ 0x14124ffd0
 * 155 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124ffe0 __chkstk
 *   0x14124fff4 sub_1411fa870
 *   0x141250007 sub_1411fa590
 *   0x14125000f virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14125001a sub_1411fa530
 *   0x141250022 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 * tail calls:
 *   default_fixup_args
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14124ffd0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124ffd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411fa530_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_14124ffd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ffd0_2) == 56, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fa530_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_14124ffd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ffd0_32) == 12, "");

// 0x14124ffd0 sub_14124ffd0 (155 bytes)
// likely: the result (heuristic)
uint64_t sub_14124ffd0(uint32_t a1, struct s_141251770_1 *a2, struct s_14124ffd0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    __chkstk();
    v1 = (uint32_t)sub_1411fa870(a3->f0x20_64);
    if (v1 == 28) {
        v2 = AK__WriteBytesMem__Bytes(sub_1411fa530(a3->f0x20_64));
    } else {
        if (v1 != 116) {
            return 0;
        }
        v2 = AK__WriteBytesMem__Bytes(sub_1411fa590(a3->f0x20_64));
    }
    if (v2 != 0 && *(uint32_u *)(a3->f0x30_64 + 8) == 2) {
        a3->f0x20_64 = v2;
        return default_fixup_args(a1, a2, a3);
    }
    return 0;
}
