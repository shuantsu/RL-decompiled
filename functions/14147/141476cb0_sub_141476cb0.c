/* sub_141476cb0 @ 0x141476cb0
 * 309 bytes, 12 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141476d08 (indirect)
 *   0x141476d25 (indirect)
 *   0x141476dba (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141476cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141476cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141476cb0_0) == 288, "");

// 0x141476cb0 sub_141476cb0 (309 bytes)
// likely: that there is no result (heuristic)
void sub_141476cb0(struct s_141476cb0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v7, v9;
    void *v4, *v5, *v6, *v8;

    v1 = a1->f0x8_64;
    if (v1 <= 31) {
        *(uint64_u *)((void *)a1 + (v1 << 3) + 24) = *(uint64_u *)a2;
        a1->f0x8_64 = a1->f0x8_64 + 1;
        return;
    }
    v2 = a1->f0x10_64;
    if (v1 != 32) {
        if (v1 >= v2) {
            v3 = a1->f0x118_64;
            a1->f0x10_64 = v2 << 1;
            v4 = *(ptr_u *)&g_14251f348;
            a1->f0x118_64 = VCALL(v4, 11)(v4, v3, v2 << 4) /* likely */;
        }
    } else {
        v5 = (void *)a1->f0x0_64;
        a1->f0x10_64 = v2 << 1;
        if (v5 == NULL) {
            v6 = *(ptr_u *)&g_14251f348;
            v7 = VCALL(v6, 14)(v6, a1, v2 << 4, 0) /* likely */;
        } else {
            v7 = VCALL(v5, 10)(v5, v2 << 4, 0) /* likely */;
        }
        a1->f0x118_64 = v7;
        v8 = (void *)a1 + 24;
        v9 = 2;
        do {
            *(uint128_u *)v7 = *(uint128_u *)v8;
            *(uint128_u *)(v7 + 16) = *(uint128_u *)(v8 + 16);
            *(uint128_u *)(v7 + 32) = *(uint128_u *)(v8 + 32);
            *(uint128_u *)(v7 + 48) = *(uint128_u *)(v8 + 48);
            *(uint128_u *)(v7 + 64) = *(uint128_u *)(v8 + 64);
            *(uint128_u *)(v7 + 80) = *(uint128_u *)(v8 + 80);
            *(uint128_u *)(v7 + 96) = *(uint128_u *)(v8 + 96);
            *(uint128_u *)(v7 + 112) = *(uint128_u *)(v8 + 112);
            v7 = v7 + 128;
            v8 = v8 + 128;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    *(uint64_u *)(a1->f0x118_64 + (a1->f0x8_64 << 3)) = *(uint64_u *)a2;
    a1->f0x8_64 = a1->f0x8_64 + 1;
    return;
}
