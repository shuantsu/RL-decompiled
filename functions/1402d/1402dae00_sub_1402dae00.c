/* sub_1402dae00 @ 0x1402dae00
 * 356 bytes, 17 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dae74 memcpy (import)
 *   0x1402dae8d sub_140324c10
 *   0x1402daeb0 sub_140324c10
 *   0x1402daec6 memcpy (import)
 *   0x1402daee0 sub_140396550
 *   0x1402daef4 sub_140324c10
 *   0x1402daf18 sub_140396550
 *   0x1402daf49 memset (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1402dae00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2a20_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1402dae00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dae00_0) == 32, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1402dae00 sub_1402dae00 (356 bytes)
// likely: the result (heuristic)
uint64_t sub_1402dae00(struct s_1402dae00_0 *a1, uint64_t a2)
{
    int32_t v1, v2;
    uint32_t v3;
    uint64_t v4, v6, v7, v8, v9;
    void *v5;

    v1 = (int32_t)(a2 + 31) / 32;
    v2 = v1 << 2;
    v3 = (int32_t)(a1->f0x1c_32 + 31) / 32;
    if ((int32_t)v3 < 0 || v2 < 0) {
        v4 = sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v3, v2) /* likely */;
        v5 = (void *)a1 + 16;
    } else {
        v6 = a1->f0x10_64;
        if (v3 > 4) {
            if (v6 != 0) {
                v4 = sub_140324c10(v6, v3 << 2, 8) /* likely */;
                a1->f0x10_64 = v4;
                v5 = (void *)a1 + 16;
            } else if ((int32_t)v3 < 1) {
                v4 = sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                v5 = (void *)a1 + 16;
            } else {
                v7 = sub_140324c10(v6, v3 << 2, 8) /* likely */;
                a1->f0x10_64 = v7;
                if (v7 == 0) {
                    v4 = sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                    v5 = (void *)a1 + 16;
                } else {
                    v4 = memcpy(v7, a1, (int64_t)v2) /* likely */;
                    v5 = (void *)a1 + 16;
                }
            }
        } else if (v6 == 0) {
            v5 = (void *)a1 + 16;
            v4 = v3;
        } else {
            v4 = memcpy(a1, v6, (int64_t)v2) /* likely */;
            v8 = a1->f0x10_64;
            if (v8 == 0) {
                v5 = (void *)a1 + 16;
            } else {
                v4 = sub_140324c10(v8, 0, 8) /* likely */;
                a1->f0x10_64 = v4;
                v5 = (void *)a1 + 16;
            }
        }
    }
    if (v3 != 0) {
        v9 = *(uint64_u *)v5;
        v4 = memset(((v9 == 0 ? (uint64_t)a1 : 0) | v9) + ((int64_t)v1 << 2), 0, (int64_t)(int32_t)(v3 - v1) << 2) /* likely */;
    }
    return v4;
}
