/* sub_1405bda80 @ 0x1405bda80
 * 302 bytes, 21 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405bdae8 (indirect)
 *   0x1405bdaff (indirect)
 *   0x1405bdb13 (indirect)
 *   0x1405bdb20 sub_1405bdbf0
 *   0x1405bdb2f (indirect)
 *   0x1405bdb3c sub_1405bdbf0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1405bda80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405bda80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bda80_1) == 256, "");

struct s_1405bda80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bda80_0) == 256, "");

struct s_1405bda80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bda80_2) == 401, "");

// 0x1405bda80 sub_1405bda80 (302 bytes)
// likely: the result (heuristic)
int32_t sub_1405bda80(struct s_1405bda80_0 *a1, struct s_1405bda80_1 *a2, struct s_1405bda80_2 *a3)
{
    bool v1;

    if (a3 != NULL && (a3->f0x190_8 & 0x10) == 0) {
        return 0;
    }
    if ((a2->f0xf8_32 & 0x100) == 0) {
        if ((uint32_t)VCALL(a2, 90)(a2, a1) /* likely */ != 0) {
            return 0;
        }
        if ((uint32_t)VCALL(a1, 90)(a1, a2) /* likely */ != 0) {
            return 0;
        }
        if ((uint32_t)VCALL(a2, 175)(a2) /* likely */ != 0) {
            if ((a1->f0xfc_32 & 0x8000000) == 0 || (a2->f0xfc_32 & 0x20000000) == 0) {
                return 0;
            }
            return 1;
        }
        if ((uint32_t)sub_1405bdbf0(a2) != 0) {
            if ((a1->f0xfc_32 & 0x8000000) == 0 || (a2->f0xfc_32 & 0x20000000) == 0) {
                return 0;
            }
            return 1;
        }
        if ((uint32_t)VCALL(a1, 175)(a1) /* likely */ == 0) {
            if ((uint32_t)sub_1405bdbf0(a1) == 0) {
                v1 = (a2->f0xfc_32 & 0x20000000) == 0;
                if (v1 || (a1->f0xfc_32 & 0x20000000) == 0) {
                    return 0;
                }
                return 1;
            }
        }
        v1 = (a2->f0xfc_32 & 0x8000000) == 0;
        if (v1 || (a1->f0xfc_32 & 0x20000000) == 0) {
            return 0;
        }
        return 1;
    }
    if ((a1->f0xfc_32 & 0x8000000) != 0 && (a2->f0xfc_32 & 0x20000000) != 0) {
        return 1;
    }
    return 0;
}
