/* sub_140ff97b0 @ 0x140ff97b0
 * 102 bytes, 9 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140ff97b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff97b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ff97b0_32 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff97b0_1) == 116, "");

struct s_140ff97b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff97b0_32) == 16, "");

struct s_140ff97b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff97b0_33) == 20, "");

// 0x140ff97b0 sub_140ff97b0 (102 bytes)
// likely: the result (heuristic)
int32_t sub_140ff97b0(uint64_t a1, struct s_140ff97b0_1 *a2)
{
    struct s_140ff97b0_32 *v1;
    uint64_t v2;
    void *v3;
    bool v4;
    struct s_140ff97b0_33 *v5;

    v1 = (struct s_140ff97b0_32 *)a2->f0x68_64;
    v2 = ((uint64_t)a2->f0x70_32 << 4) + (uint64_t)v1;
    for (; (uint64_t)v1 != v2; v1 = (uint64_t)v1 + 16) {
        if (v1->f0x0_32 != 0x3850009) continue;
        v3 = (void *)v1->f0x8_64;
        v4 = v3 == NULL;
        if ((*(uint8_t *)(v4 ? 380 : (uint64_t)v3 + 276) & 0x40) == 0) {
            v5 = NULL;
        } else {
            v5 = *(ptr_u *)(v4 ? 384 : (uint64_t)v3 + 280);
        }
        if (v5 == NULL) {
            return 0;
        }
        return v5->f0x10_32;
    }
    return 0;
}
