/* sub_1416d60c0 @ 0x1416d60c0
 * 274 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d6140 (indirect)
 *   0x1416d616f (indirect)
 *   0x1416d619e (indirect)
 *   0x1416d61be sub_1416d6210
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205f964 "FIXED"
 *   0x14205f988 "IMPLIED"
 *   0x14205f9d8 "REQUIRED"
 * interface:
 *   signature: i32@rax sub_1416d60c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d5e30_0 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1416d60c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d60c0_0) == 8, "");

struct s_1416d60c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[72];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d60c0_32) == 140, "");

// 0x1416d60c0 sub_1416d60c0 (274 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_1416d60c0(struct s_1416d60c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1416d60c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1416d60c0_32 *)a5;
    if ((uint32_t)a2 != 15) {
        if ((uint32_t)a2 == 20) {
            if ((uint32_t)((fn_t)v1->f0x38_64)(v1, (int32_t)v1->f0x88_32 + a3, a4, "IMPLIED") /* likely */ != 0) {
                a1->f0x0_64 = (uint64_t)sub_1416d5e60;
                return 35;
            }
            if ((uint32_t)((fn_t)v1->f0x38_64)(v1, (int32_t)v1->f0x88_32 + a3, a4, "REQUIRED") /* likely */ != 0) {
                a1->f0x0_64 = (uint64_t)sub_1416d5e60;
                return 36;
            }
            if ((uint32_t)((fn_t)v1->f0x38_64)(v1, (int32_t)v1->f0x88_32 + a3, a4, "FIXED") /* likely */ != 0) {
                a1->f0x0_64 = (uint64_t)sub_1416d61e0;
                return 33;
            }
        } else if ((uint32_t)a2 == 27) {
            a1->f0x0_64 = (uint64_t)sub_1416d5e60;
            return (uint64_t)(uint32_t)(a2 + 10);
        }
        v2 = sub_1416d6210(a1, (uint32_t)a2);
        return v2;
    }
    return 33;
}
