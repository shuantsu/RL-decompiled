/* ossl_rand_pool_add @ 0x141259700
 * name: ossl_rand_pool_add (string, likely)
 * source (likely, from 3 reporter calls): crypto\rand\rand_pool.c:309-328
 * name from strings (likely, unique): "ossl_rand_pool_add" in crypto\rand\rand_pool.c:309-328
 * 306 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141259715 __chkstk
 *   0x141259739 sub_1411f1920
 *   0x141259751 sub_1411f1a40
 *   0x141259760 sub_1411f1b40
 *   0x141259774 sub_1411f1920
 *   0x14125978c sub_1411f1a40
 *   0x14125979d sub_1411f1b40
 *   0x1412597b9 sub_1411f1920
 *   0x1412597d1 sub_1411f1a40
 *   0x1412597e2 sub_1411f1b40
 *   0x1412597f1 rand_pool_grow
 *   0x14125980b memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e7a0 "crypto\\rand\\rand_pool.c"
 *   0x141f8e800 "ossl_rand_pool_add"
 * interface:
 *   signature: i32@rax ossl_rand_pool_add(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141259700_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141259700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141259700_0) == 56, "");

// 0x141259700 ossl_rand_pool_add (306 bytes)
// likely: the result (heuristic)
int32_t ossl_rand_pool_add(struct s_141259700_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = a1->f0x8_64;
    if (a3 <= a1->f0x20_64 - v1) {
        v2 = a1->f0x0_64;
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rand\\rand_pool.c", 314, "ossl_rand_pool_add");
            sub_1411f1b40(36, 0xc0103, 0) /* likely */;
            return 0;
        }
        if (a3 == 0) {
            return 1;
        }
        if (a1->f0x28_64 > v1 && v2 + v1 == a2) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rand\\rand_pool.c", 328, "ossl_rand_pool_add");
            sub_1411f1b40(36, 0xc0103, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)rand_pool_grow(a1, a3) == 0) {
            return 0;
        }
        memcpy(a1->f0x0_64 + a1->f0x8_64, a2, a3) /* likely */;
        a1->f0x8_64 = a1->f0x8_64 + a3;
        a1->f0x30_64 = a1->f0x30_64 + a4;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rand\\rand_pool.c", 309, "ossl_rand_pool_add");
    sub_1411f1b40(36, 106, 0) /* likely */;
    return 0;
}
