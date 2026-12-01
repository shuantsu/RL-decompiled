/* sub_14089e1e0 @ 0x14089e1e0
 * 277 bytes, 16 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089e215 sub_140324c10
 *   0x14089e236 sub_14094bd10
 *   0x14089e256 (indirect)
 *   0x14089e280 sub_1402d7bd0
 *   0x14089e2a8 sub_140324c10
 *   0x14089e2c6 memmove (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14089e1e0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14089e1e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14089e1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e1e0_0) == 280, "");

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_14089e1e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14089e1e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e1e0_32) == 672, "");

// 0x14089e1e0 sub_14089e1e0 (277 bytes)
// likely: that there is no result (heuristic)
void sub_14089e1e0(struct s_14089e1e0_0 *a1)
{
    int32_t v1, v5, v6, v7;
    uint64_t v2, v8, v9, v10;
    struct s_14094bd10_0 *v3;
    struct s_14089e1e0_32 *v4;

    v1 = a1->f0x114_32;
    a1->f0x110_32 = 0;
    if (v1 <= -1) {
        a1->f0x114_32 = 0;
        v2 = a1->f0x108_64;
        if (v2 != 0) {
            a1->f0x108_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = *(ptr_u *)&g_1424ffc98;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14089e1e0_32 *)sub_14094bd10(v3);
    if (v4 == NULL) {
        return;
    }
    do {
        if ((uint32_t)VCALL(v4, 215)(v4) /* likely */ == 0) goto continue_b12;
        v5 = a1->f0x110_32;
        v6 = a1->f0x114_32;
        v7 = v5 + 1;
        a1->f0x110_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
            a1->f0x114_32 = v8;
            v9 = a1->f0x108_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a1->f0x108_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        v10 = a1->f0x108_64;
        memmove(v10 + 8, v10, (int64_t)v5 << 3) /* likely */;
        *(ptr_u *)a1->f0x108_64 = v4;
    continue_b12:
        v4 = (struct s_14089e1e0_32 *)v4->f0x298_64;
    } while (v4 != NULL);
    return;
}
