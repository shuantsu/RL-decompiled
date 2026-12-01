/* unloadMovie @ 0x1414abc30
 * name: unloadMovie (registration table, likely)
 * registered (likely) as "unloadMovie" in the table at 0x142017830 (20 entries)
 * 92 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414abc52 (indirect)
 *   0x1414abc81 sub_1414ddec0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * interface:
 *   signature: void unloadMovie(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414abc30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414abc30_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414abc30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc30_0) == 56, "");

struct s_1414abc30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414abc30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc30_32) == 32, "");

struct s_1414abc30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414abc30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc30_33) == 232, "");

struct s_1414abc30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ddec0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc30_34) == 40, "");

struct s_1414ddec0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414abc30 unloadMovie (92 bytes)
// likely: that there is no result (heuristic)
void unloadMovie(struct s_1414abc30_0 *a1)
{
    struct s_1414abc30_32 *v1;
    struct s_1414abc30_34 *v2;

    v1 = (struct s_1414abc30_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414abc30_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 != NULL) {
        sub_1414ddec0(v2->f0x20_64, v2, &g_141f45ceb, 0, 0);
    }
    return;
}
