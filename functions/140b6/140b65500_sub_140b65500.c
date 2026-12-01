/* sub_140b65500 @ 0x140b65500
 * 106 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b65527 sub_14038f780
 *   0x140b65542 sub_14038f5c0
 *   0x140b65555 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b65500(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5cdf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140b65500_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65500_0) == 16, "");

// 0x140b65500 sub_140b65500 (106 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140b65500(struct s_140b65500_0 *a1, int32_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x0_8;
    if (v1 == 4 || v1 == 6) {
        sub_14038f780();
    }
    a1->f0x0_8 = 6;
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    if (a2 != 0) {
        a1->f0x4_32 = a2;
        v2 = sub_14038f5c0((uint32_t)a2) /* likely */;
        v3 = (int32_t)a1->f0x4_32;
        a1->f0x8_64 = v2;
        memcpy(v2, a3, v3) /* likely */;
    }
    return;
}
