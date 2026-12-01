/* sub_140c0b570 @ 0x140c0b570
 * 201 bytes, 5 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c0b59c sub_1402d7bd0
 *   0x140c0b5bc sub_140324c10
 *   0x140c0b614 sub_1402d3fe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c0b570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c0b570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b570_1) == 66, "");

struct s_140c0b570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b570_0) == 16, "");

// 0x140c0b570 sub_140c0b570 (201 bytes)
// likely: the result (heuristic)
int32_t sub_140c0b570(struct s_140c0b570_0 *a1, struct s_140c0b570_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6;
    void *v7, *v8;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 72);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 9) << 3, 8) /* likely */;
        }
    }
    v6 = a1->f0x0_64 + (int64_t)v1 * 72;
    *(uint128_u *)v6 = 0;
    *(uint128_u *)(v6 + 16) = 0;
    *(uint128_u *)(v6 + 32) = 0;
    v7 = (void *)(v6 + 48);
    *(uint128_u *)v7 = 0;
    v8 = (void *)(v6 + 64);
    *(uint64_u *)v8 = 0;
    *(uint64_u *)v6 = a2->f0x0_64;
    *(uint128_u *)(v6 + 8) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)(v6 + 24) = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)(v6 + 40) = a2->f0x28_64;
    sub_1402d3fe0(v7, (void *)a2 + 48);
    *(uint8_t *)v8 = a2->f0x40_8;
    *(uint8_t *)(v6 + 65) = a2->f0x41_8;
    return v1;
}
