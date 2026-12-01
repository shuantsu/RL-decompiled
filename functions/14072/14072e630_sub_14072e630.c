/* sub_14072e630 @ 0x14072e630
 * 208 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072e664 TryEnterCriticalSection (import)
 *   0x14072e675 EnterCriticalSection (import)
 *   0x14072e6b6 sub_1407472b0
 *   0x14072e6cd LeaveCriticalSection (import)
 *   0x14072e6ee sub_1403963c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c8ef08 u"This JPEG is NULL or empty"
 * globals:
 *   0x141c91480 g_141c91480 stored
 *   0x1422db400 g_1422db400 stored
 *   0x1422db408 g_1422db408 arg
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_14072e630(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072e630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e630_0) == 32, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14072e630 sub_14072e630 (208 bytes)
// likely: the result (heuristic)
int32_t sub_14072e630(struct s_14072e630_0 *a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x0_64 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"This JPEG is NULL or empty") /* likely */;
        return 0;
    }
    if (a1->f0x8_32 != 0) {
        shadow_0 = (uint64_t)&g_1422db400;
        if ((uint32_t)TryEnterCriticalSection(&g_1422db408) /* likely */ == 0) {
            EnterCriticalSection(&g_1422db408) /* likely */;
        }
        local_28 = (uint64_t)&g_141c91480;
        local_20 = a1->f0x0_64;
        local_18 = 0;
        local_14 = a1->f0x8_32;
        v1 = sub_1407472b0(&local_28, (void *)a1 + 12, (void *)a1 + 16, (void *)a1 + 20, 4);
        a1->f0x18_64 = v1;
        LeaveCriticalSection(&g_1422db408) /* likely */;
        return v1 != 0;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"This JPEG is NULL or empty") /* likely */;
    return 0;
}
