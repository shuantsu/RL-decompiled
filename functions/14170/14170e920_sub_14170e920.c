/* sub_14170e920 @ 0x14170e920
 * 50 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170e94c sub_141711240
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14206b460 "Too many bytes for PNG signature"
 * interface:
 *   signature: void sub_14170e920(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170e920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[629];
    uint8_t f0x275_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170e920_0) == 630, "");

// 0x14170e920 sub_14170e920 (50 bytes)
// likely: that there is no result (heuristic)
void sub_14170e920(struct s_14170e920_0 *a1, int32_t a2)
{
    if (a1 != NULL) {
        if (a2 > 8) {
            sub_141711240(a1, "Too many bytes for PNG signature") /* likely */;
            __trap("bp");
        }
        a1->f0x275_8 = a2 < 0 ? 0 : (uint32_t)(uint8_t)a2;
    }
    return;
}
