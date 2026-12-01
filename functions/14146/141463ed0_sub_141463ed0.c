/* sub_141463ed0 @ 0x141463ed0
 * 298 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141463f27 (indirect)
 *   0x141463f3f (indirect)
 *   0x141463fcc (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141463ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141463ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[512];
    uint64_t f0x218_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141463ed0_0) == 544, "");

// 0x141463ed0 sub_141463ed0 (298 bytes)
// likely: the result (heuristic)
uint64_t sub_141463ed0(struct s_141463ed0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v7, v9, v11;
    void *v4, *v6, *v8, *v10, *v12;

    v1 = a1->f0x8_64;
    if (v1 <= 31) {
        *(uint128_u *)((void *)a1 + (v1 << 4) + 24) = *(uint128_u *)a2;
        a1->f0x8_64 = a1->f0x8_64 + 1;
        return v1 << 1;
    }
    if (v1 != 32) {
        v2 = a1->f0x10_64;
        if (v1 >= v2) {
            v3 = a1->f0x218_64;
            a1->f0x10_64 = v2 << 1;
            v4 = *(ptr_u *)&g_14251f348;
            a1->f0x218_64 = VCALL(v4, 11)(v4, v3, v2 << 5) /* likely */;
        }
    } else {
        v5 = a1->f0x10_64;
        a1->f0x10_64 = v5 << 1;
        v6 = (void *)a1->f0x0_64;
        v7 = v5 << 5;
        if (v6 == NULL) {
            v8 = *(ptr_u *)&g_14251f348;
            v9 = VCALL(v8, 14)(v8, a1, v7, 0) /* likely */;
        } else {
            v9 = VCALL(v6, 10)(v6, v7, 0) /* likely */;
        }
        a1->f0x218_64 = v9;
        v10 = (void *)a1 + 24;
        v11 = 4;
        do {
            *(uint128_u *)v9 = *(uint128_u *)v10;
            *(uint128_u *)(v9 + 16) = *(uint128_u *)(v10 + 16);
            *(uint128_u *)(v9 + 32) = *(uint128_u *)(v10 + 32);
            *(uint128_u *)(v9 + 48) = *(uint128_u *)(v10 + 48);
            *(uint128_u *)(v9 + 64) = *(uint128_u *)(v10 + 64);
            *(uint128_u *)(v9 + 80) = *(uint128_u *)(v10 + 80);
            *(uint128_u *)(v9 + 96) = *(uint128_u *)(v10 + 96);
            *(uint128_u *)(v9 + 112) = *(uint128_u *)(v10 + 112);
            v9 = v9 + 128;
            v10 = v10 + 128;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v12 = (void *)a1->f0x218_64;
    *(uint128_u *)(v12 + (a1->f0x8_64 << 4)) = *(uint128_u *)a2;
    a1->f0x8_64 = a1->f0x8_64 + 1;
    return (uint64_t)v12;
}
