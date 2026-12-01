/* sub_140ef3880 @ 0x140ef3880
 * 184 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef38a8 sub_140f0aff0
 *   0x140ef38c0 sub_140f52360
 *   0x140ef38d0 sub_1403bd850
 *   0x140ef38ea sub_140324820
 *   0x140ef3914 sub_140f4f040
 *   0x140ef3924 sub_1403bd850
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140ef3880(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f25f10_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140ef3880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_140ef3880_32 * */
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3880_1) == 49, "");

struct s_140ef3880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3880_32) == 332, "");

struct s_140ef3880_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3880_33) == 12, "");

// 0x140ef3880 sub_140ef3880 (184 bytes)
// likely: that there is no result (heuristic)
void sub_140ef3880(uint64_t a1, struct s_140ef3880_1 *a2)
{
    struct s_140ef3880_32 *v1;
    struct s_140ef3880_33 *v2;
    void *v3, *v5;
    uint64_t v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_140ef3880_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((a2->f0x30_8 & 1) != 0) {
        v2 = (struct s_140ef3880_33 *)sub_140f0aff0(v1, &local_18);
        if (v2->f0x8_32 == 0) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)v2->f0x0_64;
        }
        a2->f0x18_64 = sub_1403bd850(sub_140f52360(), 0, v3, 0);
        local_10 = 0;
        v4 = local_18;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        return;
    }
    if (v1->f0x148_32 == 0) {
        v5 = (void *)&g_141a682c0;
    } else {
        v5 = (void *)v1->f0x140_64;
    }
    a2->f0x10_64 = sub_1403bd850(sub_140f4f040(), 0, v5, 0);
    return;
}
