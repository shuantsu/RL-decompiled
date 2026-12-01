/* sub_140fdc7c0 @ 0x140fdc7c0
 * 160 bytes, 16 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdc81e sub_140fff080
 *   0x140fdc825 sub_140fd9050
 *   0x140fdc82d sub_140fdb750
 *   0x140fdc846 sub_140fdbc20
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fdc7c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc7c0_0) == 52, "");

struct s_140fdc7c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdc7c0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc7c0_32) == 16, "");

struct s_140fdc7c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fff080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc7c0_33) == 24, "");

struct s_140fff080_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdc7c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc7c0_34) == 128, "");

// 0x140fdc7c0 sub_140fdc7c0 (160 bytes)
// likely: that there is no result (heuristic)
void sub_140fdc7c0(struct s_140fdc7c0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_140fdc7c0_32 *v2;
    void *v3;
    struct s_140fdc7c0_33 *v4;
    struct s_140fff080_0 *v5;
    struct s_140fdc7c0_34 *v6;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v1) << 3));
    while (v2 != NULL) {
        if (v2->f0x8_64 == a2) {
            v3 = (void *)v2 + 16;
            goto L_b6;
        }
        v2 = (struct s_140fdc7c0_32 *)v2->f0x0_64;
    }
    v3 = NULL;
L_b6:
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = (struct s_140fff080_0 *)v4->f0x10_64;
        if (v5 != NULL) {
            sub_140fff080(v5);
            sub_140fd9050(0);
            v6 = (struct s_140fdc7c0_34 *)sub_140fdb750(*(uint64_u *)v3);
            if (v6 != NULL) {
                v6->f0x7c_32 = v6->f0x7c_32 | 1;
                sub_140fdbc20((void *)v6 + 32, (void *)v5 + 192);
            }
        }
    }
    return;
}
