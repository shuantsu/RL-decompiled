/* sub_140fdcbc0 @ 0x140fdcbc0
 * 319 bytes, 26 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdcc24 sub_140fdb6b0
 *   0x140fdcc98 sub_140fdb7f0
 *   0x140fdccb4 sub_140fff440
 *   0x140fdccbc sub_140fdb750
 *   0x140fdccda sub_140fdbc20
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fdcbc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdcbc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcbc0_0) == 52, "");

struct s_140fdcbc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdcbc0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcbc0_32) == 16, "");

struct s_140fdb6b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fff440_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdcbc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdcbc0_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcbc0_33) == 16, "");

struct s_140fdb7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdcbc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcbc0_34) == 128, "");

// 0x140fdcbc0 sub_140fdcbc0 (319 bytes)
// likely: that there is no result (heuristic)
void sub_140fdcbc0(struct s_140fdcbc0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v6, v7, v8, v10, v13;
    struct s_140fdcbc0_32 *v2;
    void *v3, *v12;
    struct s_140fdb6b0_0 *v4;
    struct s_140fff440_0 *v5;
    uint64_t v9;
    struct s_140fdcbc0_33 *v11;
    struct s_140fdcbc0_34 *v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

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
        v2 = (struct s_140fdcbc0_32 *)v2->f0x0_64;
    }
    v3 = NULL;
L_b5:
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)v3;
    shadow_0 = a4;
    v5 = (struct s_140fff440_0 *)sub_140fdb6b0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = shadow_0;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(uint64_u *)(a3 + ((uint64_t)v7 << 4));
            if (v9 == -1) goto continue_b18;
            v10 = a1->f0x30_32;
            if (v10 == 0) goto continue_b18;
            v11 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)v9 % v10) << 3));
            while (v11 != NULL) {
                if (v11->f0x8_64 == v9) {
                    v12 = (void *)v11 + 16;
                    goto L_b16;
                }
                v11 = (struct s_140fdcbc0_33 *)v11->f0x0_64;
            }
            v12 = NULL;
        L_b16:
            if (v12 != NULL) {
                sub_140fdb7f0(*(uint64_u *)v12);
                v8 = shadow_0;
            }
        continue_b18:
            v13 = v7 + 1;
            v7 = v13;
        } while (v7 < v8);
    }
    sub_140fff440(v5, a3, &shadow_0);
    v14 = (struct s_140fdcbc0_34 *)sub_140fdb750(v4);
    if (v14 != NULL) {
        v14->f0x7c_32 = v14->f0x7c_32 | 1;
        sub_140fdbc20((void *)v14 + 32, (void *)v5 + 192);
    }
    return;
}
