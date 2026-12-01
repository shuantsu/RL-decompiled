/* sub_1414465b0 @ 0x1414465b0
 * 175 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141446602 LeaveCriticalSection (import)
 *   0x14144660b sub_141445880
 *   0x141446613 EnterCriticalSection (import)
 *   0x14144661c sub_141446660
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414465b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1414465b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_1414465b0_32 * */
    uint8_t _pad_0xc0[60];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414465b0_0) == 260, "");

struct s_1414465b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414465b0_32) == 516, "");

// 0x1414465b0 sub_1414465b0 (175 bytes)
// likely: the result; parameter a3 (heuristic)
void *sub_1414465b0(struct s_1414465b0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1414465b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1414465b0_32 *)a1->f0xb8_64;
    if ((void *)v1 == &a1->f0xb8_64 || (uint32_t)a2 > 496 - v1->f0x200_32) {
        if (a1->f0xfc_32 == 0 && a1->f0x100_32 >= 16) {
            LeaveCriticalSection(a3, a2, a3, v1) /* likely */;
            sub_141445880(a1);
            EnterCriticalSection(a3) /* likely */;
        }
        v1 = (struct s_1414465b0_32 *)sub_141446660(a1);
    }
    if (v1 != NULL) {
        v2 = v1->f0x200_32;
        if ((uint32_t)a2 <= 496 - v2) {
            v1->f0x200_32 = v2 + (uint32_t)a2;
            return (void *)v1 + ((uint64_t)v2 + 16);
        }
    }
    return NULL;
}
