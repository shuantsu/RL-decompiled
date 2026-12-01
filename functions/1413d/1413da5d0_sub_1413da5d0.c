/* sub_1413da5d0 @ 0x1413da5d0
 * 322 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413da631 (indirect)
 *   0x1413da649 (indirect)
 *   0x1413da6da (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413da5d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413da5d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[512];
    uint64_t f0x218_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da5d0_0) == 544, "");

// 0x1413da5d0 sub_1413da5d0 (322 bytes)
// likely: that there is no result (heuristic)
void sub_1413da5d0(struct s_1413da5d0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v6, v8, v10, v12, v13;
    void *v5, *v7, *v9, *v11;

    v1 = a1->f0x8_64;
    if (v1 <= 15) {
        v2 = (v1 << 5) + (uint64_t)a1;
        *(uint128_u *)(v2 + 24) = *(uint128_u *)a2;
        *(uint128_u *)(v2 + 40) = *(uint128_u *)(a2 + 16);
        a1->f0x8_64 = a1->f0x8_64 + 1;
        return;
    }
    if (v1 != 16) {
        v3 = a1->f0x10_64;
        if (v1 >= v3) {
            v4 = a1->f0x218_64;
            a1->f0x10_64 = v3 << 1;
            v5 = *(ptr_u *)&g_14251f348;
            a1->f0x218_64 = VCALL(v5, 11)(v5, v4, v3 << 6) /* likely */;
        }
    } else {
        v6 = a1->f0x10_64;
        a1->f0x10_64 = v6 << 1;
        v7 = (void *)a1->f0x0_64;
        v8 = v6 << 6;
        if (v7 == NULL) {
            v9 = *(ptr_u *)&g_14251f348;
            v10 = VCALL(v9, 14)(v9, a1, v8, 0) /* likely */;
        } else {
            v10 = VCALL(v7, 10)(v7, v8, 0) /* likely */;
        }
        a1->f0x218_64 = v10;
        v11 = (void *)a1 + 24;
        v12 = 4;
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
    v13 = a1->f0x218_64 + (a1->f0x8_64 << 5);
    *(uint128_u *)v13 = *(uint128_u *)a2;
    *(uint128_u *)(v13 + 16) = *(uint128_u *)(a2 + 16);
    a1->f0x8_64 = a1->f0x8_64 + 1;
    return;
}
