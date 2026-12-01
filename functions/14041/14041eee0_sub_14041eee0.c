/* sub_14041eee0 @ 0x14041eee0
 * 170 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041ef21 (indirect)
 *   0x14041ef2d sub_14041eee0
 *   0x14041ef55 (indirect)
 *   0x14041ef70 (indirect)
 *   0x14041ef7d (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14041eee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417300_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14041eee0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14041eee0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041eee0_1) == 88, "");

struct s_14041eee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041eee0_32) == 72, "");

// 0x14041eee0 sub_14041eee0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_14041eee0(void *a1, struct s_14041eee0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 != 31) {
        if (v1 != 21) {
            VCALL(a2, 0)(a2, 1) /* likely */;
            return;
        }
        v2 = (void *)a2->f0x50_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
            a2->f0x50_64 = 0;
        }
        v3 = (void *)a2->f0x40_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1) /* likely */;
        }
    } else {
        while (a2->f0x1c_32 != 0) {
            v4 = *(uint64_u *)(a2->f0x28_64 + 64);
            VCALL(a2, 16)(a2, v4) /* likely */;
            sub_14041eee0(a1, v4) /* likely */;
        }
    }
    VCALL(a2, 0)(a2, 1) /* likely */;
    return;
}
