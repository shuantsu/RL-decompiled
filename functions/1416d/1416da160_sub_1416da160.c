/* sub_1416da160 @ 0x1416da160
 * 264 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416da1c4 sub_1416ef290
 *   0x1416da1db sub_1416ef4a0
 *   0x1416da250 sub_1416f0d90
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416da160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416da160_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4528];
    uint64_t f0x11b0_64;
    uint32_t f0x11b8_32;
    uint8_t _pad_0x11bc[60];
    uint64_t f0x11f8_64; /* struct s_1416da160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da160_2) == 4608, "");

struct s_1416da160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da160_1) == 184, "");

struct s_1416da160_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416da160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da160_32) == 24, "");

// 0x1416da160 sub_1416da160 (264 bytes)
// likely: the result (heuristic)
int32_t sub_1416da160(void *a1, struct s_1416da160_1 *a2, struct s_1416da160_2 *a3)
{
    struct s_1416da160_32 *v1, *v3;
    void *v2, *v4;
    uint64_t v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1416da160_32 *)a3->f0x11f8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        do {
            v2 = (void *)v1->f0x0_64;
            v3 = (struct s_1416da160_32 *)v1->f0x10_64;
            local_38 = *(uint128_u *)a1;
            local_28 = *(uint128_u *)(v2 + 24);
            if ((int64_t)sub_1416ef290(&local_28, &local_38) > 0) break;
            sub_1416ef4a0((void *)a3 + 4600, v1, 0) /* likely */;
            v1 = v3;
        } while (v1 != NULL);
    }
    if (a3->f0x11f8_64 != 0) {
        v4 = v2 + 24;
        *(uint128_u *)&a3->f0x11b0_64 = *(uint128_u *)v4;
        v5 = a2->f0xb0_64;
        local_28 = *(uint128_u *)v4;
        a2->f0xb0_64 = sub_1416f0d90(&local_28, v5, (void *)a3 + 4544);
        return 0;
    }
    a3->f0x11b0_64 = 0;
    a3->f0x11b8_32 = 0;
    return 0;
}
