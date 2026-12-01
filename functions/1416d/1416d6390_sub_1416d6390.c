/* sub_1416d6390 @ 0x1416d6390
 * 225 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d63fc (indirect)
 *   0x1416d643d (indirect)
 *   0x1416d6452 sub_1416d6210
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205f9cc "PUBLIC"
 *   0x14205f9e4 "SYSTEM"
 * interface:
 *   signature: i32@rax sub_1416d6390(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d5e30_0 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1416d6390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d6390_0) == 8, "");

struct s_1416d6390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d6390_32) == 64, "");

// 0x1416d6390 sub_1416d6390 (225 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_1416d6390(struct s_1416d6390_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1416d6390_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1416d6390_32 *)a5;
    if (a2 == 15) {
        v2 = 3;
    } else {
        if (a2 != 17) {
            if (a2 == 18) {
                if ((uint32_t)((fn_t)v1->f0x38_64)(v1, a3, a4, "SYSTEM") /* likely */ == 0) {
                    if ((uint32_t)((fn_t)v1->f0x38_64)(v1, a3, a4, "PUBLIC") /* likely */ == 0) {
                        v2 = sub_1416d6210(a1, a2);
                        return v2;
                    }
                    v3 = (uint64_t)sub_1416d6480;
                } else {
                    v3 = (uint64_t)sub_1416d64b0;
                }
                a1->f0x0_64 = v3;
                return 3;
            }
            if (a2 == 25) {
                a1->f0x0_64 = (uint64_t)sub_1416d6ed0;
                return (uint64_t)(a2 - 18);
            }
            v2 = sub_1416d6210(a1, a2);
            return v2;
        }
        a1->f0x0_64 = (uint64_t)sub_1416d74a0;
        v2 = 8;
    }
    return v2;
}
