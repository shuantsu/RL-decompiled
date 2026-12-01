/* sub_140da7980 @ 0x140da7980
 * 106 bytes, 9 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da79a4 (indirect)
 *   0x140da79d5 sub_140da77a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140da7980(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da7980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[111];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7980_0) == 300, "");

struct s_140da7980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7980_32) == 1888, "");

// 0x140da7980 sub_140da7980 (106 bytes)
// likely: that there is no result (heuristic)
void sub_140da7980(struct s_140da7980_0 *a1)
{
    struct s_140da7980_32 *v1;
    void *v2;
    int32_t v3, v5;
    uint32_t v4;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    if (VCALL(v2, 86)(v2) /* likely */ == 0 || (a1->f0xb8_8 & 2) == 0) {
        return;
    }
    v3 = a1->f0x128_32 - 1;
    if (v3 >= 0) {
        v4 = v3;
        do {
            sub_140da77a0(a1, v4);
            v5 = v4 - 1;
            v4 = v5;
        } while ((int32_t)v4 > -1);
    }
    return;
}
