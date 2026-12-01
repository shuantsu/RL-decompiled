/* sub_1412a66b0 @ 0x1412a66b0
 * 159 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a66bb __chkstk
 *   0x1412a66d7 general_allocate_prompt
 *   0x1412a66eb sub_1411ec470
 *   0x1412a66fc sub_1412a72c0
 *   0x1412a672e sub_1411ec620
 *   0x1412a673c sub_1412a72c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a66b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a66b0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412a66b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a66b0_0) == 16, "");

struct s_1412a66b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a66b0_32) == 56, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a66b0 sub_1412a66b0 (159 bytes)
// likely: the result (heuristic)
int32_t sub_1412a66b0(struct s_1412a66b0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_1412a66b0_32 *v3;
    uint64_t v4, v5;

    v1 = a6;
    v2 = a5;
    __chkstk();
    v3 = (struct s_1412a66b0_32 *)general_allocate_prompt(a1, a2, 0, 1, a3, a4);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    if (a1->f0x8_64 == 0) {
        v4 = sub_1411ec470();
        a1->f0x8_64 = v4;
        if (v4 == 0) {
            sub_1412a72c0(v3);
            return 0xffffffff;
        }
    }
    v3->f0x28_32 = v2;
    v3->f0x2c_32 = v1;
    v3->f0x30_64 = 0;
    v5 = sub_1411ec620(a1->f0x8_64, v3);
    if ((int32_t)v5 > 0) {
        return v5;
    }
    sub_1412a72c0(v3);
    return (uint32_t)v5 - 1;
}
