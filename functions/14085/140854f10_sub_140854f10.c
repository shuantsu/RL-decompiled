/* sub_140854f10 @ 0x140854f10
 * 397 bytes, 19 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cebb0
 * calls:
 *   0x140854f65 sub_14086fac0
 *   0x140854f9b sub_1402d7bd0
 *   0x140854fd8 memcpy (import)
 *   0x140854fee sub_140324c10
 *   0x14085500b sub_140324c10
 *   0x140855022 memcpy (import)
 *   0x14085503c sub_140396550
 *   0x14085505d sub_140396550
 *   0x14085507d memset (import)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c20b8 g_1422c20b8 read 4
 * interface:
 *   signature: i64@rax sub_140854f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140854f10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140854f10_0) == 56, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140854f10 sub_140854f10 (397 bytes)
// likely: the result (heuristic)
struct s_140854f10_0 *sub_140854f10(struct s_140854f10_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v8, v11, v12, v13, v14;
    int32_t v4, v5, v7, v9, v10;

    a1->f0x0_64 = a2;
    v1 = (void *)a1 + 8;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x34_32 = 0;
    v2 = *(uint32_u *)&g_1422c20b8;
    if (v2 != 1) {
        v3 = v2 + 1;
    } else {
        v3 = 1;
    }
    a1->f0x30_32 = v3;
    sub_14086fac0(v1, v3);
    v4 = a1->f0x30_32;
    v5 = a1->f0x18_32;
    v6 = v5 + v4;
    a1->f0x18_32 = v6;
    v7 = a1->f0x1c_32;
    if ((int32_t)v6 <= v7) {
        v8 = a1->f0x10_64;
        memset(((v8 == 0 ? (uint64_t)v1 : 0) | v8) + ((int64_t)v5 << 3), 0, (int64_t)v4 << 3) /* likely */;
        return a1;
    }
    if (v6 > 1) {
        v9 = (uint32_t)sub_1402d7bd0(v6, (uint32_t)v7, 8);
        a1->f0x1c_32 = v9;
        v10 = v5 << 3;
        if (v9 < 0) {
            v11 = (uint32_t)v9;
            goto L_b17;
        }
        v11 = (uint32_t)v9;
    } else {
        a1->f0x1c_32 = 1;
        v10 = v5 << 3;
        v11 = 1;
    }
    if (v10 >= 0) {
        v12 = a1->f0x10_64;
        if ((uint32_t)v11 > 1) {
            v13 = (uint32_t)(v11 << 3);
            if (v12 == 0) {
                v14 = sub_140324c10(v12, v13, 8) /* likely */;
                a1->f0x10_64 = v14;
                if (v14 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                    v8 = a1->f0x10_64;
                    memset(((v8 == 0 ? (uint64_t)v1 : 0) | v8) + ((int64_t)v5 << 3), 0, (int64_t)v4 << 3) /* likely */;
                    return a1;
                }
                memcpy(v14, v1, (int64_t)v10) /* likely */;
                v8 = a1->f0x10_64;
                memset(((v8 == 0 ? (uint64_t)v1 : 0) | v8) + ((int64_t)v5 << 3), 0, (int64_t)v4 << 3) /* likely */;
                return a1;
            }
        } else {
            if (v12 == 0) {
                v8 = a1->f0x10_64;
                memset(((v8 == 0 ? (uint64_t)v1 : 0) | v8) + ((int64_t)v5 << 3), 0, (int64_t)v4 << 3) /* likely */;
                return a1;
            }
            memcpy(v1, v12, (int64_t)v10) /* likely */;
            v12 = a1->f0x10_64;
            if (v12 == 0) {
                v8 = a1->f0x10_64;
                memset(((v8 == 0 ? (uint64_t)v1 : 0) | v8) + ((int64_t)v5 << 3), 0, (int64_t)v4 << 3) /* likely */;
                return a1;
            }
            v13 = 0;
        }
        a1->f0x10_64 = sub_140324c10(v12, v13, 8) /* likely */;
        v8 = a1->f0x10_64;
        memset(((v8 == 0 ? (uint64_t)v1 : 0) | v8) + ((int64_t)v5 << 3), 0, (int64_t)v4 << 3) /* likely */;
        return a1;
    }
L_b17:
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v11, v10) /* likely */;
    v8 = a1->f0x10_64;
    memset(((v8 == 0 ? (uint64_t)v1 : 0) | v8) + ((int64_t)v5 << 3), 0, (int64_t)v4 << 3) /* likely */;
    return a1;
}
