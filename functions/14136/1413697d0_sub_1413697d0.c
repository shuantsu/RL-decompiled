/* sub_1413697d0 @ 0x1413697d0
 * 144 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141369852 sub_14136a6e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413697d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413697d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413697d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_2433 * */
    uint64_t f0x8_64; /* struct s_1413697d0_2 * */
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413697d0_0) == 32, "");

struct class_141dfa8e8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_1413697d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413697d0_2) == 24, "");

struct s_1413697d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413697d0_32) == 68, "");

// 0x1413697d0 sub_1413697d0 (144 bytes)
// likely: the result (heuristic)
struct s_1413697d0_0 *sub_1413697d0(struct s_1413697d0_0 *a1, struct class_141dfa8e8 *a2, struct s_1413697d0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v6;
    struct s_1413697d0_2 *v4;
    struct s_1413697d0_32 *v5;

    a1->f0x10_8 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x11_8 = 1;
    a1->f0x18_64 = a4;
    v1 = a3->f0x8_32;
    if (v1 == 0) {
        sub_14136a6e0(a1, 0);
        return a1;
    }
    v2 = (void *)a1 + 32;
    v3 = v1;
    do {
        v4 = (struct s_1413697d0_2 *)a1->f0x8_64;
        v5 = *(ptr_u *)((0xffffffffffffffe0 - (uint64_t)a1 + (uint64_t)v2) * v4->f0x10_64 + v4->f0x0_64);
        v6 = v5->f0x28_64;
        if (v6 == 0) {
            *(uint8_t *)v2 = 0;
        } else {
            if (v5->f0x40_32 == 0) {
                a2->f0x78_64 = a2->f0x78_64 + v6;
            }
            v5->f0x40_32 = v5->f0x40_32 + 1;
            *(uint8_t *)v2 = 1;
        }
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_14136a6e0(a1, 0);
    return a1;
}
