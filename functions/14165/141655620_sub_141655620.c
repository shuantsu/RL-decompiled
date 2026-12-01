/* sub_141655620 @ 0x141655620
 * 55 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141655640 sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141655620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141655620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_141655620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655620_0) == 296, "");

struct s_141655620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655620_32) == 28, "");

// 0x141655620 sub_141655620 (55 bytes)
// likely: that there is no result (heuristic)
void sub_141655620(struct s_141655620_0 *a1, void *a2)
{
    struct s_141655620_32 *v1, *v2;
    uint32_t v3;

    v1 = *(ptr_u *)a2;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_141655620_32 *)a1->f0x120_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    a1->f0x120_64 = (uint64_t)v1;
    return;
}
