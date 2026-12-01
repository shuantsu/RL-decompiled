/* sub_140598150 @ 0x140598150
 * 297 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598198 memcpy (import)
 *   0x1405981b5 sub_140324c10
 *   0x1405981e3 sub_140324c10
 *   0x14059823b sub_140324c10
 *   0x140598269 sub_140396550
 * tail calls:
 *   memcpy
 *   sub_140396550
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140598150(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140587710_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140598150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598150_0) == 344, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140598150 sub_140598150 (297 bytes)
// likely: the result (heuristic)
uint64_t sub_140598150(struct s_140598150_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a2 * a4;
    v2 = a3;
    if ((int32_t)a3 < 0 || v1 < 0) {
        v3 = sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v2, v1) /* likely */;
    } else {
        v4 = a1->f0x150_64;
        if (a3 > 14) {
            if (v4 != 0) {
                v5 = a3 * a4;
                v6 = sub_140324c10(v4, v5, 8) /* likely */;
                a1->f0x150_64 = v6;
                return v6;
            }
            if ((int32_t)a3 >= 1) {
                v7 = a3 * a4;
                v8 = sub_140324c10(v4, v7, 8) /* likely */;
                a1->f0x150_64 = v8;
                if (v8 != 0) {
                    return memcpy(v8, a1, (int64_t)v1) /* likely */;
                }
            }
            return sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
        }
        if (v4 == 0) {
            v3 = a4;
        } else {
            v3 = memcpy(a1, v4, (int64_t)v1, v2) /* likely */;
            v9 = a1->f0x150_64;
            if (v9 != 0) {
                v10 = sub_140324c10(v9, 0, 8) /* likely */;
                a1->f0x150_64 = v10;
                return v10;
            }
        }
    }
    return v3;
}
