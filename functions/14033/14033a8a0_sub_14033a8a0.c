/* sub_14033a8a0 @ 0x14033a8a0
 * 318 bytes, 23 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033a8ff (indirect)
 *   0x14033a936 (indirect)
 *   0x14033a962 (indirect)
 *   0x14033a99f (indirect)
 * structure: 13 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14033a8a0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033a8a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14033a8a0_32 * */
    uint8_t _pad_0x90[184];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033a8a0_0) == 340, "");

struct s_14033a8a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14033a8a0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14033a8a0_32 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033a8a0_32) == 156, "");

struct s_14033a8a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033a8a0_33) == 492, "");

// 0x14033a8a0 sub_14033a8a0 (318 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14033a8a0(struct s_14033a8a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    struct s_14033a8a0_32 *v2;

    if ((int32_t)a1->f0x150_32 < 1) {
        return;
    }
    v1 = a1->f0x148_64;
    v2 = (struct s_14033a8a0_32 *)a1->f0x88_64;
    for (;;) {
        while (v2 != NULL) {
            if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) goto break_b8;
            v2 = (struct s_14033a8a0_32 *)v2->f0x60_64;
        }
        a1 = (struct s_14033a8a0_0 *)VCALL(a1, 82)(a1) /* likely */;
        if (a1 == NULL) break;
        v2 = (struct s_14033a8a0_32 *)a1->f0x88_64;
    }
break_b8:
    if (v2 == NULL) {
        return;
    }
    do {
        if ((uint32_t)VCALL(v2, 81)(v2) /* likely */ == 0) {
            v3 = (int32_t)v2->f0x98_32;
            VCALL(v2, 94)(v2, v3 + a2, v3 + v1, 0, 0, 0) /* likely */;
        }
        v2 = (struct s_14033a8a0_32 *)v2->f0x60_64;
        if (a1 == NULL) continue;
        for (;;) {
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) goto break_b19;
                v2 = (struct s_14033a8a0_32 *)v2->f0x60_64;
            }
            a1 = (struct s_14033a8a0_0 *)VCALL(a1, 82)(a1) /* likely */;
            if (a1 == NULL) break;
            v2 = (struct s_14033a8a0_32 *)a1->f0x88_64;
        }
    break_b19:;
    } while (v2 != NULL);
    return;
}
