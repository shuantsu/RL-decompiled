/* sub_14071e100 @ 0x14071e100
 * 120 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071e11b sub_14094d1d0
 *   0x14071e130 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14071e100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14071e100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e100_0) == 72, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071e100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e100_32) == 1497, "");

struct s_14071e100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e100_33) == 1900, "");

struct s_14071e100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e100_34) == 128, "");

// 0x14071e100 sub_14071e100 (120 bytes)
// likely: the result (heuristic)
int32_t sub_14071e100(struct s_14071e100_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14071e100_33 *v3;
    struct s_14071e100_34 *v4;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        return 1;
    }
    if (*(uint8_t *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1496) == 3) {
        return 0;
    }
    v1 = (void *)a1->f0x40_64;
    v2 = VCALL(v1, 78)(v1) /* likely */;
    if (v2 == 0) {
        return 1;
    }
    v3 = *(ptr_u *)&g_1424fb810;
    if (v3 != NULL && (int32_t)v3->f0x768_32 >= 1) {
        v4 = *(ptr_u *)v3->f0x760_64;
        if (v4 != NULL && v4->f0x78_64 == v2) {
            return 1;
        }
    }
    return 0;
}
