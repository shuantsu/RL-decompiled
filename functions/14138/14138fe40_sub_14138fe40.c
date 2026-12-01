/* sub_14138fe40 @ 0x14138fe40
 * 136 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138fe84 (indirect)
 *   0x14138fe9f sub_14135f700
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138fe40(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138fe40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15592];
    uint64_t f0x3ce8_64; /* pointer */
    uint64_t f0x3cf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138fe40_0) == 15608, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14138fe40 sub_14138fe40 (136 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14138fe40(struct s_14138fe40_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;
    struct s_14135f700_0 *v6;

    v1 = a1->f0x3cf0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x3ce8_64 + v3);
        if ((uint8_t)VCALL(v4, 5)(v4, a1, a2) /* likely */ == 0) goto continue_b6;
        v5 = a1->f0x3ce8_64 + v3;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        *(uint64_u *)v5 = 0;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
