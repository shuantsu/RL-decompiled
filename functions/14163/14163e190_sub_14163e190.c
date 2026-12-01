/* sub_14163e190 @ 0x14163e190
 * 234 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163e1b4 sub_141622590
 *   0x14163e235 sub_141622590
 *   0x14163e263 (indirect)
 *   0x14163e270 sub_141650390
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14163e190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163e190_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_14163e190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e190_0) == 16, "");

struct s_14163e190_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e190_3) == 36, "");

// 0x14163e190 sub_14163e190 (234 bytes)
// likely: that there is no result (heuristic)
void sub_14163e190(struct s_14163e190_0 *a1, struct s_141622590_0 *a2, uint32_t a3, struct s_14163e190_3 *a4, uint8_t a5)
{
    void *v1, *v4, *v6;
    uint32_t v2, v3, v5;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (void *)(((uint64_t)a3 << 5) + a1->f0x8_64);
    v2 = *(uint32_u *)v1 & 0x1f;
    if (v2 == 5) {
        *(uint64_u *)local_18 = *(uint64_u *)(v1 + 16);
        local_28 = 16;
        local_20 = 0;
        local_10 = (uint64_t)a4;
        if (a4 != NULL) {
            a4->f0x20_32 = (a4->f0x20_32 + 1) & 0x8fbfffff;
        }
    } else {
        if (v2 != 6) {
            sub_141622590(a2, v1);
            return;
        }
        local_20 = 0;
        local_10 = (uint64_t)a4;
        *(uint32_u *)local_18 = a3;
        if (a4 != NULL) {
            a4->f0x20_32 = (a4->f0x20_32 + 1) & 0x8fbfffff;
        }
        local_28 = (-(uint32_t)a5 & 0x800) | 0x11;
    }
    sub_141622590(a2, &local_28);
    v3 = local_28;
    if ((uint8_t)(v3 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v3 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v4 = (void *)local_20;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
            return;
        }
    }
    return;
}
