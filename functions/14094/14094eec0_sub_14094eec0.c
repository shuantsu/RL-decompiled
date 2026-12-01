/* sub_14094eec0 @ 0x14094eec0
 * 53 bytes, 6 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14094eec0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094eec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_14094eec0_32 * */
    uint8_t _pad_0x130[96];
    uint64_t f0x190_64; /* struct s_14094eec0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094eec0_0) == 408, "");

struct s_14094eec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094eec0_32) == 216, "");

struct s_14094eec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094eec0_33) == 216, "");

// 0x14094eec0 sub_14094eec0 (53 bytes)
// likely: the result (heuristic)
int32_t sub_14094eec0(struct s_14094eec0_0 *a1)
{
    struct s_14094eec0_32 *v1;
    struct s_14094eec0_33 *v2;

    v1 = (struct s_14094eec0_32 *)a1->f0x128_64;
    if (v1 == NULL || v1->f0xd0_64 == 0) {
        v2 = (struct s_14094eec0_33 *)a1->f0x190_64;
        if (v2 == NULL || v2->f0xd0_64 == 0) {
            return 1;
        }
    }
    return 0;
}
