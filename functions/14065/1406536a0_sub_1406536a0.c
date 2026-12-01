/* sub_1406536a0 @ 0x1406536a0
 * 48 bytes, 5 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1406536a0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406536a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1406536a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* struct s_1406536a0_32 * */
    uint8_t _pad_0x488[64];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536a0_0) == 1228, "");

struct s_1406536a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint8_t f0x27c_8;
    uint8_t _pad_0x27d[3];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[464];
    uint32_t f0x454_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536a0_32) == 1112, "");

// 0x1406536a0 sub_1406536a0 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1406536a0(struct s_1406536a0_0 *a1)
{
    struct s_1406536a0_32 *v1;

    v1 = (struct s_1406536a0_32 *)a1->f0x480_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x27c_8 & 1) == 0) {
        return;
    }
    return;
}
