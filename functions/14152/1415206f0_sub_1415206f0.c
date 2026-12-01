/* sub_1415206f0 @ 0x1415206f0
 * 233 bytes, 17 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141520745 sub_1414e77a0
 *   0x141520757 (indirect)
 *   0x141520797 sub_141368770
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415206f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415206f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415206f0_0) == 136, "");

struct s_1415206f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415206f0_32) == 1, "");

// 0x1415206f0 sub_1415206f0 (233 bytes)
// likely: that there is no result (heuristic)
void sub_1415206f0(struct s_1415206f0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v6, v7;
    struct s_1415206f0_32 *v4;
    void *v5;

    v1 = a1->f0x78_64;
    v2 = a2 > -1 ? a2 : 0;
    v3 = v2;
    while (v3 < v1) {
        v4 = *(ptr_u *)(a1->f0x70_64 + (v3 << 3));
        if (v4 == NULL) goto continue_b6;
        if (v4->f0x0_8 >= 5) {
            sub_1414e77a0(v4);
        }
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v4) /* likely */;
    continue_b6:
        v3 = v3 + 1;
    }
    if (v2 >= a1->f0x78_64) {
        if (v2 > a1->f0x80_64) {
            v6 = (v2 >> 2) + v2;
            sub_141368770((void *)a1 + 112, (void *)a1 + 112, v6);
        }
    } else if (v2 < a1->f0x80_64 >> 1) {
        v7 = v2;
        sub_141368770((void *)a1 + 112, (void *)a1 + 112, v7);
    }
    a1->f0x78_64 = v2;
    while (v1 < v2) {
        *(uint64_u *)(a1->f0x70_64 + (v1 << 3)) = 0;
        v1 = v1 + 1;
    }
    return;
}
