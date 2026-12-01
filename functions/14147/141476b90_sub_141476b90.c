/* sub_141476b90 @ 0x141476b90
 * 288 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141476be2 (indirect)
 *   0x141476bfa (indirect)
 *   0x141476c86 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141476b90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141476b90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1024];
    uint64_t f0x418_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141476b90_0) == 1056, "");

// 0x141476b90 sub_141476b90 (288 bytes)
// likely: the result (heuristic)
int8_t sub_141476b90(struct s_141476b90_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v5, v8, v10, v12;
    uint8_t v2, v13;
    void *v6, *v7, *v9, *v11;

    v1 = a1->f0x8_64;
    if (v1 <= 1023) {
        v2 = *(uint8_t *)a2;
        *(uint8_t *)((void *)a1 + v1 + 24) = v2;
        a1->f0x8_64 = a1->f0x8_64 + 1;
        return v2;
    }
    if (v1 != 1024) {
        v3 = a1->f0x10_64;
        if (v1 >= v3) {
            v4 = a1->f0x418_64;
            v5 = v3 << 1;
            a1->f0x10_64 = v5;
            v6 = *(ptr_u *)&g_14251f348;
            a1->f0x418_64 = VCALL(v6, 11)(v6, v4, v5) /* likely */;
        }
    } else {
        v7 = (void *)a1->f0x0_64;
        v8 = a1->f0x10_64 << 1;
        a1->f0x10_64 = v8;
        if (v7 == NULL) {
            v9 = *(ptr_u *)&g_14251f348;
            v10 = VCALL(v9, 14)(v9, a1, v8, 0) /* likely */;
        } else {
            v10 = VCALL(v7, 10)(v7, v8, 0) /* likely */;
        }
        a1->f0x418_64 = v10;
        v11 = (void *)a1 + 24;
        v12 = 8;
        do {
            *(uint128_u *)v10 = *(uint128_u *)v11;
            *(uint128_u *)(v10 + 16) = *(uint128_u *)(v11 + 16);
            *(uint128_u *)(v10 + 32) = *(uint128_u *)(v11 + 32);
            *(uint128_u *)(v10 + 48) = *(uint128_u *)(v11 + 48);
            *(uint128_u *)(v10 + 64) = *(uint128_u *)(v11 + 64);
            *(uint128_u *)(v10 + 80) = *(uint128_u *)(v11 + 80);
            *(uint128_u *)(v10 + 96) = *(uint128_u *)(v11 + 96);
            *(uint128_u *)(v10 + 112) = *(uint128_u *)(v11 + 112);
            v10 = v10 + 128;
            v11 = v11 + 128;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    v13 = *(uint8_t *)a2;
    *(uint8_t *)(a1->f0x418_64 + a1->f0x8_64) = v13;
    a1->f0x8_64 = a1->f0x8_64 + 1;
    return v13;
}
