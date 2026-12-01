/* sub_140db5250 @ 0x140db5250
 * 159 bytes, 14 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db52a0 (indirect)
 *   0x140db52dc sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140db5250(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dabd70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140db5250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5250_0) == 16, "");

struct s_140db5250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db5250_32) == 52, "");

// 0x140db5250 sub_140db5250 (159 bytes)
// likely: that there is no result (heuristic)
void sub_140db5250(struct s_140db5250_0 *a1, int32_t a2)
{
    int32_t v1;
    int64_t v2;
    struct s_140db5250_32 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b6;
            v4 = v3->f0x30_32;
            v3->f0x30_32 = v4 - 1;
            if (v4 == 1 && (uint64_t)v3 != 0xffffffffffffffd8) {
                VCALL(&v3->f0x28_64, 0)((void *)v3 + 40, 1) /* likely */;
            }
        continue_b6:
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v5 = a1->f0x0_64;
        if (v5 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(a2 << 3), 8) /* likely */;
        }
    }
    return;
}
