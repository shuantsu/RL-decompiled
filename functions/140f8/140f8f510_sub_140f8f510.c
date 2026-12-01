/* sub_140f8f510 @ 0x140f8f510
 * 140 bytes, 17 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140f8f510(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8f510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f510_0) == 72, "");

struct s_140f8f510_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f8f510_32 * */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_140f8f510_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f510_16) == 104, "");

struct s_140f8f510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f510_32) == 16, "");

// 0x140f8f510 sub_140f8f510 (140 bytes)
// likely: the result (heuristic)
struct s_140f8f510_16 *sub_140f8f510(struct s_140f8f510_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_140f8f510_16 *v2;
    struct s_140f8f510_32 *v3;

    v1 = a2;
    if (a4 <= 7) {
        switch ((int64_t)(int32_t)a4) {
        case 0:
            v1 = a2 + 1;
            break;
        case 1:
            v1 = a2 + 1;
            a3 = (uint32_t)a3 + 1;
            break;
        case 2:
            a3 = (uint32_t)a3 + 1;
            break;
        case 3:
            a3 = (uint32_t)a3 + 1;
            v1 = a2 - 1;
            break;
        case 4:
            v1 = a2 - 1;
            break;
        case 5:
            v1 = a2 - 1;
            a3 = (uint32_t)a3 - 1;
            break;
        case 6:
            a3 = (uint32_t)a3 - 1;
            break;
        case 7:
            v1 = a2 + 1;
            a3 = (uint32_t)a3 - 1;
            break;
        default:
            __unreachable();
        }
    }
    v2 = *(ptr_u *)(a1->f0x40_64 + (((int32_t)(v1 * 0x8da6b343 - (uint32_t)a3 * 0x27e9c7bf) & (int64_t)(int32_t)a1->f0x3c_32) << 3));
    for (;;) {
        if (v2 == NULL) break;
        v3 = (struct s_140f8f510_32 *)v2->f0x8_64;
        if (v3 != NULL && v3->f0x8_32 == v1 && v3->f0xc_32 == (uint32_t)a3) break;
        v2 = (struct s_140f8f510_16 *)v2->f0x60_64;
    }
    return v2;
}
