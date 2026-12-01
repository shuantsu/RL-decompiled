/* sub_141635570 @ 0x141635570
 * 197 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163559d sub_14163fa10
 *   0x1416355b2 (indirect)
 *   0x1416355e7 (indirect)
 *   0x1416355fd sub_141635060
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141635570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141635060_0; /* likely: accessed elsewhere (types.h) */

struct s_141635060_2; /* likely: accessed elsewhere (types.h) */

struct s_141635570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635570_1) == 16, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141635570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141635570_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635570_32) == 48, "");

struct s_141635570_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635570_33) == 8, "");

// 0x141635570 sub_141635570 (197 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141635570(struct s_141635060_0 *a1, struct s_141635570_1 *a2, struct s_141635060_2 *a3, struct s_14163fa10_2 *a4)
{
    void *v1, *v5;
    bool v2;
    uint64_t v3, v4;
    struct s_141635570_33 *v6;

    v1 = (void *)sub_14163fa10(a1, a3, a4);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = VCALL(v1, 7)(v1) /* likely */;
    }
    v4 = a2->f0x8_64;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = NULL;
        for (;;) {
            v6 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + (v4 << 3) - 8) + 40);
            if (!v2) {
                if (v3 != VCALL(v6, 7)(v6) /* likely */) goto continue_b7;
            }
            v5 = (void *)sub_141635060(a1, v6, a3, a4);
            if (v5 != NULL) break;
        continue_b7:
            if (v4 == 1) break;
            v4 = v4 - 1;
        }
    }
    return v5;
}
