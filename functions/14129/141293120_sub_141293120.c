/* sub_141293120 @ 0x141293120
 * 153 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141293130 __chkstk
 *   0x141293145 (indirect)
 *   0x14129316a sub_141214820
 *   0x141293190 memmove (import)
 *   0x14129319d memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141293120(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141293120_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141214820_0 * */
    uint8_t _pad_0x10[160];
    uint64_t f0xb0_64; /* struct s_141293120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293120_2) == 184, "");

struct s_141293120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293120_32) == 24, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x141293120 sub_141293120 (153 bytes)
// likely: the result (heuristic)
int32_t sub_141293120(void *a1, uint64_t a2, struct s_141293120_2 *a3)
{
    uint64_t v1;
    int32_t v2, v3;

    __chkstk();
    v1 = ((fn_t)*(uint64_u *)(a3->f0xb0_64 + 16))() /* likely */;
    if ((int32_t)v1 <= 0) {
        return v1;
    }
    v2 = (int32_t)((uint32_t)sub_141214820(a3->f0x8_64) + 7) / 8;
    v3 = v2 - (uint32_t)v1;
    if (v3 >= 1) {
        memmove(a1 + v3, a1, (int64_t)(int32_t)v1) /* likely */;
        memset(a1, 0, (int64_t)v3) /* likely */;
    }
    return v2;
}
