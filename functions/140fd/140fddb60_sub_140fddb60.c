/* sub_140fddb60 @ 0x140fddb60
 * 264 bytes, 21 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fddbca sub_140fdb6b0
 *   0x140fddbe1 sub_140fdbe40
 *   0x140fddbec sub_140fff680
 *   0x140fddc04 sub_140fdbe40
 *   0x140fddc0f sub_140ffe2b0
 *   0x140fddc21 sub_140ffeeb0
 *   0x140fddc28 sub_140fd9050
 *   0x140fddc48 sub_140fdbc20
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fddb60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdbe40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fddb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddb60_0) == 52, "");

struct s_140fdbe40_1; /* likely: accessed elsewhere (types.h) */

struct s_140fddb60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fddb60_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddb60_32) == 16, "");

struct s_140fddb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fddb60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddb60_33) == 16, "");

struct s_140ffe2b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fddb60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddb60_34) == 128, "");

// 0x140fddb60 sub_140fddb60 (264 bytes)
// likely: that there is no result (heuristic)
void sub_140fddb60(struct s_140fddb60_0 *a1, uint64_t a2, struct s_140fdbe40_1 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_140fddb60_32 *v2;
    void *v3;
    struct s_140fddb60_33 *v4;
    struct s_140ffe2b0_0 *v5;
    struct s_140fddb60_34 *v6;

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
        v2 = (struct s_140fddb60_32 *)v2->f0x0_64;
    }
    v3 = NULL;
L_b5:
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140ffe2b0_0 *)sub_140fdb6b0(v4);
    if (v5 == NULL) {
        return;
    }
    if (a4 != 0) {
        if (a4 != 1) {
            if (a4 == 2) {
                sub_140ffeeb0(v5, a3);
            }
        } else {
            sub_140fdbe40(a1, a3);
            sub_140ffe2b0(v5, a3);
        }
    } else {
        sub_140fdbe40(a1, a3);
        sub_140fff680(v5, a3);
    }
    sub_140fd9050(0);
    v6 = *(ptr_u *)(*(uint64_u *)v3 + 8);
    if (v6 != NULL) {
        v6->f0x7c_32 = v6->f0x7c_32 | 1;
        sub_140fdbc20((void *)v6 + 32, (void *)v5 + 192);
    }
    return;
}
