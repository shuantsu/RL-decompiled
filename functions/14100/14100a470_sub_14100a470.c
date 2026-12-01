/* sub_14100a470 @ 0x14100a470
 * 127 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14100a470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100a470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a470_1) == 32, "");

struct s_14100a470_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a470_2) == 32, "");

// 0x14100a470 sub_14100a470 (127 bytes)
// likely: that there is no result (heuristic)
void sub_14100a470(void *a1, struct s_14100a470_1 *a2, struct s_14100a470_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v6, v7;
    void *v2;
    uint64_t v5;

    v1 = a5;
    if (a2->f0x1c_32 == 0) {
        return;
    }
    v2 = *(ptr_u *)a1;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (uint64_t)v2 + (a2->f0x18_32 + (uint64_t)v3) * 40 + 24;
        v6 = *(uint32_u *)v5;
        if (v6 >= (uint32_t)a4 && v6 < (uint32_t)(a4 + v1)) {
            *(uint32_u *)v5 = 0;
            v4 = v4 + 1;
        }
        v7 = v3 + 1;
        v3 = v7;
    } while (v3 < a2->f0x1c_32);
    a2->f0x18_32 = a2->f0x18_32 + v4;
    a2->f0x1c_32 = a2->f0x1c_32 - v4;
    a3->f0x1c_32 = a3->f0x1c_32 + v4;
    return;
}
