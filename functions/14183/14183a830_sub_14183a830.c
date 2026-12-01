/* sub_14183a830 @ 0x14183a830
 * 118 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183a847 (indirect)
 *   0x14183a858 (indirect)
 *   0x14183a876 (indirect)
 *   0x14183a883 (indirect)
 * tail calls:
 *   sub_1418154a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14183a830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14183a830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_14183a830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a830_0) == 40, "");

struct s_14183a830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a830_1) == 24, "");

struct s_14183a830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a830_32) == 12, "");

struct s_14183a830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a830_33) == 8, "");

// 0x14183a830 sub_14183a830 (118 bytes)
// likely: that there is no result (heuristic)
void sub_14183a830(struct s_14183a830_0 *a1, struct s_14183a830_1 *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;
    struct s_14183a830_33 *v6;

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)VCALL(v1, 43)(v1) /* likely */;
    if (v2 != NULL) {
        v3 = VCALL(v2, 2)(v2) /* likely */ + 8;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    }
    if (a2 == NULL) {
        v4 = 0;
    } else {
        a2->f0x8_32 = a2->f0x8_32 + 1;
        v4 = a2->f0x10_64;
    }
    v5 = (void *)a1->f0x18_64;
    VCALL(v5, 42)(v5, v4) /* likely */;
    v6 = (struct s_14183a830_33 *)a1->f0x20_64;
    VCALL(v6, 1)(v6) /* likely */;
    sub_1418154a0(__noarg, a1->f0x20_64, 8192); return;
}
