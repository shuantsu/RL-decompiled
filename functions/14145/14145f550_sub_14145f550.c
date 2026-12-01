/* sub_14145f550 @ 0x14145f550
 * 154 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145f595 (indirect)
 *   0x14145f5b6 (indirect)
 *   0x14145f5bf sub_14135f720
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145f550(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145f550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f550_0) == 16, "");

struct s_14145f550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f550_32) == 107, "");

// 0x14145f550 sub_14145f550 (154 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_14145f550(struct s_14145f550_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_14145f550_32 *v3;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x0_64);
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        if ((uint8_t)VCALL(v3, 59)(v3) /* likely */ != 0 && v3->f0x6a_8 >> 7 != 0) {
            VCALL(v3, 102)(v3, a2, a3) /* likely */;
        }
        sub_14135f720(v3);
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x8_64);
    return;
}
