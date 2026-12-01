/* sub_140e196a0 @ 0x140e196a0
 * 332 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e196e2 sub_1402d7bd0
 *   0x140e1971c memcpy (import)
 *   0x140e19736 sub_140324c10
 *   0x140e19763 sub_140324c10
 *   0x140e1977a memcpy (import)
 *   0x140e197a4 sub_140396550
 *   0x140e197d5 sub_140396550
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140e196a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0e760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e196a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e196a0_0) == 80, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e196a0 sub_140e196a0 (332 bytes)
// likely: the result (heuristic)
int32_t sub_140e196a0(struct s_140e196a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    int32_t v3, v5;
    uint64_t v4, v6, v7, v8;

    v1 = a1->f0x48_32;
    v2 = v1 + a2;
    v3 = a1->f0x4c_32;
    a1->f0x48_32 = v2;
    if ((int32_t)v2 <= v3) {
        return v1;
    }
    if (v2 > 8) {
        v4 = sub_1402d7bd0(v2, (uint32_t)v3, 8);
        a1->f0x4c_32 = v4;
        v5 = v1 << 3;
        if ((int32_t)v4 < 0) goto L_b14;
    } else {
        a1->f0x4c_32 = 8;
        v5 = v1 << 3;
        v4 = 8;
    }
    if (v5 >= 0) {
        v6 = a1->f0x40_64;
        if ((uint32_t)v4 > 8) {
            v7 = (uint32_t)(v4 << 3);
            if (v6 == 0) {
                v8 = sub_140324c10(v6, v7, 8) /* likely */;
                a1->f0x40_64 = v8;
                if (v8 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                    return v1;
                }
                memcpy(v8, a1, (int64_t)v5) /* likely */;
                return v1;
            }
        } else {
            if (v6 == 0) {
                return v1;
            }
            memcpy(a1, v6, (int64_t)v5) /* likely */;
            v6 = a1->f0x40_64;
            if (v6 == 0) {
                return v1;
            }
            v7 = 0;
        }
        a1->f0x40_64 = sub_140324c10(v6, v7, 8) /* likely */;
        return v1;
    }
L_b14:
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v4, v5) /* likely */;
    return v1;
}
