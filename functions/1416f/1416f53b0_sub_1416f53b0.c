/* sub_1416f53b0 @ 0x1416f53b0
 * 79 bytes, 10 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416f53b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f53b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f53b0_32 * */
    uint8_t _pad_0x8[1004];
    uint8_t f0x3f4_8;
    uint8_t f0x3f5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f53b0_0) == 1014, "");

struct s_1416f53b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[3355];
    uint8_t f0xe97_8;
    uint8_t _pad_0xe98[1665];
    uint8_t f0x1519_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f53b0_32) == 5402, "");

// 0x1416f53b0 sub_1416f53b0 (79 bytes)
// likely: the result (heuristic)
int32_t sub_1416f53b0(struct s_1416f53b0_0 *a1)
{
    struct s_1416f53b0_32 *v1;
    int32_t v2;

    v1 = (struct s_1416f53b0_32 *)a1->f0x0_64;
    v2 = v1->f0x178_32;
    if (v1->f0xe97_8 == 0 || v2 < 400) {
        return 0;
    }
    if (v2 == 401) {
        if (a1->f0x3f4_8 == 0) {
            return 1;
        }
    } else if (v2 != 407 || a1->f0x3f5_8 == 0) {
        return 1;
    }
    return (uint32_t)v1->f0x1519_8;
}
