/* sub_1411234e0 @ 0x1411234e0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\rrarenaallocator.h:410
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions)
 * 271 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141123585 (indirect)
 *   0x141123596 sub_141124330
 *   0x1411235c0 sub_141123040
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: i64@rax sub_1411234e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411234e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411234e0_32 * */
    uint64_t f0x10_64; /* struct s_1411234e0_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411234e0_2) == 44, "");

struct s_1411234e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411234e0_2 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411234e0_0) == 24, "");

struct s_1411234e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411234e0_32) == 16, "");

// 0x1411234e0 sub_1411234e0 (271 bytes)
// likely: the result (heuristic)
struct s_1411234e0_0 *sub_1411234e0(struct s_1411234e0_0 *a1, uint64_t a2, struct s_1411234e0_2 *a3, void *a4)
{
    uint64_t v1, v2, v3;
    struct s_1411234e0_32 *v4, *v5;

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = a2;
    if (a3 != NULL) {
        v1 = a3->f0x20_64;
        v2 = a3->f0x8_64;
        a2 = (a2 + 15) & 0xfffffffffffffff0;
        v3 = (uint32_t)-(int32_t)(v1 != 0) & 0x10;
        if (v3 + v2 + a2 <= a3->f0x18_64 + a3->f0x0_64) {
            v4 = (struct s_1411234e0_32 *)(v2 + a2);
            a3->f0x8_64 = (uint64_t)v4;
            if (v1 != 0) {
                v4->f0x0_64 = a2;
                v4->f0x8_64 = 0;
                a3->f0x8_64 = a3->f0x8_64 + v3;
                v4 = (struct s_1411234e0_32 *)a3->f0x8_64;
            }
            v5 = (struct s_1411234e0_32 *)a3->f0x10_64;
            a3->f0x10_64 = (uint64_t)v5 <= (uint64_t)v4 ? (uint64_t)v4 : (uint64_t)v5;
            goto L_b9;
        }
        if (a3->f0x28_32 == 0) {
            v2 = 0;
            goto L_b9;
        }
    }
    v2 = ((fn_t)*(uint64_u *)&g_142398520)(a2, 16) /* likely */;
    if (v2 == 0) {
        sub_141124330(a2);
    }
L_b9:
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = a1->f0x8_64;
    }
    return a1;
}
