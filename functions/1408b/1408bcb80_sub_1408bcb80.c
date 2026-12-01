/* sub_1408bcb80 @ 0x1408bcb80
 * 286 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bcbf5 sub_1403b9410
 *   0x1408bcc11 (indirect)
 *   0x1408bcc2a sub_1403378d0
 *   0x1408bcc4d sub_1403378d0
 *   0x1408bcc5e (indirect)
 *   0x1408bcc6e (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1408bcb80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32 */

struct s_1408bcb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bcb80_32) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1408bcb80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bcb80_33) == 96, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408bcb80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bcb80_34) == 88, "");

// 0x1408bcb80 sub_1408bcb80 (286 bytes)
// likely: that there is no result (heuristic)
void sub_1408bcb80(struct class_141cd7c90 *a1)
{
    uint64_t v1, v4, v6, v8;
    int32_t v2, v9;
    struct s_1408bcb80_32 *v3;
    struct s_1408bcb80_33 *v5;
    struct s_1408bcb80_34 *v7;

    if ((int32_t)a1->f0x70_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x68_64 + v1 + 8);
        if (v3 == NULL) goto continue_b7;
        if (v3->f0x40_64 != (uint64_t)a1) {
            v4 = sub_1403b9410(v3->f0x50_64, a1, 0, 0, v3, *(uint64_u *)&g_1423b8e68, 0, 0);
            *(uint64_u *)(a1->f0x68_64 + v1 + 8) = v4;
            a1->vt->vf58(a1, 1, 0) /* likely */;
        }
        v5 = *(ptr_u *)(a1->f0x68_64 + v1 + 8);
        v6 = v5->f0x58_64;
        if (v6 != sub_1403378d0(v5->f0x50_64, 0)) {
            v7 = *(ptr_u *)(a1->f0x68_64 + v1 + 8);
            v8 = *(uint64_u *)(v7->f0x0_64 + 520);
            ((fn_t)v8)(v7, sub_1403378d0(v7->f0x50_64, 0), 0, 0) /* likely */;
            a1->vt->vf58(a1, 1, 0) /* likely */;
        }
    continue_b7:
        v9 = v2 + 1;
        v1 = v1 + 32;
        v2 = v9;
    } while (v2 < (int32_t)a1->f0x70_32);
    return;
}
