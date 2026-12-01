/* sub_1411b7e50 @ 0x1411b7e50
 * 54 bytes, 6 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411b7e50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b7e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411b7e50_32 * */
    uint8_t _pad_0x2e8[1448];
    uint64_t f0x890_64; /* struct s_1411b7e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7e50_0) == 2200, "");

struct s_1411b7e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7e50_32) == 32, "");

struct s_1411b7e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7e50_33) == 520, "");

// 0x1411b7e50 sub_1411b7e50 (54 bytes)
// likely: the result (heuristic)
int32_t sub_1411b7e50(struct s_1411b7e50_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x2e0_64 + 28);
    if (((uint8_t)v1 & 6) != 0 || (((uint8_t)v1 & 0x48) != 0 && *(uint64_u *)(a1->f0x890_64 + 512) != 0) || (v1 & 0x1a0) != 0) {
        return 1;
    }
    return 0;
}
