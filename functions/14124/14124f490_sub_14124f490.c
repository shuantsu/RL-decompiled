/* sub_14124f490 @ 0x14124f490
 * 250 bytes, 22 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124f4a0 __chkstk
 *   0x14124f4cc default_check
 *   0x14124f536 default_fixup_args
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14124f490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124f490_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f490_2) == 32, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14124f490 sub_14124f490 (250 bytes)
// likely: the result (heuristic)
uint64_t sub_14124f490(uint64_t a1, struct s_1412515d0_1 *a2, struct s_14124f490_2 *a3)
{
    bool v1;
    uint64_t v2;

    __chkstk();
    v1 = (uint32_t)a1 != 1;
    if (v1) {
        if ((uint32_t)a1 != 4) {
            if ((uint32_t)a1 == 7 && a3->f0x8_32 == 0) {
                return 0;
            }
        } else {
            a3->f0x8_32 = 2;
        }
    } else {
        if (a3->f0x8_32 != 0) {
            return 0;
        }
        a3->f0x8_32 = (uint32_t)(a3->f0x1c_32 != -2) + 1;
    }
    v2 = default_check(a1, a2);
    if ((int32_t)v2 < 1) {
        return v2;
    }
    if (!v1 && a3->f0x8_32 == 2 && a3->f0x1c_32 + 1 >= 3) {
        return (uint32_t)a1 - 3;
    }
    v2 = default_fixup_args((uint32_t)a1, a2, a3);
    if ((int32_t)v2 < 1) {
        return v2;
    }
    if ((uint32_t)a1 != 2) {
        if ((uint32_t)a1 == 7 && a3->f0x8_32 == 1) {
            a3->f0x1c_32 = 0xfffffffe;
        }
    } else if (a3->f0x8_32 == 1) {
        if (a3->f0x1c_32 >= 2) {
            a3->f0x1c_32 = 0xffffffff;
            return 0xffffffff;
        }
    }
    return v2;
}
