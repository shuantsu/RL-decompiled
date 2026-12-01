/* sub_140a9cbc0 @ 0x140a9cbc0
 * 309 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9cbfe memcpy (import)
 *   0x140a9cc54 sub_140390380
 *   0x140a9cce5 sub_140396550
 * tail calls:
 *   sub_140396550
 *   sub_140a82000
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: void sub_140a9cbc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9cbc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a9cbc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9cbc0_0) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140a9cbc0 sub_140a9cbc0 (309 bytes)
// likely: that there is no result (heuristic)
void sub_140a9cbc0(struct s_140a9cbc0_0 *a1, int32_t a2, uint32_t a3, uint64_t a4)
{
    int32_t v1, v3;
    struct s_140a9cbc0_0 *v2, *v4;
    uint64_t v5, v6;

    v1 = a2 * (uint32_t)a4;
    if ((int32_t)a3 < 0 || v1 < 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", a3, v1) /* likely */;
        return;
    }
    v2 = (struct s_140a9cbc0_0 *)a1->f0x8_64;
    if (a3 > 1) {
        if (v2 != NULL) {
            sub_140a82000((void *)a1 + 8, (uint32_t)a2, a3, a4); return;
        }
        if ((int32_t)a3 < 1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */; return;
        }
        v3 = a3 * (uint32_t)a4;
        v4 = (struct s_140a9cbc0_0 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
        v5 = v3 + (uint64_t)v4;
        if (v5 > *(uint64_u *)&g_1424f6938) {
            sub_140390380(&g_1424f6920, (uint32_t)(v3 + 8));
            v4 = (struct s_140a9cbc0_0 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
            v5 = (uint64_t)v4 + v3;
        }
        *(uint64_u *)&g_1424f6930 = v5;
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v2 = a1;
            v6 = v1;
            a1 = v4;
            memcpy(a1, v2, v6) /* likely */;
            return;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */; return;
    }
    if (v2 == NULL) {
        return;
    }
    v6 = v1;
    memcpy(a1, v2, v6) /* likely */;
    return;
}
