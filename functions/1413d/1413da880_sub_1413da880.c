/* sub_1413da880 @ 0x1413da880
 * 233 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413da8e9 sub_1413dac20
 *   0x1413da903 sub_1413db190
 *   0x1413da910 sub_1413db190
 *   0x1413da91d sub_1413db190
 *   0x1413da933 sub_1413db190
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413da880(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413d8f00_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413da880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64; /* struct s_1413da880_32 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da880_0) == 100, "");

struct s_1413da880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da880_32) == 24, "");

// 0x1413da880 sub_1413da880 (233 bytes)
// likely: that there is no result (heuristic)
void sub_1413da880(struct s_1413da880_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    struct s_1413da880_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint32_t v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413da880_32 *)a1->f0x48_64;
    v2 = v1->f0x8_64;
    shadow_0 = (uint64_t)v1;
    v3 = v2 + 1;
    if (v3 >= v2) {
        if (v3 > v1->f0x10_64) {
            v4 = (v3 >> 2) + v3;
            sub_1413dac20(v1, v1, v4);
        }
    } else if (v3 < v1->f0x10_64 >> 1) {
        v5 = v3;
        sub_1413dac20(v1, v1, v5);
    }
    v6 = v1->f0x0_64;
    v1->f0x8_64 = v3;
    *(uint8_t *)(v6 + v3 - 1) = 4;
    sub_1413db190(&shadow_0, a2);
    sub_1413db190(&shadow_0, a3);
    sub_1413db190(&shadow_0, a4);
    v7 = a5;
    sub_1413db190(&shadow_0, v7);
    a1->f0x5c_32 = a4;
    a1->f0x60_32 = v7;
    a1->f0x10_32 = 4;
    return;
}
