/* sub_1413db060 @ 0x1413db060
 * 195 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413db093 sub_1413dafe0
 *   0x1413db0cc sub_1413dac20
 *   0x1413db0e5 sub_1413db2f0
 *   0x1413db0f2 sub_1413db2f0
 *   0x1413db0fe sub_1413db2f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413db060(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413d8f00_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413db060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64; /* struct s_1413db060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413db060_0) == 80, "");

struct s_1413db060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413db060_32) == 24, "");

// 0x1413db060 sub_1413db060 (195 bytes)
// likely: that there is no result (heuristic)
void sub_1413db060(struct s_1413db060_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_1413db060_32 *v2;
    uint64_t v3, v4, v5, v6, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x10_32;
    v2 = (struct s_1413db060_32 *)a1->f0x48_64;
    shadow_0 = (uint64_t)v2;
    if (v1 == 0) {
        sub_1413dafe0(a1);
    }
    v3 = v2->f0x8_64;
    v4 = v3 + 1;
    if (v4 >= v3) {
        if (v4 > v2->f0x10_64) {
            v5 = (v4 >> 2) + v4;
            sub_1413dac20(v2, v2, v5);
        }
    } else if (v4 < v2->f0x10_64 >> 1) {
        v6 = v4;
        sub_1413dac20(v2, v2, v6);
    }
    v7 = v2->f0x0_64;
    v2->f0x8_64 = v4;
    *(uint8_t *)(v7 + v4 - 1) = 1;
    sub_1413db2f0(&shadow_0, a2);
    sub_1413db2f0(&shadow_0, a3);
    sub_1413db2f0(&shadow_0, a4);
    a1->f0x10_32 = 2;
    return;
}
