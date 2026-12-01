/* sub_140b65600 @ 0x140b65600
 * 165 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b65624 sub_14038f780
 *   0x140b6563d wcslen (import)
 *   0x140b65661 sub_14038f5c0
 * tail calls:
 *   wcscpy_s (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b65600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5cdf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140b65600_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65600_0) == 16, "");

// 0x140b65600 sub_140b65600 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140b65600(struct s_140b65600_0 *a1, uint64_t a2)
{
    uint8_t v1;
    int32_t v2, v5;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x0_8;
    if (v1 == 4 || v1 == 6) {
        sub_14038f780();
    }
    a1->f0x0_8 = 4;
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    if (a2 != 0) {
        v2 = (uint32_t)wcslen(a2) /* likely */;
        a1->f0x4_32 = v2;
        v3 = (int64_t)v2 + 1;
        v4 = (void *)sub_14038f5c0(mulhi_u64(v3, 2) != 0 ? 0xffffffffffffffff : v3 << 1) /* likely */;
        v5 = a1->f0x4_32;
        a1->f0x8_64 = (uint64_t)v4;
        if (v5 >= 1) {
            wcscpy_s(v4, (int64_t)(v5 + 1), a2) /* likely */; return;
        }
        *(uint16_u *)v4 = 0;
    }
    return;
}
