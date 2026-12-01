/* sub_14123c3d0 @ 0x14123c3d0
 * 212 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123c3e0 __chkstk
 *   0x14123c410 sub_1411f0cf0
 *   0x14123c452 sub_14121efa0
 *   0x14123c46f sub_1411f0e60
 *   0x14123c486 sub_141242fc0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f87b60 g_141f87b60 arg
 * interface:
 *   signature: i32@rax sub_14123c3d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14123c2f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123c3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_14123c3d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c3d0_0) == 328, "");

struct s_14123c3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141242ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c3d0_32) == 32, "");

// 0x14123c3d0 sub_14123c3d0 (212 bytes)
// likely: the result (heuristic)
int32_t sub_14123c3d0(struct s_14123c3d0_0 *a1, struct s_141242ee0_0 *a2, uint32_t a3)
{
    struct s_14123c3d0_32 *v1, *v3;
    struct s_141242ee0_0 *v2, *v4;
    uint64_t v5;

    __chkstk();
    if (a2 == NULL) {
        if (a1 != NULL) {
            v1 = (struct s_14123c3d0_32 *)a1->f0x140_64;
            if (v1 != NULL) {
                v2 = (struct s_141242ee0_0 *)v1->f0x18_64;
                if (v2 != NULL) {
                    sub_1411f0cf0(v2);
                    *(ptr_u *)(a1->f0x140_64 + 24) = a2;
                }
            }
        }
        return 1;
    }
    if (a1 == NULL) {
        return 0;
    }
    v3 = (struct s_14123c3d0_32 *)a1->f0x140_64;
    if (v3 == NULL) {
        v3 = (struct s_14123c3d0_32 *)sub_14121efa0(&g_141f87b60);
        a1->f0x140_64 = (uint64_t)v3;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = (struct s_141242ee0_0 *)v3->f0x18_64;
    if (v4 == NULL) {
        v4 = (struct s_141242ee0_0 *)sub_1411f0e60();
        v3->f0x18_64 = (uint64_t)v4;
        if (v4 == NULL) {
            return 0;
        }
    }
    v5 = sub_141242fc0(v4, a2, a3);
    return v5;
}
