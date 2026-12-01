/* sub_1414f4000 @ 0x1414f4000
 * 109 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f4020 sub_1414cc7a0
 *   0x1414f4047 sub_1414d8df0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414f4000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f4000_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4000_2) == 2, "");

struct s_1414f4000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4000_32) == 16, "");

struct s_1414f4000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4000_33) == 32, "");

// 0x1414f4000 sub_1414f4000 (109 bytes)
// likely: the result (heuristic)
int8_t sub_1414f4000(void *a1, void *a2, struct s_1414f4000_2 *a3)
{
    struct s_1414f4000_32 *v1;
    int64_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1414cc7a0(a1, a2, *(uint32_u *)(*(uint64_u *)a2 + 28) & v1->f0x8_64);
    if (v2 < 0) {
        return 0;
    }
    v3 = (uint64_t)v1 + 24 + v2 * 48;
    if (v3 != 0) {
        if (a3 != NULL) {
            sub_1414d8df0(a3, v3 + 8);
            a3->f0x1_8 = *(uint8_t *)(v3 + 9);
        }
        return 1;
    }
    return 0;
}
