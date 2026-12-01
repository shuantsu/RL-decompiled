/* sub_14124f3f0 @ 0x14124f3f0
 * 151 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124f400 __chkstk
 *   0x14124f410 default_check
 *   0x14124f439 sub_1411f2340
 *   0x14124f451 default_fixup_args
 *   0x14124f465 sub_1411f29a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14124f3f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124f3f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f3f0_2) == 40, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14124f3f0 sub_14124f3f0 (151 bytes)
// likely: the result (heuristic)
int32_t sub_14124f3f0(uint64_t a1, struct s_1412515d0_1 *a2, struct s_14124f3f0_2 *a3)
{
    uint64_t v1;
    int32_t v2;

    __chkstk();
    v1 = default_check(a1, a2);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    if (a3->f0x8_32 != 2) {
        return 0;
    }
    if ((uint32_t)a1 == 1) {
        a3->f0x20_64 = sub_1411f2340(a3->f0x1c_32);
        a3->f0x1c_32 = 0;
    }
    v2 = (uint32_t)default_fixup_args((uint32_t)a1, a2, a3);
    if (v2 >= 1 && (uint32_t)a1 == 7) {
        a3->f0x1c_32 = (uint32_t)sub_1411f29a0(a3->f0x20_64);
        a3->f0x20_64 = 0;
    }
    return (uint64_t)(uint32_t)v2;
}
