/* sub_1414f48d0 @ 0x1414f48d0
 * 105 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f48f8 sub_1414cc6a0
 * tail calls:
 *   sub_1414f4940
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414f48d0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f48d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f48d0_32) == 16, "");

struct s_1414f48d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f48d0_33) == 32, "");

// 0x1414f48d0 sub_1414f48d0 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f48d0(void *a1, void *a2, uint8_t a3)
{
    struct s_1414f48d0_32 *v1;
    int64_t v2;
    void *v3;

    if (a3 == 0) {
        return sub_1414f4940(a1, a2);
    }
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = sub_1414cc6a0(a1, a2, *(uint32_u *)(*(uint64_u *)a2 + 28) & v1->f0x8_64);
        if (v2 >= 0) {
            v3 = (void *)v1 + (((v2 << 3) + 3 + v2) << 3);
            return v3 == NULL ? 0 : (uint64_t)v3 + 8;
        }
    }
    v3 = NULL;
    return v3 == NULL ? 0 : (uint64_t)v3 + 8;
}
