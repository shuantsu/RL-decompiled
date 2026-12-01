/* sub_140d74020 @ 0x140d74020
 * 75 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7402d sub_140d73fb0
 *   0x140d74034 sub_1406e4490
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140d74020(i8 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d74020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74020_32) == 484, "");

// 0x140d74020 sub_140d74020 (75 bytes)
// likely: the result (heuristic)
int32_t sub_140d74020(uint8_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140d73fb0();
    v2 = *(uint32_u *)(sub_1406e4490() + 480) & 1;
    if (a1 != 0) {
        if (v2 == 0 && (uint32_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}
