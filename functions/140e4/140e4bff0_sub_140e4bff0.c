/* sub_140e4bff0 @ 0x140e4bff0
 * 121 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c03c (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e4bff0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4bff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4bff0_0) == 52, "");

// 0x140e4bff0 sub_140e4bff0 (121 bytes)
// likely: the result (heuristic)
int32_t sub_140e4bff0(struct s_140e4bff0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    v1 = a1->f0x28_64;
    v2 = (void *)((v1 == 0 ? (uint64_t)a1 + 8 : 0) | v1);
    v3 = v2 + ((int64_t)(int32_t)a1->f0x30_32 << 3);
    if (v2 == v3) {
        return 1;
    }
    for (;;) {
        v4 = *(ptr_u *)v2;
        if ((uint32_t)VCALL(v4, 0)(v4) /* likely */ == 0) break;
        v2 = v2 + 8;
        if (v2 == v3) {
            return 1;
        }
    }
    return 0;
}
