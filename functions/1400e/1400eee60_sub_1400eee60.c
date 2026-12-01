/* sub_1400eee60 @ 0x1400eee60
 * 216 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400eef40
 * calls:
 *   0x1400eeebe sub_14038f5c0
 *   0x1400eeed1 sub_14038f5c0
 *   0x1400eef08 class_141fff7e0::class_141fff7e0
 *   0x1400eef33 sub_1400ef010 noreturn
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400eee60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400eee60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eee60_0) == 24, "");

// 0x1400eee60 sub_1400eee60 (216 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1400eee60(struct s_1400eee60_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if (a2 == 0) {
        return;
    }
    if (a2 > 0x555555555555555) {
        sub_1400ef010(); /* does not return */
    }
    v1 = (a2 << 4) + (a2 << 5);
    if (v1 < 4096) {
        v2 = sub_14038f5c0(v1) /* likely */;
    } else {
        v3 = sub_14038f5c0(v1 < 0xffffffffffffffd9 ? v1 + 39 : 0xffffffffffffffff) /* likely */;
        v2 = (v3 + 39) & 0xffffffffffffffe0;
        *(uint64_u *)(v2 - 8) = v3;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_64 = v2;
    a1->f0x10_64 = a2 * 48 + v2;
    v4 = 0;
    do {
        class_141fff7e0__ctor((struct class_141fff7e0 *)(v2 + v4));
        v4 = v4 + 48;
        a2 = a2 - 1;
    } while (a2 != 0);
    a1->f0x8_64 = v2 + v4;
    return;
}
