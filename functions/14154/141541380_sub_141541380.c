/* sub_141541380 @ 0x141541380
 * 122 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415413b9 sub_14135f720
 *   0x1415413c6 sub_14135f720
 *   0x1415413e7 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141541380(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141541380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541380_0) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141541380 sub_141541380 (122 bytes)
// likely: that there is no result (heuristic)
void sub_141541380(struct s_141541380_0 *a1)
{
    uint64_t v1, v5;
    void *v2, *v6;
    struct s_14135f720_0 *v3;
    struct s_14135f720_0 *v4;

    v1 = a1->f0x8_64;
    v2 = (void *)(a1->f0x0_64 - 16 + (v1 << 4));
    while (v1 != 0) {
        v3 = *(ptr_u *)(v2 + 8);
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            sub_14135f720(v4);
        }
        v2 = v2 - 16;
        v1 = v1 - 1;
    }
    v5 = a1->f0x0_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v5) /* likely */;
    }
    return;
}
