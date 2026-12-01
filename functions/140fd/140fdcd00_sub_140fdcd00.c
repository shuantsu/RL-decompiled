/* sub_140fdcd00 @ 0x140fdcd00
 * 286 bytes, 27 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdcd69 sub_140fdb6b0
 *   0x140fdcd86 sub_140fff390
 *   0x140fdcdcc sub_140fdb7f0
 *   0x140fdcdda sub_140fff870
 *   0x140fdcdfa sub_140fdbc20
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fdcd00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdcd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcd00_0) == 52, "");

struct s_140fdcd00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdcd00_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcd00_32) == 16, "");

struct s_140fdcd00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdcd00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcd00_33) == 16, "");

struct s_140fff390_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdcd00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdcd00_34 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcd00_34) == 16, "");

struct s_140fdb7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdcd00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcd00_35) == 128, "");

// 0x140fdcd00 sub_140fdcd00 (286 bytes)
// likely: that there is no result (heuristic)
void sub_140fdcd00(struct s_140fdcd00_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v5;
    struct s_140fdcd00_32 *v2;
    void *v3, *v7;
    struct s_140fff390_0 *v4;
    struct s_140fdcd00_34 *v6;
    struct s_140fdcd00_35 *v8;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v1) << 3));
    while (v2 != NULL) {
        if (v2->f0x8_64 == a2) {
            v3 = (void *)v2 + 16;
            goto L_b5;
        }
        v2 = (struct s_140fdcd00_32 *)v2->f0x0_64;
    }
    v3 = NULL;
L_b5:
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140fff390_0 *)sub_140fdb6b0(*(uint64_u *)v3);
    if (v4 == NULL) {
        return;
    }
    if (a3 != -1) {
        v5 = a1->f0x30_32;
        if (v5 != 0) {
            v6 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a3 % v5) << 3));
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                while (v6->f0x8_64 != a3) {
                    v6 = (struct s_140fdcd00_34 *)v6->f0x0_64;
                    if (v6 == NULL) {
                        v7 = NULL;
                        goto L_b17;
                    }
                }
                v7 = (void *)v6 + 16;
            }
        L_b17:
            if (v7 != NULL) {
                sub_140fdb7f0(*(uint64_u *)v7);
            }
        }
        sub_140fff870(v4, a3, a4);
    } else {
        sub_140fff390(v4, a4);
    }
    v8 = *(ptr_u *)(*(uint64_u *)v3 + 8);
    if (v8 != NULL) {
        v8->f0x7c_32 = v8->f0x7c_32 | 1;
        sub_140fdbc20((void *)v8 + 32, (void *)v4 + 192);
    }
    return;
}
