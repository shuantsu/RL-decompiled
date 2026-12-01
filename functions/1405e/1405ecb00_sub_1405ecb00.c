/* sub_1405ecb00 @ 0x1405ecb00
 * 103 bytes, 11 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ecb2c sub_140601300
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405ecb00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1405ecb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[24];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecb00_0) == 340, "");

struct s_1405ecb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405ecb00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecb00_32) == 88, "");

struct s_1405ecb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405ecb00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecb00_33) == 136, "");

// 0x1405ecb00 sub_1405ecb00 (103 bytes)
// likely: the result (heuristic)
void *sub_1405ecb00(struct s_1405ecb00_0 *a1)
{
    int32_t v1;
    struct s_1405ecb00_32 *v2;
    uint64_t v3;
    struct s_1405ecb00_33 *v4;

    v1 = a1->f0x150_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = *(ptr_u *)(((int64_t)v1 << 5) + a1->f0x130_64 + 8);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = sub_140601300();
    if (v3 == 0) {
        return (void *)v2;
    }
    v4 = (struct s_1405ecb00_33 *)v2->f0x50_64;
    while (v4 != NULL) {
        if ((uint64_t)v4 == v3) {
            return (void *)v2;
        }
        v4 = (struct s_1405ecb00_33 *)v4->f0x80_64;
    }
    return NULL;
}
