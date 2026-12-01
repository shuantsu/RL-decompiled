/* sub_1410ca810 @ 0x1410ca810
 * 308 bytes, 6 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ca854 sub_1410ca770
 *   0x1410ca865 sub_1410ca400
 *   0x1410ca87e sub_1410ca400
 *   0x1410ca897 sub_1410ca400
 *   0x1410ca8b0 sub_1410ca400
 *   0x1410ca8cd sub_1410ca6b0
 *   0x1410ca8e6 sub_1410ca6b0
 *   0x1410ca8ff sub_1410ca6b0
 *   0x1410ca91b sub_1410ca6b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410ca810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ca110_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410ca400_0; /* likely: accessed elsewhere (types.h) */

struct s_1410ca810_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca810_2) == 16, "");

// 0x1410ca810 sub_1410ca810 (308 bytes)
// likely: the result (heuristic)
int32_t sub_1410ca810(struct s_1410ca400_0 *a1, void *a2, struct s_1410ca810_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v3;
    uint128_t v2;

    v1 = a6;
    v2 = sub_1410ca770(a3->f0xc_32, a4, a5, v1) /* likely */;
    v3 = sub_1410ca400(a1, a2, a3->f0x0_32);
    if ((uint32_t)v3 != 1) {
        return v3;
    }
    v3 = sub_1410ca400((void *)a1 + 24, a2, a3->f0x4_32);
    if ((uint32_t)v3 == 1) {
        v3 = sub_1410ca400((void *)a1 + 48, a2, a3->f0x8_32);
        if ((uint32_t)v3 == 1) {
            v3 = sub_1410ca400((void *)a1 + 72, a2, a3->f0xc_32);
            if ((uint32_t)v3 == 1) {
                sub_1410ca6b0((void *)a1 + 96, a4, v2, v1, a3->f0x0_32) /* likely */;
                sub_1410ca6b0((void *)a1 + 108, a4, v2, v1, a3->f0x4_32) /* likely */;
                sub_1410ca6b0((void *)a1 + 120, a4, v2, v1, a3->f0x8_32) /* likely */;
                sub_1410ca6b0((void *)a1 + 132, a4, v2, v1, a3->f0xc_32) /* likely */;
                v3 = 1;
            }
        }
    }
    return v3;
}
