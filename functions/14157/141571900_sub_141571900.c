/* sub_141571900 @ 0x141571900
 * 149 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141571928 sub_141641ca0
 *   0x14157193f sub_141622880
 *   0x141571970 sub_141650600
 *   0x141571977 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142029220 slot 4, class_142029520 slot 4, class_1420298a0 slot 4, class_142029a58 slot 4, class_142029c10 slot 4
 * vtable slots:
 *   slot 4 of 0x142029220 vtable_142029220 [code]
 *   slot 4 of 0x142029520 vtable_142029520 [code]
 *   slot 4 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 4 of 0x142029a58 vtable_142029a58 [code]
 *   slot 4 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax sub_141571900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141641ca0_1; /* likely: accessed elsewhere (types.h) */

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

struct s_141571900_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571900_3) == 4, "");

// 0x141571900 sub_141571900 (149 bytes)
// likely: the result (heuristic)
void *sub_141571900(struct s_141622880_1 *a1, void *a2, struct s_141641ca0_1 *a3, struct s_141571900_3 *a4)
{
    uint32_t v1;
    uint8_t local_18[4];
    uint32_t local_14;

    if (*(uint8_t *)sub_141641ca0(local_18, a3, &local_14) == 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    if (local_14 == 0) {
        sub_141622880(a4, a1);
        *(uint8_t *)a2 = 1;
        return a2;
    }
    v1 = a4->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a4);
        } else {
            sub_141650600(a4);
        }
    }
    a4->f0x0_32 = a4->f0x0_32 & 0xffffffe0;
    *(uint8_t *)a2 = 0;
    return a2;
}
