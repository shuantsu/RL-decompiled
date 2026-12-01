/* sub_1418f4e10 @ 0x1418f4e10
 * 133 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f4e22 sub_1418f4e10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418f4e10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f4e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418f4e10_32 * */
    uint64_t f0x18_64; /* struct s_1418f4e10_32 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4e10_0) == 68, "");

struct s_1418f4e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418f4e10_0 * */
    uint64_t f0x18_64; /* struct s_1418f4e10_33 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4e10_32) == 56, "");

struct s_1418f4e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418f4e10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4e10_33) == 40, "");

// 0x1418f4e10 sub_1418f4e10 (133 bytes)
// likely: that there is no result (heuristic)
void sub_1418f4e10(struct s_1418f4e10_0 *a1)
{
    uint64_t v1;
    struct s_1418f4e10_32 *v2;
    struct s_1418f4e10_33 *v3, *v4;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    sub_1418f4e10(v1) /* likely */;
    v2 = (struct s_1418f4e10_32 *)a1->f0x10_64;
    v2->f0x20_64 = a1->f0x18_64;
    a1->f0x18_64 = (uint64_t)v2;
    v2->f0x10_64 = (uint64_t)a1;
    a1->f0x40_32 = a1->f0x40_32 + 1;
    v3 = (struct s_1418f4e10_33 *)v2->f0x18_64;
    if ((void *)v3 != a1) {
        while (v3 != NULL) {
            v4 = (struct s_1418f4e10_33 *)v3->f0x20_64;
            if ((void *)v4 != a1) goto continue_1418f4e6f;
            v3->f0x20_64 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            break;
        continue_1418f4e6f:
            v3 = v4;
        }
    } else {
        v2->f0x18_64 = a1->f0x20_64;
        a1->f0x20_64 = 0;
    }
    v2->f0x30_64 = a1->f0x30_64;
    a1->f0x30_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
