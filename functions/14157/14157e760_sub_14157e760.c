/* sub_14157e760 @ 0x14157e760
 * 360 bytes, 16 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157e7ad sub_14154dc70
 *   0x14157e7cf sub_1416257c0
 *   0x14157e7fa sub_1416257c0
 *   0x14157e825 sub_1416257c0
 *   0x14157e84c sub_1416257c0
 *   0x14157e85b sub_141574300
 *   0x14157e887 sub_141650600
 *   0x14157e88e sub_141650390
 *   0x14157e8b5 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14157e760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14157e760_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157e760_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157e760_1) == 4, "");

struct s_14157e760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157e760_0) == 80, "");

// 0x14157e760 sub_14157e760 (360 bytes)
// likely: that there is no result (heuristic)
void sub_14157e760(struct s_14157e760_0 *a1, struct s_14157e760_1 *a2, uint32_t a3, struct s_1416257e0_0 *a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    uint32_t v2, v3, v5;
    uint128_t v4;
    uint64_t v6;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint8_t local_70[48];

    v1 = a5;
    if (a3 != 0) {
        sub_14154dc70(local_70, a1->f0x48_64, a6);
        v2 = 4 - v1;
        v3 = a3 > v2 ? v2 : a3;
        if (*(uint8_t *)sub_1416257c0(a4, local_88, local_70 + ((int64_t)v1 << 3)) == 0) {
            return;
        }
        if (v3 >= 2) {
            if (*(uint8_t *)sub_1416257c0((void *)a4 + 32, local_88, local_70 + ((int64_t)(v1 + 1) << 3)) == 0) {
                return;
            }
        }
        if (v3 >= 3) {
            if (*(uint8_t *)sub_1416257c0((void *)a4 + 64, local_88, local_70 + ((int64_t)(v1 + 2) << 3)) == 0) {
                return;
            }
        }
        if (v3 >= 4) {
            if (*(uint8_t *)sub_1416257c0((void *)a4 + 96, local_88, local_70 + ((int64_t)(v1 + 3) << 3)) == 0) {
                return;
            }
        }
        sub_141574300(local_70, /*out xmm0*/ &v4);
        a1->f0x48_64 = v4;
    }
    v5 = a2->f0x0_32;
    v6 = a1->f0x48_64;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe4;
    a2->f0x0_32 = a2->f0x0_32 | 4;
    *(uint64_u *)local_80 = v6;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_80;
    return;
}
