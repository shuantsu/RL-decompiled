/* sub_140657870 @ 0x140657870
 * 324 bytes, 26 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406578d0 sub_1402d7bd0
 *   0x1406578ef sub_140324c10
 *   0x14065791e sub_1402d7bd0
 *   0x140657939 sub_140324c10
 *   0x14065797a sub_1402d7bd0
 *   0x140657995 sub_140324c10
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140657870(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140657870_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140657870_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657870_2) == 16, "");

struct s_140657870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657870_0) == 924, "");

// 0x140657870 sub_140657870 (324 bytes)
// likely: that there is no result (heuristic)
void sub_140657870(struct s_140657870_0 *a1, int32_t a2, struct s_140657870_2 *a3)
{
    uint64_t v1, v7, v12, v17;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16;

    if (a2 < 0) {
        return;
    }
    if (a2 >= (int32_t)a1->f0x398_32) {
        return;
    }
    v1 = (int64_t)a2 * 152 + a1->f0x390_64;
    v2 = (void *)(v1 + 144);
    if ((*(uint8_t *)v2 & 2) != 0) {
        v3 = a3->f0x8_32;
        v4 = a3->f0xc_32;
        v5 = v3 + 1;
        a3->f0x8_32 = v5;
        if (v5 > v4) {
            v6 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 1);
            a3->f0xc_32 = v6;
            v7 = a3->f0x0_64;
            if (v7 != 0 || v6 >= 1) {
                a3->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
            }
        }
        *(uint8_t *)(v3 + a3->f0x0_64) = 8;
    }
    if ((*(uint8_t *)v2 & 1) != 0) {
        v8 = a3->f0x8_32;
        v9 = a3->f0xc_32;
        v10 = v8 + 1;
        a3->f0x8_32 = v10;
        if (v10 > v9) {
            v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 1);
            a3->f0xc_32 = v11;
            v12 = a3->f0x0_64;
            if (v12 != 0 || v11 >= 1) {
                a3->f0x0_64 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
            }
        }
        *(uint8_t *)(v8 + a3->f0x0_64) = 7;
    }
    if (*(uint8_t *)(v1 + 13) != 2 || (*(uint32_u *)v2 & 0x2000) == 0) {
        return;
    }
    v13 = a3->f0x8_32;
    v14 = a3->f0xc_32;
    v15 = v13 + 1;
    a3->f0x8_32 = v15;
    if (v15 > v14) {
        v16 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 1);
        a3->f0xc_32 = v16;
        v17 = a3->f0x0_64;
        if (v17 != 0 || v16 >= 1) {
            a3->f0x0_64 = sub_140324c10(v17, (uint32_t)v16, 8) /* likely */;
        }
    }
    *(uint8_t *)(v13 + a3->f0x0_64) = 9;
    return;
}
