/* sub_141522040 @ 0x141522040
 * 242 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141522066 (indirect)
 *   0x14152207f (indirect)
 *   0x141522088 sub_141521fd0
 *   0x1415220b1 sub_14151f780
 *   0x1415220e1 sub_14151f780
 *   0x141522104 sub_1414e77a0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141522040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141522040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522040_1) == 40, "");

struct s_141522040_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141522040_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522040_0) == 16, "");

struct s_141521fd0_1; /* likely: accessed elsewhere (types.h) */

struct s_141522040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522040_32) == 28, "");

struct s_141522040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522040_33) == 28, "");

// 0x141522040 sub_141522040 (242 bytes)
// likely: that there is no result (heuristic)
void sub_141522040(struct s_141522040_0 *a1, struct s_141522040_1 *a2)
{
    bool v1;
    uint8_t v2, v3;
    struct s_141522040_32 *v4;
    uint32_t v5, v7;
    struct s_141522040_33 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = a2 == NULL;
    if (!v1) {
        if ((uint32_t)VCALL(&a2->f0x20_64, 2)((void *)a2 + 32) /* likely */ == 23) {
            sub_141521fd0(a1, VCALL(&a2->f0x20_64, 12)((void *)a2 + 32, &local_28) /* likely */);
            v2 = local_18;
            if ((v2 & 2) != 0) {
                v3 = v2;
            } else {
                v4 = (struct s_141522040_32 *)local_28;
                if (v4 == NULL) {
                    v3 = v2;
                } else {
                    v5 = v4->f0x18_32;
                    if ((v5 & 0x3ffffff) == 0) {
                        v3 = v2;
                    } else {
                        v4->f0x18_32 = v5 - 1;
                        sub_14151f780(v4);
                        v3 = local_18;
                    }
                }
            }
            local_28 = 0;
            if ((v3 & 1) != 0) {
                return;
            }
            v6 = (struct s_141522040_33 *)local_20;
            if (v6 == NULL) {
                return;
            }
            v7 = v6->f0x18_32;
            if ((v7 & 0x3ffffff) == 0) {
                return;
            }
            v6->f0x18_32 = v7 - 1;
            sub_14151f780(v6);
            return;
        }
    }
    if (a1->f0x0_8 == 6 && a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_1414e77a0(a1);
    a1->f0x0_8 = 6;
    a1->f0x8_64 = (uint64_t)a2;
    if (v1) {
        return;
    }
    a2->f0x18_32 = (a2->f0x18_32 + 1) & 0x8fffffff;
    return;
}
