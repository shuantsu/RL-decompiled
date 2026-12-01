/* sub_14087ece0 @ 0x14087ece0
 * 171 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087ecfd sub_1405b0530
 *   0x14087ed15 sub_1405b0530
 *   0x14087ed31 sub_1405b0530
 *   0x14087ed46 (indirect)
 *   0x14087ed78 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14087ece0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14087ece0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087ece0_1) == 16, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_14087ece0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087ece0_32) == 216, "");

struct s_14087ece0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087ece0_33) == 216, "");

// 0x14087ece0 sub_14087ece0 (171 bytes)
// likely: the result (heuristic)
struct s_14087ece0_1 *sub_14087ece0(uint64_t a1, struct s_14087ece0_1 *a2)
{
    void *v1;

    if (sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) != 0) {
        if (*(uint64_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 208) != 0) {
            v1 = *(ptr_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 208);
            VCALL(v1, 79)(v1, a2, 0) /* likely */;
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
