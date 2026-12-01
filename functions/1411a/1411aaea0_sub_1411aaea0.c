/* sub_1411aaea0 @ 0x1411aaea0
 * 82 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aaea5 __chkstk
 * tail calls:
 *   sub_1411aa8e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411aaea0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411aaea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aaea0_1) == 28, "");

struct s_1411aaea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aaea0_0) == 2200, "");

struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411aaea0 sub_1411aaea0 (82 bytes)
// likely: the result (heuristic)
int32_t sub_1411aaea0(struct s_1411aaea0_0 *a1, struct s_1411aaea0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_1411e81e0_0 *v2;

    __chkstk();
    if ((uint32_t)a3 == -1) {
        a3 = a2->f0x18_32;
    }
    if ((uint32_t)a3 <= 8) {
        v1 = a1->f0x890_64 + (int64_t)(int32_t)a3 * 40;
        v2 = *(ptr_u *)(v1 + 32);
        if (v2 != NULL) {
            v3 = *(uint64_u *)(v1 + 40);
            if (v3 != 0) {
                return sub_1411aa8e0(a1, a2, v2, v3);
            }
        }
    }
    return 0;
}
