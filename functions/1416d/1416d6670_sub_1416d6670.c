/* sub_1416d6670 @ 0x1416d6670
 * 299 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d66d9 (indirect)
 * tail calls:
 *   sub_1416d6210
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205f9b4 "PCDATA"
 * interface:
 *   signature: i32@rax sub_1416d6670(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d5e30_0 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1416d6670_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d6670_0) == 12, "");

struct s_1416d6670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[72];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d6670_32) == 140, "");

// 0x1416d6670 sub_1416d6670 (299 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_1416d6670(struct s_1416d6670_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1416d6670_32 *v1;
    uint32_t v2;

    v1 = (struct s_1416d6670_32 *)a5;
    v2 = a2 - 15;
    if (v2 > 26) {
        return sub_1416d6210(a1, (uint32_t)a2);
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        return 39;
    case 1: case 2: case 4: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25:
        break;
    case 3: case 26:
        a1->f0x0_64 = (uint64_t)sub_1416d6970;
        return 51;
    case 5:
        if ((uint32_t)((fn_t)v1->f0x38_64)(v1, (int32_t)v1->f0x88_32 + a3, a4, "PCDATA") /* likely */ != 0) {
            a1->f0x0_64 = (uint64_t)sub_1416d67e0;
            return 43;
        }
        break;
    case 8:
        a1->f0x8_32 = 2;
        a1->f0x0_64 = (uint64_t)sub_1416d68b0;
        return 44;
    case 15:
        a1->f0x0_64 = (uint64_t)sub_1416d6970;
        return 53;
    case 16:
        a1->f0x0_64 = (uint64_t)sub_1416d6970;
        return 52;
    case 17:
        a1->f0x0_64 = (uint64_t)sub_1416d6970;
        return 54;
    default:
        __unreachable();
    }
    return sub_1416d6210(a1, (uint32_t)a2);
}
