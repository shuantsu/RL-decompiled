/* sub_1411f59a0 @ 0x1411f59a0
 * 37 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f59a5 __chkstk
 * tail calls:
 *   EVP_EncryptFinal_ex
 *   EVP_DecryptFinal_ex
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411f59a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f59a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f59a0_0) == 20, "");

// 0x1411f59a0 sub_1411f59a0 (37 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f59a0(struct s_1411f59a0_0 *a1, void *a2, void *a3)
{
    __chkstk();
    if (a1->f0x10_32 == 0) {
        return EVP_DecryptFinal_ex(a1, a2, a3);
    }
    return EVP_EncryptFinal_ex(a1, a2, a3);
}
