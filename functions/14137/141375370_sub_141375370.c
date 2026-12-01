/* sub_141375370 @ 0x141375370
 * 215 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137539e (indirect)
 *   0x1413753ce (indirect)
 *   0x141375426 sub_141374940
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141375370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141375370_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375370_1) == 16, "");

struct s_141374940_16; /* likely: accessed elsewhere (types.h) */

// 0x141375370 sub_141375370 (215 bytes)
// likely: that there is no result (heuristic)
void sub_141375370(void *a1, struct s_141375370_1 *a2)
{
    void *v1, *v3, *v6, *v8;
    uint64_t v2, v5, v7;
    uint32_t v4;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = a2->f0x0_64 & 0xfffffffffffffffc;
    v3 = (void *)VCALL(v1, 15)(v1, a1) /* likely */;
    v4 = a2->f0x0_32 & 3;
    if (v4 == 0) {
        v5 = *(uint64_u *)&g_14251f348;
    } else if (v4 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        v5 = VCALL(v6, 15)(v6, a2, v4 - 1) /* likely */;
    } else if (v4 != 2) {
        v5 = 0;
    } else {
        v5 = a2->f0x8_64;
    }
    if (v5 != (uint64_t)v3) {
        v7 = *(uint64_u *)v2;
        *(uint64_u *)a1 = sub_141374940(a1, v3, v7 & 0x7fffffffffffffff, v7 & 0x8000000000000000, v2 + 12, v7 & 0x7fffffffffffffff) | 1;
    } else {
        v8 = (void *)(v2 + 8);
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
        *(uint64_u *)a1 = v2 | 1;
    }
    return;
}
