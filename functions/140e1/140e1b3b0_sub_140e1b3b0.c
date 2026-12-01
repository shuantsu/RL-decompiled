/* sub_140e1b3b0 @ 0x140e1b3b0
 * 200 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1b3ff sub_140324c10
 *   0x140e1b41b sub_140e1b480
 *   0x140e1b44d sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e52620 "\r\n"
 *   0x141e52720 "--"
 * interface:
 *   signature: void sub_140e1b3b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e1b170_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e1b3b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b3b0_0) == 16, "");

// 0x140e1b3b0 sub_140e1b3b0 (200 bytes)
// likely: that there is no result (heuristic)
void sub_140e1b3b0(struct s_140e1b3b0_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    int32_t v2, v4;

    v1 = (void *)a1->f0x0_64;
    if ((void *)v1 != "--") {
        v2 = a1->f0x8_32 + 2;
        if (v2 > (int32_t)a1->f0xc_32) {
            a1->f0xc_32 = v2;
            if (v1 != NULL || v2 >= 1) {
                v1 = (void *)sub_140324c10(v1, (uint32_t)v2, 8) /* likely */;
                a1->f0x0_64 = (uint64_t)v1;
            }
        }
        *(uint16_u *)(v1 + (int32_t)a1->f0x8_32) = 0x2d2d;
        a1->f0x8_32 = a1->f0x8_32 + 2;
    }
    sub_140e1b480(a1, a2);
    v3 = (void *)a1->f0x0_64;
    if ((void *)v3 == "\r\n") {
        return;
    }
    v4 = a1->f0x8_32 + 2;
    if (v4 > (int32_t)a1->f0xc_32) {
        a1->f0xc_32 = v4;
        if (v3 != NULL || v4 >= 1) {
            v3 = (void *)sub_140324c10(v3, (uint32_t)v4, 8) /* likely */;
            a1->f0x0_64 = (uint64_t)v3;
        }
    }
    *(uint16_u *)(v3 + (int32_t)a1->f0x8_32) = 2573;
    a1->f0x8_32 = a1->f0x8_32 + 2;
    return;
}
