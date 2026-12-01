/* sub_140a7e1e0 @ 0x140a7e1e0
 * 380 bytes, 19 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7e249 memcpy (import)
 *   0x140a7e295 sub_140390380
 *   0x140a7e2c7 memcpy (import)
 *   0x140a7e2e1 sub_140396550
 *   0x140a7e2f7 sub_140a82000
 *   0x140a7e318 sub_140396550
 *   0x140a7e349 memset (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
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
 *   signature: void sub_140a7e1e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a7e1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e1e0_0) == 32, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140a7e1e0 sub_140a7e1e0 (380 bytes)
// likely: that there is no result (heuristic)
void sub_140a7e1e0(struct s_140a7e1e0_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v6;
    uint32_t v3;
    void *v4;
    uint64_t v5, v7, v8, v9;

    v1 = (int32_t)(a2 + 31) / 32;
    v2 = v1 << 2;
    v3 = (int32_t)(a1->f0x1c_32 + 31) / 32;
    if ((int32_t)v3 < 0 || v2 < 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v3, v2) /* likely */;
        v4 = (void *)a1 + 16;
    } else {
        v5 = a1->f0x10_64;
        if (v3 > 4) {
            if (v5 != 0) {
                sub_140a82000((void *)a1 + 16, (uint32_t)v1, v3, 4);
                v4 = (void *)a1 + 16;
            } else if ((int32_t)v3 < 1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                v4 = (void *)a1 + 16;
            } else {
                v6 = v3 << 2;
                v7 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v8 = v6 + v7;
                if (v8 > *(uint64_u *)&g_1424f6938) {
                    sub_140390380(&g_1424f6920, (uint32_t)(v6 + 8));
                    v7 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v8 = v7 + v6;
                }
                *(uint64_u *)&g_1424f6930 = v8;
                a1->f0x10_64 = v7;
                if (v7 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                    v4 = (void *)a1 + 16;
                } else {
                    memcpy(v7, a1, (int64_t)v2) /* likely */;
                    v4 = (void *)a1 + 16;
                }
            }
        } else if (v5 == 0) {
            v4 = (void *)a1 + 16;
        } else {
            memcpy(a1, v5, (int64_t)v2) /* likely */;
            v4 = (void *)a1 + 16;
        }
    }
    if (v3 != 0) {
        v9 = *(uint64_u *)v4;
        memset(((v9 == 0 ? (uint64_t)a1 : 0) | v9) + ((int64_t)v1 << 2), 0, (int64_t)(int32_t)(v3 - v1) << 2) /* likely */;
    }
    return;
}
