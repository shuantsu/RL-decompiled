/* sub_140513fd0 @ 0x140513fd0
 * 356 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051401d sub_1402d7bd0
 *   0x14051405c memcpy (import)
 *   0x140514079 sub_140324c10
 *   0x1405140a8 sub_140324c10
 *   0x1405140c2 memcpy (import)
 *   0x1405140ec sub_140396550
 *   0x14051411d sub_140396550
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140513fd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140513fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1824];
    uint64_t f0x720_64;
    uint8_t _pad_0x728[8];
    uint32_t f0x730_32;
    uint32_t f0x734_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140513fd0_0) == 1848, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140513fd0 sub_140513fd0 (356 bytes)
// likely: that there is no result (heuristic)
void sub_140513fd0(struct s_140513fd0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    int32_t v3, v5;
    uint64_t v4, v6, v7, v8;

    v1 = a1->f0x730_32;
    v2 = v1 + a2;
    v3 = a1->f0x734_32;
    a1->f0x730_32 = v2;
    if ((int32_t)v2 <= v3) {
        return;
    }
    if (v2 > 6) {
        v4 = sub_1402d7bd0(v2, (uint32_t)v3, 304);
        v5 = v1 * 304;
        a1->f0x734_32 = v4;
        if ((int32_t)v4 < 0) goto L_b14;
    } else {
        a1->f0x734_32 = 6;
        v5 = v1 * 304;
        v4 = 6;
    }
    if (v5 >= 0) {
        v6 = a1->f0x720_64;
        if ((uint32_t)v4 > 6) {
            v7 = (uint32_t)v4 * 304;
            if (v6 == 0) {
                v8 = sub_140324c10(v6, v7, 8) /* likely */;
                a1->f0x720_64 = v8;
                if (v8 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                    return;
                }
                memcpy(v8, a1, (int64_t)v5) /* likely */;
                return;
            }
        } else {
            if (v6 == 0) {
                return;
            }
            memcpy(a1, v6, (int64_t)v5) /* likely */;
            v6 = a1->f0x720_64;
            if (v6 == 0) {
                return;
            }
            v7 = 0;
        }
        a1->f0x720_64 = sub_140324c10(v6, v7, 8) /* likely */;
        return;
    }
L_b14:
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v4, v5) /* likely */;
    return;
}
