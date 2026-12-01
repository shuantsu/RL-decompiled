/* sub_140602330 @ 0x140602330
 * 132 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140602369 __security_check_cookie
 *   0x140602387 sub_1403c5ab0
 *   0x14060239d class_141c3bf90::class_141c3bf90 (2)
 *   0x1406023ae _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14229c950 g_14229c950 arg
 * interface:
 *   signature: void sub_140602330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140602330_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602330_2) == 12, "");

struct s_140602330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602330_1) == 12, "");

// 0x140602330 sub_140602330 (132 bytes)
// likely: that there is no result (heuristic)
void sub_140602330(uint64_t a1, struct s_140602330_1 *a2, struct s_140602330_2 *a3)
{
    uint8_t local_88[32];
    uint8_t local_68[80];

    if (a2->f0x8_32 != a3->f0x8_32) {
        sub_1403c5ab0(local_88, a1);
        class_141c3bf90__ctor_2((struct class_141c3bf90 *)local_68, local_88, a2, a3);
        _CxxThrowException(local_68, &g_14229c950) /* likely */;
        __trap("bp");
    }
    return;
}
