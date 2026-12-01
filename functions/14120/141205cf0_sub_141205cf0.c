/* sub_141205cf0 @ 0x141205cf0
 * 171 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141205d00 __chkstk
 *   0x141205d14 sub_141205b70
 *   0x141205d2d sub_141205990
 *   0x141205d4e memcpy (import)
 *   0x141205d6b sub_141205e00
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141205cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141205cf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205cf0_0) == 48, "");

struct s_141205cf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205cf0_32) == 8, "");

// 0x141205cf0 sub_141205cf0 (171 bytes)
// likely: the result (heuristic)
int32_t sub_141205cf0(struct s_141205cf0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    struct s_141205cf0_32 *v2;
    uint64_t local_18;

    __chkstk();
    if ((uint32_t)sub_141205b70(a1, a4) == 0) {
        return 0;
    }
    if (a3 != 0) {
        if ((uint32_t)sub_141205990(a1, a3, &local_18) == 0) {
            return 0;
        }
        a1->f0x18_64 = a1->f0x18_64 + a3;
        a1->f0x10_64 = a1->f0x10_64 + a3;
        v1 = local_18;
        if (v1 != 0) {
            memcpy(v1, a2, a3) /* likely */;
        }
    }
    v2 = (struct s_141205cf0_32 *)a1->f0x28_64;
    if (v2 != NULL && v2->f0x0_64 != 0) {
        if ((uint32_t)sub_141205e00(a1, v2, 1) != 0) {
            return 1;
        }
    }
    return 0;
}
