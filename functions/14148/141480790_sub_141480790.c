/* sub_141480790 @ 0x141480790
 * 152 bytes, 16 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414807c9 sub_14135f720
 *   0x1414807d9 sub_1413709c0
 *   0x1414807ef (indirect)
 *   0x1414807fb sub_14143cdc0
 *   0x141480809 sub_14135f700
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: void sub_141480790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141480790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141480790_32) == 24, "");

struct s_14143cdc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141480790 sub_141480790 (152 bytes)
// likely: that there is no result (heuristic)
void sub_141480790(void *a1, uint64_t a2)
{
    void *v1, *v3;
    struct s_14135f720_0 *v2;
    struct s_141480790_32 *v4;
    struct s_14143cdc0_0 *v5;
    struct s_14135f700_0 *v6;

    if (a2 == 0) {
        return;
    }
    v1 = a1 - 24 + (a2 << 6);
    do {
        v2 = *(ptr_u *)(v1 + 8);
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
        v3 = *(ptr_u *)v1;
        if ((void *)v3 != &g_1423a1290) {
            sub_1413709c0(*(uint64_u *)v3);
        }
        v4 = *(ptr_u *)(v1 - 8);
        if (v4 != NULL) {
            VCALL(&v4->f0x10_64, 2)((void *)v4 + 16) /* likely */;
        }
        v5 = *(ptr_u *)(v1 - 16);
        if (v5 != NULL) {
            sub_14143cdc0(v5);
        }
        v6 = *(ptr_u *)(v1 - 24);
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        v1 = v1 - 64;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
