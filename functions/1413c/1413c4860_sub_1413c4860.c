/* sub_1413c4860 @ 0x1413c4860
 * 106 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c4895 memcmp (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413c4860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c4860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4860_32) == 36, "");

struct s_1413c4860_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4860_33) == 36, "");

// 0x1413c4860 sub_1413c4860 (106 bytes)
// likely: the result (heuristic)
int8_t sub_1413c4860(void *a1, void *a2)
{
    struct s_1413c4860_32 *v1;
    struct s_1413c4860_33 *v2;
    uint32_t v3, v4;
    bool v5;
    int32_t v6;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    if ((void *)v1 == v2) {
        return 0;
    }
    v3 = v2->f0x20_32;
    v4 = v1->f0x20_32;
    v5 = v4 < v3;
    v6 = (uint32_t)memcmp(v1->f0x0_64, v2->f0x0_64, v5 ? v4 : v3) /* likely */;
    if (v6 == 0) {
        return v5;
    }
    return v6 < 0;
}
