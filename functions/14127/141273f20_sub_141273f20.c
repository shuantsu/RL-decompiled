/* sub_141273f20 @ 0x141273f20
 * 78 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141273f27 __chkstk
 *   0x141273f32 sub_14028ee20
 *   0x141273f3f sub_1412743a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141273f20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141273f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141273f20_0) == 168, "");

struct s_1412743a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141273f20 sub_141273f20 (78 bytes)
// likely: the result (heuristic)
int32_t sub_141273f20(struct s_141273f20_0 *a1)
{
    struct s_1412743a0_0 *v1;

    __chkstk();
    v1 = (struct s_1412743a0_0 *)sub_14028ee20(a1);
    if (v1 != NULL) {
        if ((uint32_t)sub_1412743a0(v1) != 0) {
            return 1;
        }
    }
    if (a1->f0x98_32 != 4 || a1->f0xa0_64 == 0) {
        return 0;
    }
    return 1;
}
