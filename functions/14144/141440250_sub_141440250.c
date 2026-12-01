/* sub_141440250 @ 0x141440250
 * 218 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144025d sub_141441d00
 *   0x141440269 sub_1414870b0
 *   0x1414402da sub_14143eb30
 *   0x1414402eb sub_1413faff0
 *   0x1414402fc sub_14135f700
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141440250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141440250_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141440250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4456];
    uint64_t f0x11ec_64;
    uint32_t f0x11f4_32;
    uint8_t _pad_0x11f8[16];
    uint64_t f0x1208_64;
    uint8_t _pad_0x1210[32];
    uint64_t f0x1230_64;
    uint8_t _pad_0x1238[56];
    uint64_t f0x1270_64; /* struct s_14135f700_0 * */
    uint64_t f0x1278_64; /* struct s_141440250_32 * */
    uint8_t _pad_0x1280[8];
    uint64_t f0x1288_64; /* pointer */
    uint64_t f0x1290_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440250_0) == 4760, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141440250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440250_32) == 16, "");

// 0x141440250 sub_141440250 (218 bytes)
// likely: that there is no result (heuristic)
void sub_141440250(struct s_141440250_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    struct s_14135f700_0 *v5, *v6;
    struct s_141440250_32 *v7;

    sub_141441d00(a1);
    sub_1414870b0((void *)a1 + 4248);
    if (a1->f0x80_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            v3 = ((uint64_t)v1 << 7) + (uint64_t)a1;
            *(uint8_t *)(v3 + 152) = 0;
            *(uint32_u *)(v3 + 276) = 0;
            v1 = v2;
        } while (v1 < a1->f0x80_32);
    }
    a1->f0x11ec_64 = 0;
    a1->f0x11f4_32 = 0;
    a1->f0x1208_64 = 0;
    a1->f0x1230_64 = 0;
    v4 = (uint64_t)a1 == 0xffffffffffffed78 ? 0 : (uint64_t)a1 + 4704;
    a1->f0x1288_64 = v4;
    a1->f0x1290_64 = v4;
    sub_14143eb30((void *)a1 + 4760);
    v5 = (struct s_14135f700_0 *)a1->f0x1270_64;
    if (v5 != NULL) {
        sub_1413faff0(v5);
        v6 = (struct s_14135f700_0 *)a1->f0x1270_64;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        a1->f0x1270_64 = 0;
    }
    v7 = (struct s_141440250_32 *)a1->f0x1278_64;
    if (v7 != NULL) {
        v7->f0x8_64 = 0;
        a1->f0x1278_64 = 0;
    }
    return;
}
