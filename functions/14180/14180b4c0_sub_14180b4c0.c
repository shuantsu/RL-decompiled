/* sub_14180b4c0 @ 0x14180b4c0
 * 249 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180b51d sub_14180b9d0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180b4c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14180b4c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180b4c0_0) == 24, "");

struct s_14180b4c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180b4c0_3) == 16, "");

// 0x14180b4c0 sub_14180b4c0 (249 bytes)
// likely: that there is no result (heuristic)
void sub_14180b4c0(struct s_14180b4c0_0 *a1, void *a2, uint32_t a3, struct s_14180b4c0_3 *a4)
{
    bool v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v5;
    void *v6, *v8, *v9, *v10, *v11;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a3;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        v4 = (int64_t)(a1->f0x10_64 - v3) >> 4;
    } else {
        v4 = 0;
    }
    v5 = (uint32_t)((a1->f0x8_64 - v3) >> 4) + a3;
    if (v4 < v5) {
        sub_14180b9d0(a1, v5 << 1);
        a2 = (void *)((((uint64_t)a2 - v3) & 0xfffffffffffffff0) + a1->f0x0_64);
    }
    v6 = a2 - 16;
    v7 = v2 << 4;
    v8 = (void *)(a1->f0x8_64 - 16);
    v9 = v8 + v7;
    while (v8 != v6) {
        *(uint32_u *)v9 = *(uint32_u *)v8;
        *(uint32_u *)(v9 + 4) = *(uint32_u *)(v8 + 4);
        *(uint32_u *)(v9 + 8) = *(uint32_u *)(v8 + 8);
        v10 = v8 - 16;
        *(uint32_u *)(v9 + 12) = *(uint32_u *)(v8 + 12);
        v8 = v10;
        v9 = v9 - 16;
    }
    if (!v1) {
        v11 = a2 + 8;
        for (;;) {
            *(uint32_u *)(v11 - 8) = a4->f0x0_32;
            *(uint32_u *)(v11 - 4) = a4->f0x4_32;
            *(uint32_u *)v11 = a4->f0x8_32;
            *(uint32_u *)(v11 + 4) = a4->f0xc_32;
            if ((uint32_t)v2 != 1) {
                v11 = v11 + 16;
                v2 = (uint32_t)v2 - 1;
            } else {
                break;
            }
        }
    }
    a1->f0x8_64 = a1->f0x8_64 + v7;
    return;
}
