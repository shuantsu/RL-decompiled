/* sub_1413da720 @ 0x1413da720
 * 346 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413da787 (indirect)
 *   0x1413da7a4 (indirect)
 *   0x1413da83f (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413da720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413da720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[768];
    uint64_t f0x318_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da720_0) == 800, "");

struct s_1413da720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da720_1) == 24, "");

// 0x1413da720 sub_1413da720 (346 bytes)
// likely: the result (heuristic)
uint64_t sub_1413da720(struct s_1413da720_0 *a1, struct s_1413da720_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v11, v13;
    void *v2, *v6, *v9, *v10, *v12, *v14, *v15;

    v1 = a1->f0x8_64;
    if (v1 <= 31) {
        v2 = (void *)a1 + v1 * 24;
        *(uint128_u *)(v2 + 24) = *(uint128_u *)a2;
        *(uint64_u *)(v2 + 40) = a2->f0x10_64;
        a1->f0x8_64 = a1->f0x8_64 + 1;
        return v1 * 3;
    }
    if (v1 != 32) {
        v3 = a1->f0x10_64;
        if (v1 >= v3) {
            v4 = a1->f0x318_64;
            v5 = v3 << 1;
            a1->f0x10_64 = v5;
            v6 = *(ptr_u *)&g_14251f348;
            a1->f0x318_64 = VCALL(v6, 11)(v6, v4, (v5 + (v3 << 2)) << 3) /* likely */;
        }
    } else {
        v7 = a1->f0x10_64;
        v8 = v7 << 1;
        a1->f0x10_64 = v8;
        v9 = (void *)a1->f0x0_64;
        if (v9 == NULL) {
            v10 = *(ptr_u *)&g_14251f348;
            v11 = VCALL(v10, 14)(v10, a1, (v8 + (v7 << 2)) << 3, 0) /* likely */;
        } else {
            v11 = VCALL(v9, 10)(v9, (v8 + (v7 << 2)) << 3, 0) /* likely */;
        }
        a1->f0x318_64 = v11;
        v12 = (void *)a1 + 24;
        v13 = 6;
        do {
            *(uint128_u *)v11 = *(uint128_u *)v12;
            *(uint128_u *)(v11 + 16) = *(uint128_u *)(v12 + 16);
            *(uint128_u *)(v11 + 32) = *(uint128_u *)(v12 + 32);
            *(uint128_u *)(v11 + 48) = *(uint128_u *)(v12 + 48);
            *(uint128_u *)(v11 + 64) = *(uint128_u *)(v12 + 64);
            *(uint128_u *)(v11 + 80) = *(uint128_u *)(v12 + 80);
            *(uint128_u *)(v11 + 96) = *(uint128_u *)(v12 + 96);
            *(uint128_u *)(v11 + 112) = *(uint128_u *)(v12 + 112);
            v11 = v11 + 128;
            v12 = v12 + 128;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    v14 = (void *)a1->f0x318_64;
    v15 = v14 + a1->f0x8_64 * 24;
    *(uint128_u *)v15 = *(uint128_u *)a2;
    *(uint64_u *)(v15 + 16) = a2->f0x10_64;
    a1->f0x8_64 = a1->f0x8_64 + 1;
    return (uint64_t)v14;
}
