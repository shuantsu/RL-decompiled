/* sub_141147720 @ 0x141147720
 * 269 bytes, 25 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14114776e sub_1411237a0
 *   0x141147780 (indirect)
 *   0x1411477c0 sub_1411237a0
 *   0x1411477ce (indirect)
 *   0x141147807 sub_1411237a0
 *   0x141147815 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: i64@rax sub_141147720(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141147720_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141147720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141147720_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147720_0) == 84, "");

struct s_141147720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147720_32) == 40, "");

// 0x141147720 sub_141147720 (269 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct s_141147720_0 *sub_141147720(struct s_141147720_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v7, v9;
    struct s_141147720_32 *v2, *v5, *v8;

    v1 = a1->f0x48_32 + 1;
    v2 = (struct s_141147720_32 *)a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        if (v2 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v3, a2, v1, a4, 0xfffffffffffffffe) /* likely */;
            a2 = __clobbered_rdx;
            a1->f0x8_64 = 0;
        } else {
            a2 = a1->f0x10_64;
            if (a2 == 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v3, a2, v1, a4, 0xfffffffffffffffe) /* likely */;
                a2 = __clobbered_rdx;
            } else {
                if (v2->f0x20_64 != 0) {
                    sub_1411237a0(v2, a2, (v1 << 1) + 64);
                    a2 = __clobbered_rdx;
                }
                a1->f0x10_64 = 0;
            }
            a1->f0x8_64 = 0;
        }
    }
    v4 = a1->f0x4c_32 + 1;
    v5 = (struct s_141147720_32 *)a1->f0x0_64;
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        if (v5 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v6, a2, v4) /* likely */;
            a2 = __clobbered_rdx;
            a1->f0x18_64 = 0;
        } else {
            a2 = a1->f0x20_64;
            if (a2 == 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v6, a2, v4) /* likely */;
                a2 = __clobbered_rdx;
            } else {
                if (v5->f0x20_64 != 0) {
                    sub_1411237a0(v5, a2, (v4 << 2) + 64);
                    a2 = __clobbered_rdx;
                }
                a1->f0x20_64 = 0;
            }
            a1->f0x18_64 = 0;
        }
    }
    v7 = a1->f0x50_32 + 1;
    v8 = (struct s_141147720_32 *)a1->f0x0_64;
    v9 = a1->f0x28_64;
    if (v9 == 0) {
        return a1;
    }
    if (v8 != NULL) {
        a2 = a1->f0x30_64;
        if (a2 != 0) {
            if (v8->f0x20_64 != 0) {
                sub_1411237a0(v8, a2, (v7 << 1) + 64);
            }
            a1->f0x30_64 = 0;
            a1->f0x28_64 = 0;
            return a1;
        }
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v9, a2, v7) /* likely */;
    a1->f0x28_64 = 0;
    return a1;
}
