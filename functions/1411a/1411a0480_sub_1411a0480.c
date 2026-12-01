/* sub_1411a0480 @ 0x1411a0480
 * 111 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a048c __chkstk
 *   0x1411a04ae sub_1411f1b70
 *   0x1411a04e3 sub_1411c39f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411a0480(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a0480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[24];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[20];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0480_0) == 128, "");

// 0x1411a0480 sub_1411a0480 (111 bytes)
// likely: that there is no result (heuristic)
void sub_1411a0480(struct s_1411a0480_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    shadow_3 = a4;
    __chkstk();
    sub_1411f1b70(20, a3, a4, stack_arg_0) /* likely */;
    if (a1->f0x64_32 == 0 || a1->f0x48_32 != 1) {
        a1->f0x64_32 = 1;
        a1->f0x48_32 = 1;
        if (a2 != -1 && a1->f0x7c_32 != 1) {
            sub_1411c39f0(a1, 2, a2);
        }
    }
    return;
}
