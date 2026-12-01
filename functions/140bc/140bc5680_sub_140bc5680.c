/* sub_140bc5680 @ 0x140bc5680
 * 34 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140bc5680(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc5680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bc5680_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5680_1) == 16, "");

struct s_140bc5680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc5680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5680_32) == 104, "");

struct s_140bc5680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5680_33) == 112, "");

// 0x140bc5680 sub_140bc5680 (34 bytes)
// likely: the result (heuristic)
struct s_140bc5680_1 *sub_140bc5680(void *a1, struct s_140bc5680_1 *a2)
{
    struct s_140bc5680_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_64 = *(uint64_u *)(v1->f0x60_64 + 104);
        return a2;
    }
    a2->f0x0_64 = (uint64_t)v1;
    return a2;
}
