/* sub_140581230 @ 0x140581230
 * 123 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058128a sub_140434480
 *   0x14058129b sub_140438e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140581230(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140581230_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140581230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[8];
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581230_0) == 632, "");

// 0x140581230 sub_140581230 (123 bytes)
// likely: that there is no result (heuristic)
void sub_140581230(struct s_140581230_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2;
    uint8_t local_28[32];

    a1->f0x268_32 = v_sitof32x4((uint128_t)a3);
    v1 = a5;
    a1->f0x26c_32 = v_sitof32x4((uint128_t)a4);
    v2 = v_sitof32x4((uint128_t)a6);
    a1->f0x270_32 = v_sitof32x4(v1);
    a1->f0x274_32 = v2;
    sub_140434480(local_28, a1);
    a1->f0x258_64 = a2;
    sub_140438e40(local_28);
    return;
}
