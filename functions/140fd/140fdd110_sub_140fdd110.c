/* sub_140fdd110 @ 0x140fdd110
 * 216 bytes, 19 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdd184 sub_141000d60
 *   0x140fdd1a3 sub_140fad2b0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fdd110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdd110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd110_0) == 52, "");

struct s_140fad310_1; /* likely: accessed elsewhere (types.h) */

struct s_140fdd110_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdd110_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd110_32) == 16, "");

struct s_140fdd110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141000d60_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140fad2b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd110_33) == 40, "");

struct s_141000d60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fad2b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fdd110 sub_140fdd110 (216 bytes)
// likely: the result (heuristic)
int32_t sub_140fdd110(struct s_140fdd110_0 *a1, uint64_t a2, struct s_140fad310_1 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_140fdd110_32 *v4;
    void *v5;
    struct s_141000d60_0 *v6;
    struct s_140fad2b0_0 *v7;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x30_32;
    if (v3 == 0) {
        return 2;
    }
    v4 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v3) << 3));
    while (v4 != NULL) {
        if (v4->f0x8_64 == a2) {
            v5 = (void *)v4 + 16;
            goto L_b6;
        }
        v4 = (struct s_140fdd110_32 *)v4->f0x0_64;
    }
    v5 = NULL;
L_b6:
    if (v5 == NULL) {
        return 2;
    }
    if ((v2 & 1) != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)v5 + 8);
        if (v6 != NULL) {
            sub_141000d60(v6, a3, a4, v1);
        }
    }
    if ((v2 & 2) != 0 && a4 != 0) {
        v7 = *(ptr_u *)(*(uint64_u *)v5 + 32);
        if (v7 != NULL) {
            sub_140fad2b0(v7, a3);
        }
    }
    return 1;
}
