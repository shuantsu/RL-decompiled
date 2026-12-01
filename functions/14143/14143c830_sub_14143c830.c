/* sub_14143c830 @ 0x14143c830
 * 165 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143c87e (indirect)
 *   0x14143c892 sub_14135f700
 *   0x14143c8ac (indirect)
 *   0x14143c8c0 sub_14143ce10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14143c830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143c830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14143c830_32 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14143c830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c830_1) == 32, "");

struct s_14143c830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14143ce10_0 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c830_0) == 56, "");

struct s_14143c830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c830_32) == 16, "");

struct s_14143c830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c830_33) == 96, "");

struct s_14143ce10_0; /* likely: accessed elsewhere (types.h) */

// 0x14143c830 sub_14143c830 (165 bytes)
// likely: that there is no result (heuristic)
void sub_14143c830(struct s_14143c830_0 *a1, struct s_14143c830_1 *a2)
{
    void *v1, *v3, *v5;
    struct s_14143c830_33 *v2, *v4;

    *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
    v1 = (void *)a2->f0x8_64;
    *(uint64_u *)v1 = a2->f0x0_64;
    v2 = (struct s_14143c830_33 *)a2->f0x18_64;
    a2->f0x0_64 = 0xffffffffffffffff;
    a2->f0x8_64 = 0xffffffffffffffff;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x58_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, a2, v1) /* likely */;
        }
        v2->f0x58_64 = 0;
        v4 = (struct s_14143c830_33 *)a2->f0x18_64;
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
        a2->f0x18_64 = 0;
    }
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5) /* likely */;
    if (a1->f0x30_64 == (uint64_t)a1 + 40) {
        sub_14143ce10(a1->f0x18_64, a1);
    }
    return;
}
