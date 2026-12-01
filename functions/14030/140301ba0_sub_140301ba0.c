/* sub_140301ba0 @ 0x140301ba0
 * 253 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140301c1e sub_1402d7bd0
 *   0x140301c43 sub_140324c10
 *   0x140301c6e sub_14030ad50
 *   0x140301c79 sub_140303d60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140301ba0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140301ba0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301ba0_1) == 16, "");

struct s_140301ba0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301ba0_2) == 16, "");

// 0x140301ba0 sub_140301ba0 (253 bytes)
// likely: that there is no result (heuristic)
void sub_140301ba0(uint64_t a1, struct s_140301ba0_1 *a2, struct s_140301ba0_2 *a3, void *a4)
{
    void *v1, *v9, *v10;
    int32_t v2, v6, v7, v8;
    uint64_t v3, v4, v5;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    v3 = (int64_t)v2 * 40;
    v4 = v3 + (uint64_t)v1;
    if ((uint64_t)v1 != v4) {
        v5 = a3->f0x0_64;
        do {
            if (*(uint64_u *)v1 == v5 && *(uint64_u *)(v1 + 8) == a3->f0x8_64 && *(uint64_u *)(v1 + 32) == (uint64_t)a4) {
                return;
            }
            v1 = v1 + 40;
        } while ((uint64_t)v1 != v4);
        v1 = (void *)a2->f0x0_64;
    }
    v6 = a2->f0xc_32;
    v7 = v2 + 1;
    a2->f0x8_32 = v7;
    if (v7 > v6) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 40);
        a2->f0xc_32 = v8;
        v1 = (void *)a2->f0x0_64;
        if (v1 != NULL || v8 >= 1) {
            v1 = (void *)sub_140324c10(v1, (uint32_t)(v8 * 40), 8) /* likely */;
            a2->f0x0_64 = (uint64_t)v1;
        }
    }
    v9 = v1 + v3;
    *(uint128_u *)v9 = 0;
    *(uint128_u *)(v9 + 16) = 0;
    *(uint64_u *)(v9 + 32) = 0;
    v10 = (void *)(a2->f0x0_64 + v3);
    sub_14030ad50(v10);
    sub_140303d60(v10, a3);
    *(ptr_u *)(v10 + 32) = a4;
    return;
}
