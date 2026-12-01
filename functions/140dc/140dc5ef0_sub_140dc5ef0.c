/* sub_140dc5ef0 @ 0x140dc5ef0
 * 276 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc5f04 sub_140dc9ad0
 *   0x140dc5f37 sub_1402d7bd0
 *   0x140dc5f54 sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140dc5ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc5ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5ef0_0) == 204, "");

struct s_140dc5ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5ef0_1) == 16, "");

struct s_140dc5ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5ef0_32) == 204, "");

// 0x140dc5ef0 sub_140dc5ef0 (276 bytes)
// likely: the result (heuristic)
int32_t sub_140dc5ef0(struct s_140dc5ef0_0 *a1, struct s_140dc5ef0_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5, v7;
    struct s_140dc5ef0_32 *v6, *v8;
    struct s_140dc5ef0_0 *v9;

    if ((uint32_t)sub_140dc9ad0((void *)a1 + 20) != 0) {
        return 1;
    }
    v1 = a2->f0xc_32;
    v2 = a2->f0x8_32;
    v3 = v2 + 1;
    a2->f0x8_32 = v3;
    if (v3 > v1) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 1100);
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 1100), 8) /* likely */;
        }
    }
    v6 = (struct s_140dc5ef0_32 *)((int64_t)v2 * 1100 + a2->f0x0_64);
    v7 = 8;
    for (;;) {
        v8 = (void *)v6 + 128;
        v9 = (void *)a1 + 128;
        *(uint128_u *)v6 = *(uint128_u *)a1;
        *(uint128_u *)((void *)v6 + 16) = *(uint128_u *)((void *)a1 + 16);
        *(uint128_u *)((void *)v6 + 32) = *(uint128_u *)((void *)a1 + 32);
        *(uint128_u *)((void *)v6 + 48) = *(uint128_u *)((void *)a1 + 48);
        *(uint128_u *)((void *)v6 + 64) = *(uint128_u *)((void *)a1 + 64);
        *(uint128_u *)((void *)v6 + 80) = *(uint128_u *)((void *)a1 + 80);
        *(uint128_u *)((void *)v6 + 96) = *(uint128_u *)((void *)a1 + 96);
        *(uint128_u *)((void *)v6 + 112) = *(uint128_u *)((void *)a1 + 112);
        if (v7 != 1) {
            v6 = v8;
            a1 = v9;
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    *(uint128_u *)v8 = *(uint128_u *)v9;
    *(uint128_u *)((void *)v6 + 144) = *(uint128_u *)((void *)a1 + 144);
    *(uint128_u *)((void *)v6 + 160) = *(uint128_u *)((void *)a1 + 160);
    *(uint128_u *)((void *)v6 + 176) = *(uint128_u *)((void *)a1 + 176);
    v6->f0xc0_64 = a1->f0xc0_64;
    v6->f0xc8_32 = a1->f0xc8_32;
    return 1;
}
