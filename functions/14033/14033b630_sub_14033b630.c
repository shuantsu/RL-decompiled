/* sub_14033b630 @ 0x14033b630
 * 163 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033b682 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14033b630(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033b630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14033b630_33 * */
    uint64_t f0x8_64; /* struct s_14033b630_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b630_0) == 20, "");

struct s_14033b630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14033b630_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14033b630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b630_32) == 104, "");

struct s_14033b630_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14033b630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b630_33) == 144, "");

struct s_14033b630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b630_34) == 492, "");

// 0x14033b630 sub_14033b630 (163 bytes)
// likely: that there is no result (heuristic)
void sub_14033b630(struct s_14033b630_0 *a1)
{
    struct s_14033b630_32 *v1;
    struct s_14033b630_33 *v2;

    v1 = (struct s_14033b630_32 *)a1->f0x8_64;
    v2 = (struct s_14033b630_33 *)a1->f0x0_64;
    if (v2 != NULL) {
        for (;;) {
            while (v1 != NULL) {
                if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x100000) != 0) goto break_b11;
                v1 = (struct s_14033b630_32 *)v1->f0x60_64;
            }
            if (a1->f0x10_32 == 0) {
                a1->f0x0_64 = 0;
                a1->f0x8_64 = (uint64_t)v1;
                return;
            }
            v2 = (struct s_14033b630_33 *)VCALL(v2, 82)(v2) /* likely */;
            if (v2 == NULL) {
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_64 = (uint64_t)v1;
                return;
            }
            v1 = (struct s_14033b630_32 *)v2->f0x88_64;
        }
    }
break_b11:
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = (uint64_t)v1;
    return;
}
