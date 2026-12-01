/* sub_14127cf90 @ 0x14127cf90
 * source (likely, from 1 reporter call): crypto\self_test_core.c
 * 130 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127cfa0 __chkstk
 *   0x14127cfbd sub_1411e1a00
 *   0x14127cffa sub_14127d150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c768 "crypto\\self_test_core.c"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 stored
 * interface:
 *   signature: i64@rax sub_14127cf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127cf90_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[160];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127cf90_16) == 200, "");

// 0x14127cf90 sub_14127cf90 (130 bytes)
// likely: the result (heuristic)
struct s_14127cf90_16 *sub_14127cf90(uint64_t a1, uint64_t a2)
{
    struct s_14127cf90_16 *v1;

    __chkstk();
    v1 = (struct s_14127cf90_16 *)sub_1411e1a00(200);
    if (v1 != NULL) {
        v1->f0x18_64 = a1;
        v1->f0xc0_64 = a2;
        v1->f0x0_64 = (uint64_t)&g_141d8c2b8;
        v1->f0x8_64 = (uint64_t)&g_141d8c2b8;
        v1->f0x10_64 = (uint64_t)&g_141d8c2b8;
        sub_14127d150(v1);
        return v1;
    }
    return v1;
}
