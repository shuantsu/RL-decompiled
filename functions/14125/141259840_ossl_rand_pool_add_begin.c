/* ossl_rand_pool_add_begin @ 0x141259840
 * name: ossl_rand_pool_add_begin (string, likely)
 * source (likely, from 2 reporter calls): crypto\rand\rand_pool.c:366-371
 * name from strings (likely, unique): "ossl_rand_pool_add_begin" in crypto\rand\rand_pool.c:366-371
 * 170 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141259847 __chkstk
 *   0x141259864 sub_1411f1920
 *   0x14125987c sub_1411f1a40
 *   0x14125988b sub_1411f1b40
 *   0x14125989e sub_1411f1920
 *   0x1412598b6 sub_1411f1a40
 *   0x1412598c7 sub_1411f1b40
 *   0x1412598d4 rand_pool_grow
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e7a0 "crypto\\rand\\rand_pool.c"
 *   0x141f8e818 "ossl_rand_pool_add_begin"
 * interface:
 *   signature: i64@rax ossl_rand_pool_add_begin(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141259840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141259840_0) == 40, "");

// 0x141259840 ossl_rand_pool_add_begin (170 bytes)
// likely: the result (heuristic)
uint64_t ossl_rand_pool_add_begin(struct s_141259840_0 *a1, uint64_t a2)
{
    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    if (a2 <= a1->f0x20_64 - a1->f0x8_64) {
        if (a1->f0x0_64 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rand\\rand_pool.c", 371, "ossl_rand_pool_add_begin");
            sub_1411f1b40(36, 0xc0103, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)rand_pool_grow(a1, a2) != 0) {
            return a1->f0x8_64 + a1->f0x0_64;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rand\\rand_pool.c", 366, "ossl_rand_pool_add_begin");
        sub_1411f1b40(36, 125, 0) /* likely */;
    }
    return 0;
}
