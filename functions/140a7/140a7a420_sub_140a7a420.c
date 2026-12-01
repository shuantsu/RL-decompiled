/* sub_140a7a420 @ 0x140a7a420
 * 115 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7a461 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a7a420(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a121b0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a7a420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7a420_0) == 356, "");

// 0x140a7a420 sub_140a7a420 (115 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_140a7a420(struct s_140a7a420_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    if ((int32_t)a1->f0x160_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1 + a1->f0x158_64);
        if ((uint32_t)VCALL(v3, 0)(v3, a2) /* likely */ != 0) break;
        v4 = v2 + 1;
        if (v4 >= (int32_t)a1->f0x160_32) {
            return 0;
        }
        v1 = v1 + 16;
        v2 = v4;
    }
    return 1;
}
