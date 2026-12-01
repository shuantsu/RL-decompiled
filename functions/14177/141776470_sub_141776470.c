/* sub_141776470 @ 0x141776470
 * 193 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417764a6 sub_14038f5c0
 *   0x1417764b6 memset (import)
 *   0x14177650b sub_1417096b8
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141776470(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141775cd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141776470_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776470_0) == 28, "");

// 0x141776470 sub_141776470 (193 bytes)
// likely: that there is no result (heuristic)
void sub_141776470(struct s_141776470_0 *a1, uint64_t a2)
{
    uint32_t v1;
    int32_t v2;
    void *v3, *v4, *v7;
    struct s_141776470_0 *v5;
    uint8_t v6, v8;

    if ((int32_t)a2 <= (int32_t)a1->f0x18_32) {
        return;
    }
    v1 = a2 << 1;
    v2 = v1 + 1;
    v3 = (void *)sub_14038f5c0((uint32_t)v2) /* likely */;
    memset(v3, 0, (int64_t)v2) /* likely */;
    v4 = (void *)a1->f0x10_64;
    if (v4 == NULL) {
        v5 = a1;
        do {
            v6 = v5->f0x0_8;
            *(uint8_t *)(v3 - (uint64_t)a1 + (uint64_t)v5) = v6;
            v5 = (void *)v5 + 1;
        } while (v6 != 0);
    } else {
        v7 = v3;
        do {
            v8 = *(uint8_t *)v4;
            *(uint8_t *)v7 = v8;
            v4 = v4 + 1;
            v7 = v7 + 1;
        } while (v8 != 0);
    }
    if (a1->f0x10_64 != 0) {
        sub_14038f780();
    }
    a1->f0x10_64 = (uint64_t)v3;
    a1->f0x18_32 = v1;
    return;
}
