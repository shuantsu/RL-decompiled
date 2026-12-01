/* sub_140fae700 @ 0x140fae700
 * 221 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fae78b sub_140fae370
 *   0x140fae7a1 sub_140fae7e0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fae700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fae700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140fae700_32 * */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae700_1) == 332, "");

struct s_141015dc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140fae700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae700_32) == 36, "");

struct s_140fae7e0_1; /* likely: accessed elsewhere (types.h) */

// 0x140fae700 sub_140fae700 (221 bytes)
// likely: that there is no result (heuristic)
void sub_140fae700(void *a1, struct s_140fae700_1 *a2, struct s_141015dc0_2 *a3, void *a4)
{
    struct s_140fae700_32 *v1;
    void *v2, *v3, *v4;
    struct s_140fae7e0_1 *v5;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    v1 = (struct s_140fae700_32 *)a2->f0x140_64;
    v2 = (void *)v1 + (uint64_t)a2->f0x148_32 * 40;
    if (v1 == v2) {
        return;
    }
    do {
        v3 = (void *)v1->f0x18_64;
        v4 = v3 + ((uint64_t)v1->f0x20_32 << 3);
        while (v3 != v4) {
            v5 = *(ptr_u *)v3;
            local_48 = v1->f0x0_64;
            local_38 = v1->f0x10_32;
            local_40 = 0;
            sub_140fae370(a1, &local_48, (void *)v5 + 72, a3, a4);
            sub_140fae7e0(a1, *(uint64_u *)v3, v1, a3, a4);
            v3 = v3 + 8;
        }
        v1 = (void *)v1 + 40;
    } while (v1 != v2);
    return;
}
