/* sub_141622910 @ 0x141622910
 * 83 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141622950 sub_141543270
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141622910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141622910_32 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622910_0) == 24, "");

struct s_141622910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622910_32) == 36, "");

// 0x141622910 sub_141622910 (83 bytes)
// likely: that there is no result (heuristic)
void sub_141622910(struct s_141622910_0 *a1, void *a2)
{
    struct s_141622910_32 *v1;
    uint32_t v2;

    a1->f0x10_64 = (uint64_t)a2;
    v1 = (struct s_141622910_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        a1->f0x8_64 = (uint64_t)v1 - 1;
        a1->f0x8_64 = 0;
        return;
    }
    v2 = v1->f0x20_32;
    if ((v2 & 0x3fffff) != 0) {
        v1->f0x20_32 = v2 - 1;
        sub_141543270(v1);
    }
    a1->f0x8_64 = 0;
    return;
}
