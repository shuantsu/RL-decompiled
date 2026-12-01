/* sub_1412598f0 @ 0x1412598f0
 * source (likely, from 1 reporter call): crypto\rand\rand_pool.c:402
 * contains code of (likely; no name: none is this function's alone): ossl_rand_pool_add_end (crypto\rand\rand_pool.c:402)
 * 107 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412598f5 __chkstk
 *   0x14125990d sub_1411f1920
 *   0x141259925 sub_1411f1a40
 *   0x141259934 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8e7a0 "crypto\\rand\\rand_pool.c"
 *   0x141f8e838 "ossl_rand_pool_add_end"
 * interface:
 *   signature: i32@rax sub_1412598f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412598f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412598f0_0) == 56, "");

// 0x1412598f0 sub_1412598f0 (107 bytes)
// likely: the result (heuristic)
int32_t sub_1412598f0(struct s_1412598f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0x8_64;
    if (a2 > a1->f0x28_64 - v1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rand\\rand_pool.c", 402, "ossl_rand_pool_add_end");
        sub_1411f1b40(36, 125, 0) /* likely */;
        return 0;
    }
    if (a2 != 0) {
        a1->f0x30_64 = a1->f0x30_64 + a3;
        a1->f0x8_64 = v1 + a2;
    }
    return 1;
}
