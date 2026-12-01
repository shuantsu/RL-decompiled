/* sub_140fdceb0 @ 0x140fdceb0
 * 200 bytes, 17 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdcf34 sub_140fdb7f0
 *   0x140fdcf3c sub_140fdb750
 * tail calls:
 *   sub_141000a60
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fdceb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdceb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdceb0_0) == 52, "");

struct s_140fdceb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdceb0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdceb0_32) == 16, "");

struct s_140fdb750_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdceb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdceb0_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140fdb7f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdceb0_33) == 24, "");

struct s_140fdb7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141000a60_0; /* likely: accessed elsewhere (types.h) */

// 0x140fdceb0 sub_140fdceb0 (200 bytes)
// likely: the result (heuristic)
int32_t sub_140fdceb0(struct s_140fdceb0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2;
    void *v3, *v5;
    struct s_140fdceb0_32 *v4;
    struct s_140fdb750_0 *v6;
    struct s_140fdceb0_33 *v7;
    struct s_141000a60_0 *v8;

    v1 = a5;
    v2 = a1->f0x30_32;
    if (v2 == 0) {
        return 2;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = *(ptr_u *)(v3 + ((uint64_t)((uint32_t)a2 % v2) << 3));
    while (v4 != NULL) {
        if (v4->f0x8_64 == a2) {
            v5 = (void *)v4 + 16;
            goto L_b5;
        }
        v4 = (struct s_140fdceb0_32 *)v4->f0x0_64;
    }
    v5 = NULL;
L_b5:
    if (v5 == NULL) {
        return 2;
    }
    v6 = *(ptr_u *)v5;
    v7 = *(ptr_u *)(v3 + ((uint64_t)((uint32_t)a3 % v2) << 3));
    if (v7 != NULL) {
        while (v7->f0x8_64 != a3) {
            v7 = (struct s_140fdceb0_33 *)v7->f0x0_64;
            if (v7 == NULL) goto L_b13;
        }
        if ((uint64_t)v7 != 0xfffffffffffffff0) {
            sub_140fdb7f0(v7->f0x10_64);
        }
    }
L_b13:
    v8 = (struct s_141000a60_0 *)sub_140fdb750(v6);
    if (v8 != NULL) {
        return sub_141000a60(v8, a3, a4, v1);
    }
    return 2;
}
