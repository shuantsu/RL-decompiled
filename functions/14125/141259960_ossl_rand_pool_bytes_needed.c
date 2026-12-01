/* ossl_rand_pool_bytes_needed @ 0x141259960
 * name: ossl_rand_pool_bytes_needed (string, likely)
 * source (likely, from 2 reporter calls): crypto\rand\rand_pool.c:252-260
 * name from strings (likely, unique): "ossl_rand_pool_bytes_needed" in crypto\rand\rand_pool.c:252-260
 * 280 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125996b __chkstk
 *   0x141259990 sub_1411f1920
 *   0x1412599a8 sub_1411f1a40
 *   0x1412599b6 sub_1411f1b40
 *   0x1412599eb sub_1411f1920
 *   0x141259a03 sub_1411f1a40
 *   0x141259a12 sub_1411f1b40
 *   0x141259a42 rand_pool_grow
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e7a0 "crypto\\rand\\rand_pool.c"
 *   0x141f8e7e0 "ossl_rand_pool_bytes_needed"
 * interface:
 *   signature: i64@rax ossl_rand_pool_bytes_needed(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141259700_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141259960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141259960_0) == 64, "");

// 0x141259960 ossl_rand_pool_bytes_needed (280 bytes)
// likely: the result (heuristic)
uint64_t ossl_rand_pool_bytes_needed(struct s_141259960_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    __chkstk();
    v1 = a1->f0x30_64;
    v2 = v1 >= a1->f0x38_64 ? 0 : a1->f0x38_64 - v1;
    if (a2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rand\\rand_pool.c", 252, "ossl_rand_pool_bytes_needed");
        sub_1411f1b40(36, 105, 0) /* likely */;
        return 0;
    }
    v3 = a1->f0x8_64;
    v4 = (a2 * v2 + 7) >> 3;
    if (v4 > a1->f0x20_64 - v3) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rand\\rand_pool.c", 260, "ossl_rand_pool_bytes_needed");
        sub_1411f1b40(36, 125, 0) /* likely */;
        return 0;
    }
    v5 = a1->f0x18_64;
    if (v3 < v5) {
        v6 = v5 - v3;
        v4 = v4 < v6 ? v6 : v4;
    }
    if ((uint32_t)rand_pool_grow(a1, v4) != 0) {
        return v4;
    }
    a1->f0x8_64 = 0;
    a1->f0x20_64 = 0;
    return 0;
}
