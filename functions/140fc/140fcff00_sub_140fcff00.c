/* sub_140fcff00 @ 0x140fcff00
 * 43 bytes, 7 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140fcff00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fce520_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fcff00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fcff00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcff00_0) == 128, "");

struct s_140fcff00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fcff00_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcff00_32) == 32, "");

// 0x140fcff00 sub_140fcff00 (43 bytes)
// likely: the result (heuristic)
int8_t sub_140fcff00(struct s_140fcff00_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140fcff00_32 *v1;

    v1 = (struct s_140fcff00_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        return 0;
    }
    while (a2 != v1->f0x10_64 || a3 != v1->f0x18_64) {
        v1 = (struct s_140fcff00_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return 1;
}
