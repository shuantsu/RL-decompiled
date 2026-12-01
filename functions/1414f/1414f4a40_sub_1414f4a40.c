/* sub_1414f4a40 @ 0x1414f4a40
 * 161 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f4a67 sub_1413c5610
 *   0x1414f4a87 sub_1414cc4d0
 *   0x1414f4ab1 sub_1414d8df0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414f4a40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f4a40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4a40_2) == 2, "");

struct s_1414f4a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4a40_32) == 16, "");

struct s_1414f4a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4a40_33) == 32, "");

// 0x1414f4a40 sub_1414f4a40 (161 bytes)
// likely: the result (heuristic)
int8_t sub_1414f4a40(void *a1, void *a2, struct s_1414f4a40_2 *a3)
{
    struct s_1414f4a40_33 *v1;
    struct s_1414f4a40_32 *v2, *v3;
    uint64_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a2;
    v1 = *(ptr_u *)a2;
    if (v1->f0x10_64 == 0) {
        sub_1413c5610(v1);
    }
    v2 = *(ptr_u *)a1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1414f4a40_32 *)sub_1414cc4d0(a1, &shadow_0, *(uint32_u *)(*(uint64_u *)a2 + 28) & v2->f0x8_64);
    if ((int64_t)v3 < 0) {
        return 0;
    }
    v4 = *(uint64_u *)a1 + 24 + (uint64_t)v3 * 48;
    if (v4 != 0) {
        if (a3 != NULL) {
            sub_1414d8df0(a3, v4 + 8);
            a3->f0x1_8 = *(uint8_t *)(v4 + 9);
        }
        return 1;
    }
    return 0;
}
