/* sub_141691fd0 @ 0x141691fd0
 * 236 bytes, 5 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141692003 (indirect)
 *   0x14169206f (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141691fd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141691fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[92];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[152];
    uint64_t f0x220_64; /* struct s_141691fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691fd0_0) == 552, "");

struct s_141691fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691fd0_32) == 120, "");

// 0x141691fd0 sub_141691fd0 (236 bytes)
// likely: that there is no result (heuristic)
void sub_141691fd0(struct s_141691fd0_0 *a1)
{
    struct s_141691fd0_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v10, v12;
    void *v4, *v5;
    int32_t v6, v8, v9, v11;

    v1 = (struct s_141691fd0_32 *)a1->f0x220_64;
    v2 = a1->f0x184_32;
    v3 = VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)(int32_t)(a1->f0x38_32 << 1) << 3) /* likely */;
    v1->f0x68_64 = v3;
    v1->f0x70_64 = v3 + ((int64_t)(int32_t)a1->f0x38_32 << 3);
    v4 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v5 = v4 + 12;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (int32_t)(*(uint32_u *)(v5 + 28) * *(uint32_u *)v5) / (int32_t)a1->f0x184_32;
            v9 = (v2 + 4) * v8;
            v10 = VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)(v9 << 1) << 3) /* likely */;
            v11 = v6 + 1;
            v7 = v7 + 8;
            v12 = v10 + ((int64_t)v8 << 3);
            *(uint64_u *)(v7 + v1->f0x68_64 - 8) = v12;
            *(uint64_u *)(v7 + v1->f0x70_64 - 8) = v12 + ((int64_t)v9 << 3);
            v5 = v5 + 96;
            v6 = v11;
        } while (v6 < (int32_t)a1->f0x38_32);
    }
    return;
}
