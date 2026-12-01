/* sub_141535360 @ 0x141535360
 * 177 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153539d sub_141533150
 *   0x1415353c4 (indirect)
 *   0x1415353e2 sub_141533860
 * tail calls:
 *   sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141535360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141535360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141533150_1 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535360_0) == 24, "");

struct s_141535360_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535360_2) == 1, "");

struct s_141535360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535360_32) == 36, "");

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_141535360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535360_33) == 40, "");

struct s_141535360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535360_34) == 36, "");

// 0x141535360 sub_141535360 (177 bytes)
// likely: that there is no result (heuristic)
void sub_141535360(struct s_141535360_0 *a1, void *a2, struct s_141535360_2 *a3)
{
    uint8_t v1;
    uint64_t v2;
    struct s_141535360_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x10_64 = a1->f0x10_64 + *(uint32_u *)(*(uint64_u *)a2 + 32);
    v1 = a3->f0x0_8;
    v2 = a1->f0x10_64;
    if (v1 < 3) {
        return;
    }
    if (v1 < 5) {
        a1->f0x10_64 = v2 + 4;
    } else if (v1 == 5) {
        sub_141533860(a3, &shadow_0, a1->f0x8_64, 0xffffffff, 0);
        v3 = (struct s_141535360_34 *)shadow_0;
        a1->f0x10_64 = a1->f0x10_64 + v3->f0x20_32;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3); return;
        }
    } else if (v1 == 6) {
        v5 = (void *)(sub_141533150(a3, a1->f0x8_64) + 32);
        VCALL(v5, 8)(v5, a1->f0x8_64 + 232, a1, 0, 0) /* likely */;
        return;
    }
    return;
}
