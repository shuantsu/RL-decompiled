/* sub_1403c59a0 @ 0x1403c59a0
 * 234 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c59ff sub_140324c10
 *   0x1403c5a26 sub_140396550
 *   0x1403c5a66 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1403c59a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c59a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint64_t f0xc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c59a0_0) == 208, "");

struct s_1403c59a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c59a0_1) == 204, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403c59a0 sub_1403c59a0 (234 bytes)
// likely: the result (heuristic)
struct s_1403c59a0_0 *sub_1403c59a0(struct s_1403c59a0_0 *a1, struct s_1403c59a0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0xc8_32;
    if ((int32_t)v1 < 1) {
        return a1;
    }
    a1->f0xcc_32 = v1;
    if (v1 > 24) {
        v2 = sub_140324c10(0, v1 << 3, 8) /* likely */;
        a1->f0xc0_64 = v2;
        if (v2 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
            v2 = a1->f0xc0_64;
        }
    } else {
        v2 = 0;
    }
    v3 = a2->f0xc0_64;
    memcpy(((-1 - (int64_t)-(int32_t)(v2 != 0)) & (uint64_t)a1) | v2, (v3 == 0 ? (uint64_t)a2 : 0) | v3, (int64_t)(int32_t)a2->f0xc8_32 << 3) /* likely */;
    a1->f0xc8_32 = a2->f0xc8_32;
    return a1;
}
