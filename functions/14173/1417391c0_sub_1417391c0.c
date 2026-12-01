/* sub_1417391c0 @ 0x1417391c0
 * 272 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141739202 sub_1417392d0
 *   0x14173926c sub_141739030
 *   0x14173927e sub_14173af10
 *   0x1417392ae sub_141739f10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417391c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1417391c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417391c0_33 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417391c0_0) == 64, "");

struct s_1417391c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417391c0_32) == 36, "");

struct s_14173af10_2; /* likely: accessed elsewhere (types.h) */

struct s_1417391c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127658];
    uint8_t f0x1f2aa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417391c0_33) == 127659, "");

// 0x1417391c0 sub_1417391c0 (272 bytes)
// likely: the result (heuristic)
uint64_t sub_1417391c0(struct s_1417391c0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    bool v1;
    struct s_1417391c0_32 *v2;
    uint64_t v3, v5, v6;
    struct s_14173af10_2 *v4;
    uint64_t local_18;

    v1 = a3 != 0;
    local_18 = v1 ? a2 + 224 : a2;
    v2 = (struct s_1417391c0_32 *)sub_1417392d0(a1, &local_18);
    if (v2 == NULL) {
        return 0;
    }
    v3 = local_18;
    if (v3 >= 40) {
        v2->f0x20_32 = a3;
        v2->f0x10_64 = v3;
        if (v1) {
            v4 = (struct s_14173af10_2 *)(((uint64_t)v2 + 103) & 0xffffffffffffffc0);
            v5 = (uint64_t)v4 + a2;
        } else {
            v5 = (v3 - 64 + (uint64_t)v2) & 0xffffffffffffc000;
            v4 = (struct s_14173af10_2 *)(((uint64_t)v2 + 47) & 0xfffffffffffffff8);
        }
        if (v5 > (uint64_t)v4) {
            v6 = v5 - (uint64_t)v4;
            if (v6 >= 0x8000) {
                v2->f0x18_64 = v6;
                if (v4 != NULL) {
                    sub_141739030((void *)a1 + 8, v2);
                    sub_14173af10(a1, v2, v4, a4);
                    a1->f0x38_64 = a1->f0x38_64 + 1;
                    return a4 != 0 ? 1 : (uint64_t)v4;
                }
            }
        }
    }
    if (*(uint8_t *)(a1->f0x0_64 + 0x1f2aa) == 0) {
        sub_141739f10(a1, v2, v3);
    }
    return 0;
}
