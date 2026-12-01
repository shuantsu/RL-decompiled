/* sub_141595220 @ 0x141595220
 * 148 bytes, 13 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159523b sub_14159c5b0
 *   0x14159526b (indirect)
 *   0x141595280 class_141dfda10::class_141dfda10 (4)
 *   0x141595295 sub_14137b5a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141595220(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141595220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct class_2457 * */
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595220_0) == 80, "");

struct class_141dfda10; /* likely: a class, its layout is in types.h */

// 0x141595220 sub_141595220 (148 bytes)
// likely: the result (heuristic)
void *sub_141595220(struct s_141595220_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    struct class_141dfda10 *v4;
    struct class_141dfda10 *v5, *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        return (void *)v1;
    }
    if (a1->f0x48_64 == v1) {
        sub_14159c5b0(a1, a1);
    }
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14251f348;
        shadow_0 = 2;
        v4 = (struct class_141dfda10 *)VCALL(v3, 14)(v3, v2, 104, &shadow_0) /* likely */;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct class_141dfda10 *)class_141dfda10__ctor_4(v4, a1->f0x48_64, 1);
        }
        v6 = (struct class_141dfda10 *)a1->f0x40_64;
        if (v6 != NULL) {
            sub_14137b5a0(v6);
        }
        a1->f0x40_64 = (uint64_t)v5;
        return (void *)v5;
    }
    return NULL;
}
