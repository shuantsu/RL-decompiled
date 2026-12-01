/* sub_14044c180 @ 0x14044c180
 * 198 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044c1c4 sub_140324c10
 *   0x14044c1eb sub_140324c10
 *   0x14044c23b sub_140396550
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
 *   signature: void sub_14044c180(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140437c20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14044c180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044c180_0) == 216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14044c180 sub_14044c180 (198 bytes)
// likely: that there is no result (heuristic)
void sub_14044c180(struct s_14044c180_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    a1->f0xd0_32 = 0;
    if (a1->f0xd4_32 == (uint32_t)a2) {
        return;
    }
    a1->f0xd4_32 = a2;
    if ((int32_t)a2 >= 0) {
        v1 = a1->f0xc0_64;
        if ((uint32_t)a2 > 1) {
            if (v1 == 0) {
                if ((int32_t)a2 >= 1) {
                    v2 = sub_140324c10(v1, (uint32_t)(a2 * 3) << 6, 8) /* likely */;
                    a1->f0xc0_64 = v2;
                    if (v2 != 0) {
                        return;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */; return;
            }
            v3 = (uint32_t)(a2 * 3) << 6;
        } else {
            if (v1 == 0) {
                return;
            }
            v3 = 0;
        }
        a1->f0xc0_64 = sub_140324c10(v1, v3, 8) /* likely */;
        return;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)a2, 0) /* likely */;
    return;
}
