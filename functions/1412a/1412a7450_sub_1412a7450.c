/* sub_1412a7450 @ 0x1412a7450
 * 164 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a745b __chkstk
 *   0x1412a7478 general_allocate_prompt
 *   0x1412a748c sub_1411ec470
 *   0x1412a749d sub_1412a72c0
 *   0x1412a74d3 sub_1411ec620
 *   0x1412a74e1 sub_1412a72c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a7450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a66b0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412a7450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a7450_0) == 16, "");

struct s_1412a7450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a7450_32) == 56, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a7450 sub_1412a7450 (164 bytes)
// likely: the result (heuristic)
int32_t sub_1412a7450(struct s_1412a7450_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t v1, v5, v7, v8;
    uint32_t v2, v3, v4;
    struct s_1412a7450_32 *v6;

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = a5;
    v5 = a6;
    __chkstk();
    v6 = (struct s_1412a7450_32 *)general_allocate_prompt(a1, a2, a3, a4, v4, v5);
    if (v6 == NULL) {
        return 0xffffffff;
    }
    if (a1->f0x8_64 == 0) {
        v7 = sub_1411ec470();
        a1->f0x8_64 = v7;
        if (v7 == 0) {
            sub_1412a72c0(v6);
            return 0xffffffff;
        }
    }
    v6->f0x28_32 = v3;
    v6->f0x2c_32 = v2;
    v6->f0x30_64 = v1;
    v8 = sub_1411ec620(a1->f0x8_64, v6);
    if ((int32_t)v8 > 0) {
        return v8;
    }
    sub_1412a72c0(v6);
    return (uint32_t)v8 - 1;
}
