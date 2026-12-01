/* sub_141805910 @ 0x141805910
 * 280 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141805940 sub_1417ebcc0
 *   0x141805986 sub_141807260
 *   0x141805992 sub_1418c7d60
 *   0x1418059aa sub_141805c60
 *   0x1418059c5 sub_141806de0
 *   0x1418059d9 sub_141805ac0
 *   0x1418059f4 sub_141806de0
 *   0x141805a08 sub_141805a30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b230 g_14255b230 arg
 * interface:
 *   signature: i64@rax sub_141805910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141805910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_141806de0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805910_0) == 176, "");

struct s_141805910_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805910_2) == 80, "");

struct s_141805910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805910_1) == 80, "");

struct s_141806de0_0; /* likely: accessed elsewhere (types.h) */

// 0x141805910 sub_141805910 (280 bytes)
// likely: the result (heuristic)
uint64_t sub_141805910(struct s_141805910_0 *a1, struct s_141805910_1 *a2, struct s_141805910_2 *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1417ebcc0(&g_14255b230, a2, a3);
    if (v1 == 0) {
        if (a4 == 0) {
            a4 = sub_141806de0(a1->f0xa8_64, a2->f0x48_64, a3->f0x48_64);
        }
        v2 = sub_141805a30(a1, a2, a3, a4);
    } else if (v1 == 1) {
        if (a4 == 0) {
            a4 = sub_141806de0(a1->f0xa8_64, a2->f0x48_64, a3->f0x48_64);
        }
        v2 = sub_141805ac0(a1, a2, a3, a4);
    } else if (v1 == 4) {
        v2 = sub_141805c60(a1, a2, a3);
    } else if (v1 != 5) {
        v2 = 0;
    } else {
        v2 = sub_141807260(a1->f0xa8_64 + 224, a2 == NULL ? 0 : (uint64_t)a2 + 8, a3 == NULL ? 0 : (uint64_t)a3 + 8);
        sub_1418c7d60(v2 + 16);
    }
    return v2;
}
