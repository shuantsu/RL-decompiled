/* sub_141334f50 @ 0x141334f50
 * 215 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141334f6b __chkstk
 *   0x141334fc0 (indirect)
 *   0x141334fe4 sub_141334df0
 *   0x141334ff7 sub_141230fd0
 *   0x141335001 sub_1412844a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141334f50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_141334f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141334f50_32) == 16, "");

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

// 0x141334f50 sub_141334f50 (215 bytes)
// likely: the result (heuristic)
int32_t sub_141334f50(struct s_1411e3820_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141334f50_32 *v1;
    uint64_t v2, v4, v5;
    struct s_141236b60_0 *v3;
    uint32_t v6;
    uint32_t local_18;
    uint64_t local_10;

    __chkstk();
    v1 = (struct s_141334f50_32 *)a7;
    local_10 = 0;
    local_18 = 0xffffffff;
    if (v1->f0xc_32 == 0) {
        return 0;
    }
    v2 = a5;
    if (v2 == 0) {
        v3 = NULL;
        v4 = 0xffffffff;
    } else {
        if ((uint32_t)((fn_t)v2)(a2, a3, v1->f0x8_32, &local_10, &local_18) /* likely */ == 0) {
            return 0;
        }
        v3 = (struct s_141236b60_0 *)local_10;
        v4 = local_18;
    }
    v5 = sub_141334df0(a2, a3, v3, v4, a6, v1);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = (uint32_t)sub_141230fd0(a1, v5) /* likely */;
    }
    sub_1412844a0(v5);
    return v6;
}
