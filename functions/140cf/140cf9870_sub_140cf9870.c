/* sub_140cf9870 @ 0x140cf9870
 * 103 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf98b2 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cf9870(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf9870_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf9870_0) == 16, "");

// 0x140cf9870 sub_140cf9870 (103 bytes)
// likely: that there is no result (heuristic)
void sub_140cf9870(struct s_140cf9870_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v3, *v4, *v5;

    if (a1->f0x0_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)((uint64_t)v1 * 48 + a1->f0x8_64);
        v3 = v2 + 24;
        if ((*(uint8_t *)v3 & 0x40) != 0) {
            v4 = v2 + 16;
            v5 = *(ptr_u *)v4;
            VCALL(v5, 2)(v5, v2, *(uint64_u *)(v2 + 32)) /* likely */;
            *(uint64_u *)v4 = 0;
        }
        *(uint32_u *)v3 = 0;
        v6 = v1 + 1;
        v1 = v6;
    } while (v1 < a1->f0x0_32);
    return;
}
