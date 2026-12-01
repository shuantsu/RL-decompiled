/* sub_1415145f0 @ 0x1415145f0
 * 211 bytes, 18 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141514626 sub_1414e77a0
 *   0x141514638 (indirect)
 *   0x1415146af sub_141368770
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415145f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415145f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415145f0_0) == 136, "");

struct s_1415145f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415145f0_32) == 1, "");

// 0x1415145f0 sub_1415145f0 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1415145f0(struct s_1415145f0_0 *a1)
{
    struct s_1415145f0_32 *v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v8;

    if (a1->f0x78_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)a1->f0x70_64;
    if (v1 != NULL) {
        if (v1->f0x0_8 >= 5) {
            sub_1414e77a0(v1);
        }
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    if (a1->f0x78_64 >= 2) {
        v3 = 1;
        v4 = 1;
        do {
            v5 = (void *)a1->f0x70_64;
            v6 = (uint32_t)v3 + 1;
            *(uint64_u *)(v5 + ((uint64_t)(uint32_t)(v3 - 1) << 3)) = *(uint64_u *)(v5 + (v4 << 3));
            v3 = v6;
            v4 = v6;
        } while (v3 < a1->f0x78_64);
    }
    *(uint64_u *)(a1->f0x70_64 + (a1->f0x78_64 << 3) - 8) = 0;
    v7 = a1->f0x78_64 - 1;
    if (v7 >= a1->f0x78_64) {
        if (v7 <= a1->f0x80_64) {
            a1->f0x78_64 = v7;
            return;
        }
        v8 = (v7 >> 2) + v7;
    } else {
        if (v7 >= a1->f0x80_64 >> 1) {
            a1->f0x78_64 = v7;
            return;
        }
        v8 = v7;
    }
    sub_141368770((void *)a1 + 112, (void *)a1 + 112, v8);
    a1->f0x78_64 = v7;
    return;
}
