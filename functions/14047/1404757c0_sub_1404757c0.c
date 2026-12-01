/* sub_1404757c0 @ 0x1404757c0
 * 205 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404757fc sub_140324c10
 *   0x140475821 sub_140324c10
 *   0x140475859 sub_140324c10
 *   0x140475882 sub_140396550
 * tail calls:
 *   sub_140396550
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1404757c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404757c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404757c0_0) == 56, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404757c0 sub_1404757c0 (205 bytes)
// likely: that there is no result (heuristic)
void sub_1404757c0(struct s_1404757c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    a1->f0x30_32 = 0;
    if (a1->f0x34_32 == (uint32_t)a2) {
        return;
    }
    a1->f0x34_32 = a2;
    if ((int32_t)a2 < 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)a2, 0) /* likely */;
    } else {
        v1 = a1->f0x28_64;
        if ((uint32_t)a2 > 5) {
            if (v1 != 0) {
                a1->f0x28_64 = sub_140324c10(v1, (uint32_t)(a2 << 3), 8) /* likely */;
                return;
            }
            if ((int32_t)a2 >= 1) {
                v2 = sub_140324c10(v1, (uint32_t)(a2 << 3), 8) /* likely */;
                a1->f0x28_64 = v2;
                if (v2 != 0) {
                    return;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */; return;
        }
        if (v1 != 0) {
            a1->f0x28_64 = sub_140324c10(v1, 0, 8) /* likely */;
            return;
        }
    }
    return;
}
