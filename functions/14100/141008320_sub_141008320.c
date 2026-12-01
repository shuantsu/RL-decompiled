/* sub_141008320 @ 0x141008320
 * 120 bytes, 8 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141008320(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141002910_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141008320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141008320_32 * */
    uint8_t _pad_0x70[92];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008320_0) == 205, "");

struct s_141008320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[151];
    uint8_t f0xa3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008320_32) == 164, "");

struct s_141008320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[131];
    uint8_t f0x83_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008320_33) == 132, "");

// 0x141008320 sub_141008320 (120 bytes)
// likely: that there is no result (heuristic)
void sub_141008320(struct s_141008320_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_141008320_32 *v2, *v3, *v6;
    uint64_t v4;
    struct s_141008320_33 *v5;

    v1 = a1->f0xcc_8;
    if (((v1 >> 1) & 1) == a2) {
        return;
    }
    v2 = (struct s_141008320_32 *)a1->f0x68_64;
    a1->f0xcc_8 = (v1 & 0xfd) | (a2 << 1);
    if (v2 == NULL) {
        return;
    }
    v2->f0xa3_8 = a2;
    v3 = (struct s_141008320_32 *)a1->f0x68_64;
    v4 = v3->f0x0_64;
    if (v4 == ((uint64_t)v3->f0x8_32 << 4) + v4) {
        return;
    }
    do {
        v5 = *(ptr_u *)(v4 + 8);
        if (v5 != NULL) {
            v5->f0x83_8 = a2;
        }
        v6 = (struct s_141008320_32 *)a1->f0x68_64;
        v4 = v4 + 16;
    } while (v4 != ((uint64_t)v6->f0x8_32 << 4) + v6->f0x0_64);
    return;
}
