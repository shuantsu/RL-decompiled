/* sub_141705040 @ 0x141705040
 * 66 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141705059 (indirect)
 *   0x141705071 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142067510 u"Negotiate"
 * globals:
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i8@rax sub_141705040()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141705040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705040_32) == 144, "");

struct s_141705040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705040_33) == 136, "");

// 0x141705040 sub_141705040 (66 bytes)
// likely: the result (heuristic)
int8_t sub_141705040(void)
{
    uint32_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 136))(u"Negotiate", &shadow_0) /* likely */;
    if (v1 == 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(shadow_0) /* likely */;
    }
    return v1 == 0;
}
