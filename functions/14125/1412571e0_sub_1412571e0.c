/* sub_1412571e0 @ 0x1412571e0
 * 81 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412571e7 __chkstk
 *   0x1412571f7 ConvertThreadToFiberEx (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412571e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412571e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412571e0_32) == 40, "");

struct s_1412571e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412571e0_0) == 12, "");

// 0x1412571e0 sub_1412571e0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_1412571e0(struct s_1412571e0_0 *a1)
{
    struct s_1412571e0_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2;

    __chkstk();
    v1 = ConvertThreadToFiberEx(0, 1) /* likely */;
    a1->f0x0_64 = v1;
    if (v1 != 0) {
        a1->f0x8_32 = 1;
    } else {
        a1->f0x8_32 = v1;
        v2 = gs_base->f0x20_64;
        a1->f0x0_64 = v2;
        if (v2 == 0) {
            return;
        }
    }
    return;
}
