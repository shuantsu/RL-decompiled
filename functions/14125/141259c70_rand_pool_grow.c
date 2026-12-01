/* rand_pool_grow @ 0x141259c70
 * name: rand_pool_grow (string, likely)
 * source (likely, from 6 reporter calls): crypto\rand\rand_pool.c:213-233
 * name from strings (likely, unique): "rand_pool_grow" in crypto\rand\rand_pool.c:213-226
 * 382 bytes, 16 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141259c80 __chkstk
 *   0x141259cfe sub_1411ee7c0
 *   0x141259d0b sub_1411e1a00
 *   0x141259d18 sub_1411f1920
 *   0x141259d30 sub_1411f1a40
 *   0x141259d40 sub_1411f1b40
 *   0x141259d61 memcpy (import)
 *   0x141259d80 sub_1411ee570
 *   0x141259d8d sub_1411e1820
 *   0x141259dae sub_1411f1920
 *   0x141259dc6 sub_1411f1a40
 *   0x141259dd7 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e7a0 "crypto\\rand\\rand_pool.c"
 *   0x141f8e7d0 "rand_pool_grow"
 * interface:
 *   signature: i32@rax rand_pool_grow(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141259700_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141259c70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411eec60_0 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141259c70_0) == 48, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x141259c70 rand_pool_grow (382 bytes)
// likely: the result (heuristic)
int32_t rand_pool_grow(struct s_141259c70_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v6;
    struct s_1411eec60_0 *v4, *v5;

    __chkstk();
    v1 = a1->f0x28_64;
    v2 = a1->f0x8_64;
    if (a2 <= v1 - v2) {
        return 1;
    }
    v3 = a1->f0x20_64;
    if (a1->f0x10_32 != 0 || a2 > v3 - v2) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rand\\rand_pool.c", 213, "rand_pool_grow");
        sub_1411f1b40(36, 0xc0103, 0) /* likely */;
        return 0;
    }
    do {
        v1 = v1 >= v3 >> 1 ? v3 : v1 << 1;
    } while (a2 > v1 - v2);
    if (a1->f0x14_32 == 0) {
        v4 = (struct s_1411eec60_0 *)sub_1411e1a00(v1);
    } else {
        v4 = (struct s_1411eec60_0 *)sub_1411ee7c0(v1, "crypto\\rand\\rand_pool.c") /* likely */;
    }
    if (v4 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rand\\rand_pool.c", 226, "rand_pool_grow");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 36), 0xc0100, 0) /* likely */;
        return 0;
    }
    memcpy(v4, a1->f0x0_64, a1->f0x8_64) /* likely */;
    v5 = (struct s_1411eec60_0 *)a1->f0x0_64;
    v6 = a1->f0x28_64;
    if (a1->f0x14_32 == 0) {
        sub_1411e1820(v5, v6, "crypto\\rand\\rand_pool.c", 233) /* likely */;
    } else {
        sub_1411ee570(v5, v6, "crypto\\rand\\rand_pool.c", 231) /* likely */;
    }
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x28_64 = v1;
    return 1;
}
