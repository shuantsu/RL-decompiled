/* sub_1413e87f0 @ 0x1413e87f0
 * 215 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e8820 (indirect)
 *   0x1413e889b sub_141368770
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413e87f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413e87f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413e87f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e87f0_0) == 296, "");

struct s_1413e87f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e87f0_32) == 72, "");

// 0x1413e87f0 sub_1413e87f0 (215 bytes)
// likely: that there is no result (heuristic)
void sub_1413e87f0(struct s_1413e87f0_0 *a1, void *a2)
{
    void *v1, *v8;
    struct s_1413e87f0_32 *v2, *v3;
    uint64_t v4, v5, v6, v7;

    if (a1->f0x120_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        v2 = (struct s_1413e87f0_32 *)VCALL(v1, 10)(v1, 72, 0) /* likely */;
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->f0x40_64 = 0;
            v2->f0x0_64 = 100;
            v2->f0x8_32 = 0;
        }
        a1->f0x120_64 = (uint64_t)v2;
    }
    v3 = (struct s_1413e87f0_32 *)a1->f0x120_64;
    v4 = v3->f0x30_64 + 1;
    if (v4 >= v3->f0x30_64) {
        if (v4 > v3->f0x38_64) {
            v5 = (v4 >> 2) + v4;
            sub_141368770((void *)v3 + 40, (void *)v3 + 40, v5);
        }
    } else if (v4 < v3->f0x38_64 >> 1) {
        v6 = v4;
        sub_141368770((void *)v3 + 40, (void *)v3 + 40, v6);
    }
    v7 = v3->f0x28_64 - 8;
    v3->f0x30_64 = v4;
    v8 = (void *)(v7 + (v4 << 3));
    if (v8 != NULL) {
        *(ptr_u *)v8 = a2;
    }
    return;
}
