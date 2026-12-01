/* sub_141316980 @ 0x141316980
 * 468 bytes, 17 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131699a __chkstk
 *   0x1413169f8 sub_141316810
 *   0x141316a24 sub_141316810
 *   0x141316a3b sub_141217130
 *   0x141316a5a sub_141217180
 *   0x141316a75 sub_141217100
 *   0x141316a95 sub_141217130
 *   0x141316ac9 sub_141217100
 *   0x141316adb memcpy (import)
 *   0x141316b10 sub_141316810
 *   0x141316b3d sub_141316810
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141316980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141316980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_141316980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316980_0) == 256, "");

struct s_141316980_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141217130_0 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316980_32) == 40, "");

struct s_141217130_0; /* likely: accessed elsewhere (types.h) */

// 0x141316980 sub_141316980 (468 bytes)
// likely: the result (heuristic)
int32_t sub_141316980(struct s_141316980_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6;
    struct s_141316980_32 *v2, *v5;
    struct s_141217130_0 *v3;
    void *v4;

    v1 = a5;
    __chkstk();
    v2 = (struct s_141316980_32 *)a1->f0xf8_64;
    v3 = (struct s_141217130_0 *)v2->f0x0_64;
    v4 = (void *)v2 + 104;
    if (a4 != 0 && v1 != 0) {
        if ((uint32_t)sub_141316810(v2, 0, a4, v1, 0, 0, 0, 0) == 0) {
            return 0;
        }
        if ((uint32_t)sub_141316810(v2, 1, a4, v1, 0, 0, 0, 0) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_141217130(v3) == 0) {
        return 0;
    }
    for (;;) {
        if ((uint32_t)sub_141217180(v3) == 0) {
            return 0;
        }
        if (a3 <= v2->f0x20_64) {
            if ((uint32_t)sub_141217100(v3, v4, 0, 64) == 0) {
                return 0;
            }
            memcpy(a2, v4, a3) /* likely */;
            v5 = (struct s_141316980_32 *)a1->f0xf8_64;
            if ((uint32_t)sub_141316810(v5, 0, a4, v1, 0, 0, 0, 0) == 0) {
                return 0;
            }
            if (v1 != 0) {
                if ((uint32_t)sub_141316810(v5, 1, a4, v1, 0, 0, 0, 0) == 0) {
                    return 0;
                }
            }
            return 1;
        }
        if ((uint32_t)sub_141217100(v3, a2, 0, a3) == 0) {
            return 0;
        }
        v6 = v2->f0x20_64;
        if ((uint32_t)sub_141217130(v3) == 0) {
            return 0;
        }
        a3 = a3 - v6;
        a2 = a2 + v6;
    }
}
