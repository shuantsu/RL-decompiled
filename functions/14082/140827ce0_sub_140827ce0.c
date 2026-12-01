/* sub_140827ce0 @ 0x140827ce0
 * 175 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140827d03 sub_140ce8e50
 *   0x140827d19 sub_140ce8e60
 *   0x140827d6e sub_140cf2130
 *   0x140827d7a sub_140cf2790
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: void sub_140827ce0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140827ce0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827ce0_1) == 12, "");

struct s_140ce8e50_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce8e60_0; /* likely: accessed elsewhere (types.h) */

struct s_140827ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140827ce0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827ce0_32) == 128, "");

struct s_140827ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827ce0_33) == 316, "");

struct s_140cf2130_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf2790_0; /* likely: accessed elsewhere (types.h) */

// 0x140827ce0 sub_140827ce0 (175 bytes)
// likely: that there is no result (heuristic)
void sub_140827ce0(uint64_t a1, struct s_140827ce0_1 *a2)
{
    struct s_140ce8e50_0 *v1;
    int32_t v2, v6, v11;
    uint32_t v3, v7, v9;
    struct s_140827ce0_32 *v4;
    struct s_140827ce0_33 *v5;
    void *v8;
    int64_t v10;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_140ce8e50(v1);
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = (struct s_140827ce0_32 *)sub_140ce8e60(*(uint64_u *)&g_14250b8e8, v3);
            if (v4 == NULL) goto continue_b10;
            v5 = (struct s_140827ce0_33 *)v4->f0x78_64;
            if (v5 == NULL) goto continue_b10;
            v6 = a2->f0x8_32;
            if (v6 < 1) goto continue_b10;
            v7 = v5->f0x138_32;
            v8 = (void *)a2->f0x0_64;
            v9 = 0;
            v10 = 0;
            while (v7 != *(uint32_u *)v8) {
                v10 = v10 + 1;
                if (v10 >= v6) goto continue_b10;
                v8 = v8 + 4;
                v9 = v9 + 1;
            }
            v5->f0x138_32 = v9;
        continue_b10:
            v11 = v3 + 1;
            v3 = v11;
        } while ((int32_t)v3 < v2);
    }
    sub_140cf2130(*(uint64_u *)&g_14250b8e8);
    sub_140cf2790(*(uint64_u *)&g_14250b8e8);
    return;
}
