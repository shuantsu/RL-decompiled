/* sub_140706ea0 @ 0x140706ea0
 * 144 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140706ef1 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140706ea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140706ea0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140706ea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706ea0_1) == 249, "");

struct s_140706ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706ea0_0) == 588, "");

// 0x140706ea0 sub_140706ea0 (144 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140706ea0(struct s_140706ea0_0 *a1, struct s_140706ea0_1 *a2)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if (a2 == NULL || (a2->f0xf8_8 & 0x10) != 0) {
        return NULL;
    }
    if ((int32_t)a1->f0x248_32 < 1) {
        return NULL;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1 + a1->f0x240_64);
        if ((uint32_t)VCALL(v3, 81)(v3) /* likely */ != 0) break;
        v4 = v2 + 1;
        if (v4 >= (int32_t)a1->f0x248_32) {
            return NULL;
        }
        v1 = v1 + 8;
        v2 = v4;
    }
    return *(ptr_u *)(a1->f0x240_64 + ((int64_t)v2 << 3));
}
