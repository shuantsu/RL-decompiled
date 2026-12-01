/* sub_1418ef740 @ 0x1418ef740
 * 227 bytes, 18 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ef7b1 sub_14177bfe0
 *   0x1418ef7fe sub_1418ef740
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418ef740(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ef740_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef740_3) == 16, "");

struct s_1418ef740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418ef740_32 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef740_32) == 60, "");

// 0x1418ef740 sub_1418ef740 (227 bytes)
// likely: that there is no result (heuristic)
void sub_1418ef740(uint32_t a1, uint64_t a2, void *a3, struct s_1418ef740_3 *a4, uint32_t a5)
{
    uint32_t v1, v7;
    void *v2;
    struct s_1418ef740_32 *v3, *v5;
    uint64_t v4, v6;

    v1 = a5;
    if (a1 >= (uint32_t)a2) {
        return;
    }
    v2 = a3 + (uint64_t)a1 * 40;
    if (*(uint32_u *)(v2 + 24) == 0) {
        return;
    }
    v3 = *(ptr_u *)(v2 + 32);
    if (v3 == NULL) {
        v4 = a2;
    } else {
        do {
            v5 = (struct s_1418ef740_32 *)v3->f0x20_64;
            if ((v3->f0x38_32 & v1) == 0) goto continue_b8;
            if (a4->f0x4_32 == a4->f0x0_32) {
                sub_14177bfe0(a4, 1);
            }
            *(ptr_u *)(a4->f0x8_64 + ((uint64_t)a4->f0x4_32 << 3)) = v3;
            a4->f0x4_32 = a4->f0x4_32 + 1;
        continue_b8:
            v3 = v5;
        } while (v3 != NULL);
        v4 = (uint32_t)a2;
    }
    v6 = 1;
    do {
        sub_1418ef740((uint32_t)((a1 << 3) + v6), v4, a3, a4, v1) /* likely */;
        v7 = (uint32_t)v6 + 1;
        v6 = v7;
        v4 = (uint32_t)a2;
    } while (v7 < 9);
    return;
}
