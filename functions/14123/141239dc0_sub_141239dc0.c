/* sub_141239dc0 @ 0x141239dc0
 * 125 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239dc7 __chkstk
 *   0x141239dea (indirect)
 *   0x141239e14 (indirect)
 *   0x141239e20 sub_141219210
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141239dc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141239dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239dc0_0) == 80, "");

struct s_141219210_0; /* likely: accessed elsewhere (types.h) */

// 0x141239dc0 sub_141239dc0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_141239dc0(struct s_141239dc0_0 *a1)
{
    uint64_t v1;
    int32_t v2;
    int64_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = a1->f0x48_64;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)((fn_t)v1)(a1, 0, &shadow_0, 0) /* likely */;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        if ((uint32_t)((fn_t)a1->f0x48_64)(a1, &shadow_1, 0, *(uint32_u *)(shadow_0 + (v3 << 2))) /* likely */ != 0) {
            sub_141219210(shadow_1);
        }
        v3 = v3 + 1;
    } while (v3 < v2);
    return;
}
