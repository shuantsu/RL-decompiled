/* sub_140da84f0 @ 0x140da84f0
 * 324 bytes, 19 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da8521 (indirect)
 *   0x140da859d memcpy (import)
 *   0x140da85bd sub_1402d7bd0
 *   0x140da85ec sub_140324c10
 *   0x140da861a sub_140da83b0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140da84f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da83b0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_141e33a60; /* likely: a class, its layout is in types.h */

struct s_140da84f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da84f0_32) == 1888, "");

struct s_140da84f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da84f0_33) == 136, "");

// 0x140da84f0 sub_140da84f0 (324 bytes)
// likely: that there is no result (heuristic)
void sub_140da84f0(struct class_141e33a60 *a1)
{
    struct s_140da84f0_32 *v1;
    void *v2, *v8;
    struct s_140da84f0_33 *v3;
    int32_t v4, v6, v7, v10, v11, v14, v15;
    uint64_t v5, v12, v13;
    uint32_t v9;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140da84f0_33 *)VCALL(v2, 86)(v2) /* likely */;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x80_32;
    if (v4 < 1) {
        sub_140da83b0(__noarg, a1);
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = v4;
    do {
        v8 = (void *)v3->f0x78_64;
        if (*(uint64_u *)(v8 + v5) != (uint64_t)a1) goto continue_b12;
        v5 = v5 - 8;
        v9 = v6 - 1;
        v10 = v7 - v6 - 1;
        v11 = v10 > 0 ? 1 : v10;
        if (v11 != 0) {
            memcpy(v8 + ((int64_t)v6 << 3), v8 + ((int64_t)(v7 - v11) << 3), (int64_t)v11 << 3, v8) /* likely */;
        }
        v3->f0x80_32 = v3->f0x80_32 - 1;
        v12 = sub_1402d7bd0(v3->f0x80_32, v3->f0x84_32, 8);
        if ((uint32_t)v12 == v3->f0x84_32) {
            v6 = v9;
            goto continue_b12;
        }
        v3->f0x84_32 = v12;
        v13 = v3->f0x78_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            v3->f0x78_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
            v6 = v9;
        } else {
            v6 = v9;
        }
    continue_b12:
        v14 = v3->f0x80_32;
        v15 = v6 + 1;
        v5 = v5 + 8;
        v6 = v15;
        v7 = v14;
    } while (v6 < v7);
    sub_140da83b0(__noarg, a1);
    return;
}
