/* sub_14154f560 @ 0x14154f560
 * 118 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f56d sub_1416c2ba0
 *   0x14154f580 (indirect)
 *   0x14154f58d sub_1413c5580
 *   0x14154f596 sub_14154eba0
 * tail calls:
 *   sub_141543270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14154f560(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154f560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416c2ba0_0 * */
    uint64_t f0x18_64; /* struct s_14154f560_33 * */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* struct s_14154f560_32 * */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f560_0) == 80, "");

struct s_1416c2ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_14154f560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f560_32) == 28, "");

struct s_14154f560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f560_33) == 36, "");

// 0x14154f560 sub_14154f560 (118 bytes)
// likely: that there is no result (heuristic)
void sub_14154f560(struct s_14154f560_0 *a1)
{
    void *v1;
    struct s_14154f560_32 *v2;
    uint32_t v3, v5;
    struct s_14154f560_33 *v4;

    sub_1416c2ba0(a1->f0x10_64);
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x48_64) /* likely */;
    v2 = (struct s_14154f560_32 *)a1->f0x40_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    sub_14154eba0((void *)a1 + 32);
    v4 = (struct s_14154f560_33 *)a1->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v4 & 1) != 0) {
        a1->f0x18_64 = (uint64_t)v4 - 1;
        return;
    }
    v5 = v4->f0x20_32;
    if ((v5 & 0x3fffff) != 0) {
        v4->f0x20_32 = v5 - 1;
        sub_141543270(v4); return;
    }
    return;
}
