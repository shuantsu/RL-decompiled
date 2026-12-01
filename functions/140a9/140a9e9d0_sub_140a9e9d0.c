/* sub_140a9e9d0 @ 0x140a9e9d0
 * 128 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9e9fb (indirect)
 *   0x140a9ea0e (indirect)
 *   0x140a9ea20 sub_140a9ec10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a9e9d0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9e9d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9e9d0_2) == 72, "");

struct s_140a9e9d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9e9d0_1) == 8, "");

// 0x140a9e9d0 sub_140a9e9d0 (128 bytes)
// likely: the result (heuristic)
int32_t sub_140a9e9d0(uint64_t a1, struct s_140a9e9d0_1 *a2, struct s_140a9e9d0_2 *a3)
{
    if (((uint32_t)(a1 - 4) & 0xfffffffa) != 0) {
        return 0;
    }
    if ((uint32_t)a1 == 5) {
        return 0;
    }
    if (a3 != NULL) {
        if ((uint32_t)((fn_t)a3->f0x40_64)() /* likely */ == 0) {
            return 0;
        }
    }
    if (a2 != NULL) {
        if ((uint32_t)VCALL(a2, 49)(a2) /* likely */ != 0) {
            if ((uint32_t)sub_140a9ec10((uint32_t)a1, a2, a3) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}
