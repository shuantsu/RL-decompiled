/* sub_140804320 @ 0x140804320
 * 221 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080438c sub_1402d7bd0
 *   0x1408043b4 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140804320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140804320_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140804320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_140804320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804320_0) == 1088, "");

struct s_140804320_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804320_1) == 12, "");

struct s_140804320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804320_32) == 952, "");

// 0x140804320 sub_140804320 (221 bytes)
// likely: that there is no result (heuristic)
void sub_140804320(struct s_140804320_0 *a1, struct s_140804320_1 *a2)
{
    uint64_t v1, v8, v9;
    int32_t v2, v5, v6, v7, v10;
    struct s_140804320_32 *v3;
    void *v4;

    if (a1->f0x438_64 == 0) {
        return;
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (struct s_140804320_32 *)a1->f0x438_64;
        v4 = (void *)a2->f0x0_64;
        v5 = v3->f0x3b0_32;
        v6 = v3->f0x3b4_32;
        v7 = v5 + 1;
        v3->f0x3b0_32 = v7;
        if (v7 <= v6) goto continue_b7;
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        v3->f0x3b4_32 = v8;
        v9 = v3->f0x3a8_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            v3->f0x3a8_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    continue_b7:
        v10 = v2 + 1;
        *(uint64_u *)(v3->f0x3a8_64 + ((int64_t)v5 << 3)) = *(uint64_u *)(v4 + v1);
        v1 = v1 + 8;
        v2 = v10;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
