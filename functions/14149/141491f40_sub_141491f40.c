/* sub_141491f40 @ 0x141491f40
 * 144 bytes, 14 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141491f60 sub_14148ead0
 *   0x141491f8d sub_1414798a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141491f40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141491f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint8_t _pad_0x60[235];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491f40_0) == 332, "");

struct s_1414798a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141491f40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[7];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491f40_32) == 36, "");

// 0x141491f40 sub_141491f40 (144 bytes)
// likely: the result (heuristic)
uint64_t sub_141491f40(struct s_141491f40_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_141491f40_32 *v3;

    v1 = (uint32_t)a2;
    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    if ((uint64_t)a1 == 0xffffffffffffffb0 || v1 >= a1->f0x58_64 || a2 < 0) {
        if (a3 != NULL) {
            *(uint8_t *)a3 = 0;
        }
        v2 = 0xffffffffffffffff;
    } else {
        if (a3 != NULL) {
            *(uint8_t *)a3 = (uint8_t)sub_1414798a0(*(uint64_u *)(a1->f0x50_64 + (v1 << 3)));
        }
        v3 = *(ptr_u *)(a1->f0x50_64 + (v1 << 3));
        if ((uint8_t)(v3->f0x0_32 >> 31) == 0) {
            v2 = v3->f0x20_32;
        } else {
            v2 = v3->f0xb_8;
        }
    }
    return v2;
}
