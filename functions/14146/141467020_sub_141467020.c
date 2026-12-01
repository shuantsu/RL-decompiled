/* sub_141467020 @ 0x141467020
 * 304 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141467061 sub_141375120
 *   0x14146710c sub_141468aa0
 *   0x141467118 sub_1414675f0
 *   0x14146712f sub_141468aa0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141467020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141467020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467020_32) == 16, "");

struct s_141467020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467020_33) == 24, "");

// 0x141467020 sub_141467020 (304 bytes)
// likely: that there is no result (heuristic)
void sub_141467020(void *a1, void *a2)
{
    uint64_t v1, v2, v5, v7, v8, v9, v10, v13, v16;
    struct s_141467020_32 *v3, *v15;
    void *v4;
    struct s_141467020_33 *v6, *v14;
    uint8_t v11, v12;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = *(uint64_u *)a2 & 0xfffffffffffffffc;
    v2 = sub_141375120(v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff, 5381);
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + 16;
    v5 = v3->f0x8_64 & v2;
    v6 = v4 + (v5 << 5);
    if (v6->f0x0_64 == -2 || v6->f0x8_64 != v5) {
        return;
    }
    v7 = v5;
    v8 = 0xffffffffffffffff;
    for (;;) {
        if (v6->f0x8_64 == v5) {
            v9 = (v6->f0x10_64 & 0xfffffffffffffffc) + 12;
            v10 = (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12 - v9;
            do {
                v11 = *(uint8_t *)v9;
                v12 = *(uint8_t *)(v9 + v10);
                if (v11 != v12) break;
                v9 = v9 + 1;
            } while (v12 != 0);
            if (v11 == v12) {
                v13 = v6->f0x0_64;
                if (v5 != v7) {
                    *(uint64_u *)((void *)v3 + (v8 << 5) + 16) = v13;
                } else if (v13 != -1) {
                    sub_141468aa0(v6);
                    v14 = (void *)v3 + (v13 << 5) + 16;
                    sub_1414675f0(v6, v14);
                    v6 = v14;
                }
                sub_141468aa0(v6);
                v15 = *(ptr_u *)a1;
                v15->f0x0_64 = v15->f0x0_64 - 1;
                break;
            }
        }
        v16 = v6->f0x0_64;
        if (v16 == -1) break;
        v6 = v4 + (v16 << 5);
        v8 = v7;
        v7 = v16;
    }
    return;
}
