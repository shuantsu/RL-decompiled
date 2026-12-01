/* sub_1405fc960 @ 0x1405fc960
 * 318 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fc9a1 memcpy (import)
 *   0x1405fc9f7 sub_140390380
 *   0x1405fca8e sub_140396550
 * tail calls:
 *   sub_140396550
 *   sub_1405fcaa0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 * interface:
 *   signature: void sub_1405fc960(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fc960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1405fc960_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fc960_0) == 200, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1405fc960 sub_1405fc960 (318 bytes)
// likely: that there is no result (heuristic)
void sub_1405fc960(struct s_1405fc960_0 *a1, int32_t a2, uint32_t a3, uint64_t a4)
{
    int32_t v1, v3;
    struct s_1405fc960_0 *v2, *v4;
    uint64_t v5, v6;

    v1 = a2 * (uint32_t)a4;
    if ((int32_t)a3 < 0 || v1 < 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", a3, v1) /* likely */;
        return;
    }
    v2 = (struct s_1405fc960_0 *)a1->f0xc0_64;
    if (a3 > 6) {
        if (v2 != NULL) {
            sub_1405fcaa0((void *)a1 + 192, (uint32_t)a2, a3, a4); return;
        }
        if ((int32_t)a3 < 1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */; return;
        }
        v3 = a3 * (uint32_t)a4;
        v4 = (struct s_1405fc960_0 *)((*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0);
        v5 = v3 + (uint64_t)v4;
        if (v5 > *(uint64_u *)&g_1423b0d38) {
            sub_140390380(&g_1423b0d20, (uint32_t)(v3 + 16));
            v4 = (struct s_1405fc960_0 *)((*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0);
            v5 = (uint64_t)v4 + v3;
        }
        *(uint64_u *)&g_1423b0d30 = v5;
        a1->f0xc0_64 = (uint64_t)v4;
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
