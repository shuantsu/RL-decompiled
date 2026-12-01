/* sub_14180e280 @ 0x14180e280
 * 123 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180e2c7 (indirect)
 *   0x14180e2d5 sub_14180b170
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14180e280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180e280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e280_0) == 16, "");

struct s_14180b170_0; /* likely: accessed elsewhere (types.h) */

struct s_14180e280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14180e280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e280_32) == 64, "");

struct s_14180e280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e280_33) == 56, "");

// 0x14180e280 sub_14180e280 (123 bytes)
// likely: the result (heuristic)
uint64_t sub_14180e280(struct s_14180e280_0 *a1, struct s_14180b170_0 *a2)
{
    int64_t v1, v6;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5;
    uint8_t local_38[48];

    v1 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + (v3 << 3)) + 56) + 48);
            VCALL(v4, 63)(v4, local_38) /* likely */;
            sub_14180b170(a2, local_38);
            v5 = (uint32_t)v3 + 1;
            v6 = a1->f0x8_64 - a1->f0x0_64;
            v3 = v5;
        } while (v5 < (uint32_t)((uint64_t)v6 >> 3));
        v2 = v6 >> 3;
    }
    return v2;
}
