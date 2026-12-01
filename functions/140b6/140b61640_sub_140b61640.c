/* sub_140b61640 @ 0x140b61640
 * 215 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b616bb sub_1402d7bd0
 *   0x140b616dc sub_140324c10
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b61640(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61640_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b61640_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61640_0) == 140, "");

struct s_140b61640_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61640_2) == 16, "");

struct s_140b61640_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61640_32) == 52, "");

// 0x140b61640 sub_140b61640 (215 bytes)
// likely: the result (heuristic)
int32_t sub_140b61640(struct s_140b61640_0 *a1, uint32_t a2, struct s_140b61640_2 *a3)
{
    int32_t v1, v5, v6, v7, v9, v12;
    struct s_140b61640_32 *v2;
    int64_t v3;
    uint64_t v4, v10, v11;
    void *v8;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_140b61640_32 *)a1->f0x80_64;
    v3 = 0;
    while (v2->f0x0_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = (void *)v2 + 88;
    }
    if (v2->f0x20_8 != 3) {
        return 0;
    }
    if ((int32_t)v2->f0x30_32 < 1) {
        return 1;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = a3->f0x8_32;
        v7 = a3->f0xc_32;
        v8 = (void *)v2->f0x28_64;
        v9 = v6 + 1;
        a3->f0x8_32 = v9;
        if (v9 <= v7) goto continue_b12;
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 8);
        a3->f0xc_32 = v10;
        v11 = a3->f0x0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a3->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    continue_b12:
        v12 = v5 + 1;
        *(uint64_u *)(a3->f0x0_64 + ((int64_t)v6 << 3)) = *(uint64_u *)(v8 + v4 + 4);
        v4 = v4 + 12;
        v5 = v12;
    } while (v5 < (int32_t)v2->f0x30_32);
    return 1;
}
