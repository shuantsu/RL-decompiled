/* sub_14180b5c0 @ 0x14180b5c0
 * 429 bytes, 15 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180b660 sub_14180bab0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180b5c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180b5c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14180b5c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180b5c0_3) == 40, "");

struct s_14180b5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180b5c0_0) == 24, "");

// 0x14180b5c0 sub_14180b5c0 (429 bytes)
// likely: that there is no result (heuristic)
void sub_14180b5c0(struct s_14180b5c0_0 *a1, void *a2, uint32_t a3, struct s_14180b5c0_3 *a4)
{
    bool v1;
    uint64_t v2, v3, v10;
    uint32_t v4, v5;
    int64_t v6;
    void *v7, *v8, *v9, *v11, *v12, *v13, *v14;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a3;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        v4 = (int64_t)(a1->f0x10_64 - v3) / 40;
    } else {
        v4 = 0;
    }
    v5 = (uint32_t)((int64_t)(a1->f0x8_64 - v3) / 40) + a3;
    if (v4 < v5) {
        v6 = (int64_t)((uint64_t)a2 - v3) / 40;
        sub_14180bab0(a1, v5 << 1);
        a2 = (void *)(a1->f0x0_64 + v6 * 40);
    }
    v7 = (void *)a1->f0x8_64;
    v8 = a2 - 40;
    v9 = v7 - 40;
    v10 = v2 * 40;
    v11 = v9 + v10;
    v12 = v11 + 20;
    v13 = v7 - 20;
    while (v9 != v8) {
        *(uint32_u *)v11 = *(uint32_u *)v9;
        *(uint32_u *)(v12 - 16) = *(uint32_u *)(v13 - 16);
        v9 = v9 - 40;
        *(uint32_u *)(v12 - 12) = *(uint32_u *)(v13 - 12);
        *(uint32_u *)(v12 - 8) = *(uint32_u *)(v13 - 8);
        *(uint32_u *)(v12 - 4) = *(uint32_u *)(v13 - 4);
        *(uint32_u *)v12 = *(uint32_u *)v13;
        *(uint32_u *)(v12 + 4) = *(uint32_u *)(v13 + 4);
        *(uint32_u *)(v12 + 8) = *(uint32_u *)(v13 + 8);
        *(uint32_u *)(v12 + 12) = *(uint32_u *)(v13 + 12);
        *(uint32_u *)(v12 + 16) = *(uint32_u *)(v13 + 16);
        v12 = v12 - 40;
        v11 = v11 - 40;
        v13 = v13 - 40;
    }
    if (!v1) {
        v14 = a2 + 20;
        for (;;) {
            *(uint32_u *)(v14 - 20) = a4->f0x0_32;
            *(uint32_u *)(v14 - 16) = a4->f0x4_32;
            *(uint32_u *)(v14 - 12) = a4->f0x8_32;
            *(uint32_u *)(v14 - 8) = a4->f0xc_32;
            *(uint32_u *)(v14 - 4) = a4->f0x10_32;
            *(uint32_u *)v14 = a4->f0x14_32;
            *(uint32_u *)(v14 + 4) = a4->f0x18_32;
            *(uint32_u *)(v14 + 8) = a4->f0x1c_32;
            *(uint32_u *)(v14 + 12) = a4->f0x20_32;
            *(uint32_u *)(v14 + 16) = a4->f0x24_32;
            if ((uint32_t)v2 != 1) {
                v14 = v14 + 40;
                v2 = (uint32_t)v2 - 1;
            } else {
                break;
            }
        }
    }
    a1->f0x8_64 = a1->f0x8_64 + v10;
    return;
}
