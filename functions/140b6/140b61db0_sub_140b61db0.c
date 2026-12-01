/* sub_140b61db0 @ 0x140b61db0
 * 192 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b61e07 sub_1402d7bd0
 *   0x140b61e27 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b61db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61db0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61db0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61db0_1) == 16, "");

struct s_140b61db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61db0_0) == 108, "");

// 0x140b61db0 sub_140b61db0 (192 bytes)
// likely: that there is no result (heuristic)
void sub_140b61db0(struct s_140b61db0_0 *a1, struct s_140b61db0_1 *a2)
{
    uint64_t v1, v3, v8, v9, v10;
    int32_t v2, v5, v6, v7, v11;
    void *v4;

    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x60_64 + v1;
        v4 = (void *)(v3 + 8);
        if ((uint8_t)(*(uint8_t *)v4 - 2) > 1) goto continue_b8;
        v5 = a2->f0x8_32;
        v6 = a2->f0xc_32;
        v7 = v5 + 1;
        a2->f0x8_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 12);
            a2->f0xc_32 = v8;
            v9 = a2->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 2, 8) /* likely */;
            }
        }
        v10 = a2->f0x0_64 + (int64_t)v5 * 12;
        *(uint64_u *)v10 = *(uint64_u *)v3;
        *(uint32_u *)(v10 + 8) = *(uint32_u *)v4;
    continue_b8:
        v11 = v2 + 1;
        v1 = v1 + 12;
        v2 = v11;
    } while (v2 < (int32_t)a1->f0x68_32);
    return;
}
