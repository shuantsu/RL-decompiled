/* sub_1416d7220 @ 0x1416d7220
 * 267 bytes, 11 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d72db (indirect)
 * tail calls:
 *   sub_1416d6210
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205f938 "DOCTYPE"
 * interface:
 *   signature: i32@rax sub_1416d7220(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d5e30_0 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1416d7220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d7220_0) == 8, "");

struct s_1416d7220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[72];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d7220_32) == 140, "");

// 0x1416d7220 sub_1416d7220 (267 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_1416d7220(struct s_1416d7220_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1416d7220_32 *v1;
    uint32_t v2;

    v1 = (struct s_1416d7220_32 *)a5;
    v2 = a2 - 11;
    if (v2 > 18) {
        return sub_1416d6210(a1, (uint32_t)a2);
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        a1->f0x0_64 = (uint64_t)sub_1416d7380;
        return 55;
    case 1:
        a1->f0x0_64 = (uint64_t)sub_1416d7380;
        return 1;
    case 2:
        a1->f0x0_64 = (uint64_t)sub_1416d7380;
        return 56;
    case 4:
        a1->f0x0_64 = (uint64_t)sub_1416d7380;
    case 3:
        return 0;
    case 5:
        if ((uint32_t)((fn_t)v1->f0x38_64)(v1, (int32_t)(v1->f0x88_32 << 1) + a3, a4, "DOCTYPE") /* likely */ != 0) {
            a1->f0x0_64 = (uint64_t)sub_1416d6360;
            return 3;
        }
        break;
    case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
        break;
    case 18:
        a1->f0x0_64 = (uint64_t)sub_1416cbbc0;
        return 2;
    default:
        __unreachable();
    }
    return sub_1416d6210(a1, (uint32_t)a2);
}
