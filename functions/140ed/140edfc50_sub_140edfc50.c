/* sub_140edfc50 @ 0x140edfc50
 * 130 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edfcb0 sub_1403a9c70
 *   0x140edfcc1 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516ba0 g_142516ba0 read 8
 * interface:
 *   signature: void sub_140edfc50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edfc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[40];
    uint64_t f0x310_64;
    uint64_t f0x318_64;
    uint8_t _pad_0x320[160];
    uint64_t f0x3c0_64; /* struct s_140edfc50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfc50_0) == 968, "");

struct s_140edfc50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2288];
    uint64_t f0x8f8_64;
    uint64_t f0x900_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edfc50_32) == 2312, "");

// 0x140edfc50 sub_140edfc50 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140edfc50(struct s_140edfc50_0 *a1)
{
    struct s_140edfc50_32 *v1;
    uint64_t v2;

    if (a1->f0x2e0_64 != 0) {
        *(uint64_u *)(a1->f0x3c0_64 + 2296) = a1->f0x310_64;
        *(uint64_u *)(a1->f0x3c0_64 + 2304) = a1->f0x318_64;
        v1 = (struct s_140edfc50_32 *)a1->f0x3c0_64;
        v2 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_142516ba0, 0), 0, 0) /* likely */;
    }
    return;
}
