/* sub_14120d140 @ 0x14120d140
 * 119 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d155 __chkstk
 *   0x14120d166 sub_1411ab670
 *   0x14120d176 (indirect)
 *   0x14120d184 sub_1411eccf0
 *   0x14120d195 CRYPTO_set_ex_data
 *   0x14120d19d sub_1411eccb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14120d140(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ed3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120d140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d140_32) == 16, "");

// 0x14120d140 sub_14120d140 (119 bytes)
// likely: that there is no result (heuristic)
void sub_14120d140(uint64_t a1, uint64_t a2, struct s_1411ed3f0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14120d140_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_14120d140_32 *)a6;
    __chkstk();
    v2 = (void *)sub_1411ab670(a3);
    v3 = ((fn_t)v1->f0x8_64)(v2) /* likely */;
    if (v3 != 0) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)v2) != 0) {
            CRYPTO_set_ex_data(a3, a4, v3);
            sub_1411eccb0(*(uint64_u *)v2);
        }
    }
    return;
}
