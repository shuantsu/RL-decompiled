/* sub_141223020 @ 0x141223020
 * 65 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122302b __chkstk
 *   0x141223049 memcmp (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141223020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141223020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141223020_0) == 12, "");

struct s_141223020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141223020_1) == 12, "");

// 0x141223020 sub_141223020 (65 bytes)
// likely: the result (heuristic)
uint64_t sub_141223020(struct s_141223020_0 *a1, struct s_141223020_1 *a2)
{
    int32_t v1, v2;
    uint64_t v3;

    __chkstk();
    v1 = a1->f0x8_32;
    v2 = a2->f0x8_32;
    v3 = memcmp(a1->f0x0_64, a2->f0x0_64, (int64_t)(v1 >= v2 ? v2 : v1)) /* likely */;
    if ((uint32_t)v3 == 0) {
        v3 = (uint32_t)(v1 - v2);
    }
    return v3;
}
