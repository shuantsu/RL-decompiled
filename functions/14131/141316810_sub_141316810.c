/* sub_141316810 @ 0x141316810
 * 357 bytes, 20 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131682b __chkstk
 *   0x14131684d sub_141217130
 *   0x141316865 sub_141217180
 *   0x141316882 sub_141217180
 *   0x1413168a2 sub_141217180
 *   0x1413168c6 sub_141217180
 *   0x1413168f0 sub_141217180
 *   0x141316909 sub_141217100
 *   0x141316920 sub_141217130
 *   0x141316934 sub_141217180
 *   0x14131694d sub_141217100
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141316810(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141316810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141217130_0 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316810_0) == 40, "");

struct s_141217130_0; /* likely: accessed elsewhere (types.h) */

// 0x141316810 sub_141316810 (357 bytes)
// likely: the result (heuristic)
int32_t sub_141316810(struct s_141316810_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141217130_0 *v1;
    uint32_t v2;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    v1 = (struct s_141217130_0 *)a1->f0x0_64;
    if ((uint32_t)sub_141217130(v1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141217180(v1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141217180(v1) == 0) {
        return 0;
    }
    if (a3 != 0 && a4 != 0) {
        if ((uint32_t)sub_141217180(v1) == 0) {
            return 0;
        }
    }
    if (a5 != 0) {
        if (a6 != 0) {
            if ((uint32_t)sub_141217180(v1) == 0) {
                return 0;
            }
        }
    }
    if (a7 != 0) {
        if (a8 != 0) {
            if ((uint32_t)sub_141217180(v1) == 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_141217100(v1, (void *)a1 + 40, 0, 64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141217130(v1) != 0) {
        if ((uint32_t)sub_141217180(v1) != 0) {
            if ((uint32_t)sub_141217100(v1, (void *)a1 + 104, 0, 64) != 0) {
                v2 = 1;
                return v2;
            }
        }
    }
    v2 = 0;
    return v2;
}
