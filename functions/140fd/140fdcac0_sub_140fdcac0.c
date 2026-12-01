/* sub_140fdcac0 @ 0x140fdcac0
 * 250 bytes, 26 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdcb1d sub_140fdb7f0
 *   0x140fdcb75 sub_140facb80
 *   0x140fdcb97 sub_140fac970
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fdcac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdcac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcac0_0) == 52, "");

struct s_140fdcac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdcac0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcac0_32) == 16, "");

struct s_140fdb7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fac970_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdcac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdcac0_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcac0_33) == 16, "");

struct s_140facb80_1; /* likely: accessed elsewhere (types.h) */

// 0x140fdcac0 sub_140fdcac0 (250 bytes)
// likely: the result (heuristic)
int32_t sub_140fdcac0(struct s_140fdcac0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v5;
    struct s_140fdcac0_32 *v2;
    void *v3, *v7;
    struct s_140fac970_0 *v4;
    struct s_140fdcac0_33 *v6;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return 2;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v1) << 3));
    while (v2 != NULL) {
        if (v2->f0x8_64 == a2) {
            v3 = (void *)v2 + 16;
            goto L_b6;
        }
        v2 = (struct s_140fdcac0_32 *)v2->f0x0_64;
    }
    v3 = NULL;
L_b6:
    if (v3 == NULL) {
        return 2;
    }
    v4 = (struct s_140fac970_0 *)sub_140fdb7f0(*(uint64_u *)v3);
    if (v4 == NULL) {
        return 2;
    }
    if (a3 == -1 || a3 == a2) {
        sub_140fac970(v4);
    } else {
        v5 = a1->f0x30_32;
        if (v5 == 0) {
            return 2;
        }
        v6 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a3 % v5) << 3));
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            while (v6->f0x8_64 != a3) {
                v6 = (struct s_140fdcac0_33 *)v6->f0x0_64;
                if (v6 == NULL) {
                    v7 = NULL;
                    goto L_b18;
                }
            }
            v7 = (void *)v6 + 16;
        }
    L_b18:
        if (v7 == NULL) {
            return 2;
        }
        sub_140facb80(v4, *(uint64_u *)v7);
    }
    return 1;
}
