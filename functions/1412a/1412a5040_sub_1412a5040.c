/* sub_1412a5040 @ 0x1412a5040
 * 145 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a5055 __chkstk
 *   0x1412a5086 memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a5040(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a5040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[168];
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5040_0) == 393, "");

// 0x1412a5040 sub_1412a5040 (145 bytes)
// likely: the result (heuristic)
int32_t sub_1412a5040(struct s_1412a5040_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;

    __chkstk();
    v1 = (800 - a3) << 1 >> 3;
    if (v1 > 168) {
        v2 = 0;
    } else {
        memset(a1, 0, 200) /* likely */;
        a1->f0xd8_64 = 0;
        a1->f0xc8_64 = v1;
        a1->f0x188_8 = a2;
        a1->f0xd0_64 = a3 >> 3 << 1;
        v2 = 1;
    }
    return v2;
}
