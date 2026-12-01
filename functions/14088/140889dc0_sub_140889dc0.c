/* sub_140889dc0 @ 0x140889dc0
 * 163 bytes, 12 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140889e40 sub_140889dc0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140889dc0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140889dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889dc0_0) == 372, "");

struct s_140889dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889dc0_32) == 24, "");

// 0x140889dc0 sub_140889dc0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_140889dc0(struct s_140889dc0_0 *a1)
{
    uint64_t v1, v5, v7;
    int32_t v2, v4, v6, v8;
    struct s_140889dc0_32 *v3;

    a1->f0x10_64 = a1->f0x10_64 | 0x2000000000000000;
    if ((int32_t)a1->f0x150_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x148_64);
            if (v3 != NULL) {
                v3->f0x10_64 = v3->f0x10_64 | 0x2000000000000000;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x150_32);
    }
    if ((int32_t)a1->f0x170_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(v5 + a1->f0x168_64);
        if (v7 != 0) {
            sub_140889dc0(v7) /* likely */;
        }
        v8 = v6 + 1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v6 < (int32_t)a1->f0x170_32);
    return;
}
