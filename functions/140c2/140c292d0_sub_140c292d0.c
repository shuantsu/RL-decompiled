/* sub_140c292d0 @ 0x140c292d0
 * 163 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c29306 sub_140324c10
 *   0x140c29348 _wcsnicmp (import)
 *   0x140c2935b sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i8@rax sub_140c292d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c292d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c292d0_0) == 12, "");

struct s_140c292d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c292d0_32) == 14, "");

// 0x140c292d0 sub_140c292d0 (163 bytes)
// likely: the result (heuristic)
int8_t sub_140c292d0(struct s_140c292d0_0 *a1)
{
    struct s_140c292d0_32 *v1;
    uint64_t v2;
    bool v3;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    local_18 = 0;
    local_10 = 7;
    local_c = 7;
    v1 = (struct s_140c292d0_32 *)sub_140324c10(0, 14, 8) /* likely */;
    v1->f0x0_64 = 0x3a007300730077;
    v1->f0x8_32 = 0x2f002f;
    v1->f0xc_16 = 0;
    if (a1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a1->f0x0_64;
    }
    v3 = (uint32_t)_wcsnicmp(v2, v1, 6) /* likely */ == 0;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return v3;
}
