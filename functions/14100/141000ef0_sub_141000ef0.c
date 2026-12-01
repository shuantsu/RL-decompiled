/* sub_141000ef0 @ 0x141000ef0
 * 47 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141000f03 sub_140fffa20
 *   0x141000f10 sub_14105f420
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141000ef0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000ef0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_140fffa20_0 * */
            uint8_t _pad_0x10[108];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000ef0_0) == 128, "");

struct s_140fffa20_0; /* likely: accessed elsewhere (types.h) */

struct s_14105f420_0; /* likely: accessed elsewhere (types.h) */

// 0x141000ef0 sub_141000ef0 (47 bytes)
// likely: that there is no result (heuristic)
void sub_141000ef0(struct s_141000ef0_0 *a1)
{
    struct s_14105f420_0 *v1;

    if ((a1->f0x7c_8 & 1) != 0) {
        v1 = (struct s_14105f420_0 *)sub_140fffa20(a1->f0x8_64);
        if (v1 != NULL) {
            sub_14105f420(v1);
        }
        a1->f0x7c_32 = a1->f0x7c_32 & 0xfffffffe;
    }
    return;
}
