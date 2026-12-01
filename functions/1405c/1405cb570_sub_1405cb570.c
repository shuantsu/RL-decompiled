/* sub_1405cb570 @ 0x1405cb570
 * 86 bytes, 10 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cb5ac sub_1405bda80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c7f898 slot 102, class_141cf2318 slot 102
 * vtable slots:
 *   slot 102 of 0x141c7f898 vtable_141c7f898 [code]
 *   slot 102 of 0x141cf2318 vtable_141cf2318 [code]
 * interface:
 *   signature: i32@rax sub_1405cb570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405bda80_0; /* likely: accessed elsewhere (types.h) */

struct s_1405cb570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb570_0) == 256, "");

struct s_1405cb570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb570_1) == 401, "");

// 0x1405cb570 sub_1405cb570 (86 bytes)
// likely: the result (heuristic)
int32_t sub_1405cb570(struct s_1405cb570_0 *a1, struct s_1405cb570_1 *a2, struct s_1405bda80_0 *a3, uint8_t a4)
{
    bool v1;

    if ((a4 & 2) == 0) {
        return 0;
    }
    if ((a4 & 0x20) == 0) {
        if ((a4 & 0x40) == 0) {
            return 1;
        }
        if (a3 == NULL) {
            return 0;
        }
        v1 = (uint32_t)sub_1405bda80(a3, a1, a2) == 0;
    } else {
        if ((a1->f0xfc_32 & 0x20000000) == 0) {
            return 0;
        }
        v1 = (a2->f0x190_8 & 0x10) == 0;
    }
    if (!v1) {
        return 1;
    }
    return 0;
}
