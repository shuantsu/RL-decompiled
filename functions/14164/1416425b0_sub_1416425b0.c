/* sub_1416425b0 @ 0x1416425b0
 * 163 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416425dc sub_141636070
 *   0x141642633 (indirect)
 *   0x141642645 sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420251b0 slot 6, class_142025278 slot 6, class_142025398 slot 6, class_1420275a8 slot 6, class_142027670 slot 6, class_142027790 slot 6, class_142027860 slot 6, class_142027918 slot 6, … (142 in all)
 * vtable slots:
 *   slot 6 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 6 of 0x142025278 vtable_142025278 [code]
 *   slot 6 of 0x142025398 vtable_142025398 [code]
 *   slot 6 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 6 of 0x142027670 vtable_142027670 [code]
 *   slot 6 of 0x142027790 vtable_142027790 [code]
 *   slot 6 of 0x142027860 vtable_142027860 [code]
 *   slot 6 of 0x142027918 vtable_142027918 [code]
 *   slot 6 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 6 of 0x142027a88 vtable_142027a88 [code]
 *   slot 6 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 6 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 6 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 6 of 0x142028248 vtable_142028248 [code]
 *   slot 6 of 0x142028320 vtable_142028320 [code]
 *   slot 6 of 0x142028440 vtable_142028440 [code]
 * interface:
 *   signature: i8@rax sub_1416425b0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141634d00_2; /* likely: accessed elsewhere (types.h) */

struct s_141636070_0; /* likely: accessed elsewhere (types.h) */

// 0x1416425b0 sub_1416425b0 (163 bytes)
// likely: the result (heuristic)
int8_t sub_1416425b0(struct s_141636070_0 *a1, struct s_141634d00_2 *a2, uint8_t a3)
{
    uint32_t v1, v2, v6;
    uint8_t v3;
    uint64_t v4;
    void *v5, *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;

    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_141636070(a1, &local_38, a2, a3 == 0);
    v1 = local_28;
    v2 = v1 & 0x1f;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = local_38;
        if (v4 == 1) {
            v3 = 0;
        } else if ((((uint8_t)v4 >> 1) & 1) == 0 || (v4 & 0xfffffffffffffffd) != 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    if (v2 < 10) {
        return v3;
    }
    if (((uint8_t)(v1 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v5 = (void *)local_20;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
            return v3;
        }
    }
    return v3;
}
