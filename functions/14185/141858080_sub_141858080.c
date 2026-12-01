/* sub_141858080 @ 0x141858080
 * 310 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff970, unwind sub_1419ff980, unwind sub_1419ff990
 * calls:
 *   0x1418580e4 sub_1417db830
 *   0x141858114 sub_141753760
 *   0x14185812b sub_141722ab0
 *   0x141858149 (indirect)
 *   0x14185817e (indirect)
 *   0x14185819a sub_14174ee30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141858080(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141858080_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141858080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858080_0) == 88, "");

// 0x141858080 sub_141858080 (310 bytes)
// likely: the result (heuristic)
struct s_141858080_0 *sub_141858080(struct s_141858080_0 *a1)
{
    void *v1, *v5, *v9;
    uint64_t v2, v4, v6, v7, v10, v11;
    uint32_t v3;
    int64_t v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    local_38 = 0xfffffffffffffffe;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_1417db830((void *)a1 + 16, 303, &local_30);
    shadow_1 = 0;
    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x28_64;
    v3 = (uint32_t)(((uint64_t)v1 - v2) >> 2);
    if (v3 > 302) {
        if (v3 >= 304) {
            sub_141722ab0((void *)a1 + 40, v2 + 1212, v1);
        }
    } else {
        sub_141753760((void *)a1 + 40, v1, 303 - v3, &shadow_1);
    }
    v4 = a1->f0x28_64;
    if (v4 == a1->f0x30_64) {
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v4) /* likely */;
        }
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
    }
    v6 = a1->f0x30_64;
    if (a1->f0x38_64 > v6) {
        v7 = a1->f0x28_64;
        v8 = v6 - v7;
        v9 = *(ptr_u *)&g_1425578d0;
        v10 = VCALL(v9, 4)(v9, v7, (uint64_t)(uint32_t)((uint64_t)v8 >> 2) << 2) /* likely */;
        a1->f0x28_64 = v10;
        v11 = v10 + (v8 >> 2 << 2);
        a1->f0x30_64 = v11;
        a1->f0x38_64 = v11;
    }
    sub_14174ee30((void *)a1 + 64, 100);
    return a1;
}
