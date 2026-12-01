/* sub_14047bc90 @ 0x14047bc90
 * 312 bytes, 20 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047bcc9 sub_14047bb80
 *   0x14047bcfd sub_140396550
 *   0x14047bd31 sub_14046d550
 *   0x14047bd65 sub_140324820
 *   0x14047bda3 sub_140324c10
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b95110 u"Failed to install DLC %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14047bc90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14047bc90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14047bc90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bc90_1) == 12, "");

struct s_14047bc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bc90_0) == 256, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14047bc90 sub_14047bc90 (312 bytes)
// likely: that there is no result (heuristic)
void sub_14047bc90(struct s_14047bc90_0 *a1, struct s_14047bc90_1 *a2)
{
    uint64_t v1, v3, v4, v9, v10, v11, v12, v13;
    int32_t v2, v5, v6, v7, v8;

    if ((int32_t)a2->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            if ((uint32_t)sub_14047bb80(a1, a2->f0x0_64 + v1) != 0) goto continue_b7;
            v3 = v1 + a2->f0x0_64;
            if (*(uint32_u *)(v3 + 24) == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = *(uint64_u *)(v3 + 16);
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 1135, u"Failed to install DLC %s", v4) /* likely */;
        continue_b7:
            v5 = v2 + 1;
            v1 = v1 + 96;
            v2 = v5;
        } while (v2 < (int32_t)a2->f0x8_32);
    }
    if ((int32_t)a1->f0xf8_32 >= 1) {
        v6 = 0;
        do {
            sub_14046d550(a1, ((int64_t)v6 << 4) + a1->f0xf0_64);
            v7 = v6 + 1;
            v6 = v7;
        } while (v6 < (int32_t)a1->f0xf8_32);
    }
    v8 = a1->f0xf8_32;
    if (v8 >= 1) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = a1->f0xf0_64 + v9;
            *(uint64_u *)(v11 + 8) = 0;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    a1->f0xf8_32 = 0;
    if (a1->f0xfc_32 != 0) {
        a1->f0xfc_32 = 0;
        v13 = a1->f0xf0_64;
        if (v13 != 0) {
            a1->f0xf0_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    return;
}
