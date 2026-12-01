/* sub_14097e920 @ 0x14097e920
 * 134 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097e983 sub_14099de10
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14097e920(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097e920_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097e920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[96];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e920_0) == 248, "");

struct s_14097e920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e920_32) == 216, "");

// 0x14097e920 sub_14097e920 (134 bytes)
// likely: that there is no result (heuristic)
void sub_14097e920(struct s_14097e920_0 *a1, float a2, float a3, float a4)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_14097e920_32 *v3;

    a1->f0xec_32 = as_u32(a2);
    a1->f0xf0_32 = as_u32(a3);
    a1->f0xf4_32 = as_u32(a4);
    if ((int32_t)a1->f0x88_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x80_64);
            sub_14099de10(v3, v3->f0xcc_32, v3->f0xd0_32, v3->f0xd4_32);
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x88_32);
    }
    return;
}
