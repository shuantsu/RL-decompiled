/* sub_1411a51a0 @ 0x1411a51a0
 * 52 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a51a7 __chkstk
 *   0x1411a51b9 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411a51a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a51a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411a51a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a51a0_0) == 16, "");

struct s_1411a51a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a51a0_32) == 152, "");

// 0x1411a51a0 sub_1411a51a0 (52 bytes)
// likely: the result (heuristic)
void *sub_1411a51a0(struct s_1411a51a0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    __chkstk();
    v1 = (void *)((fn_t)*(uint64_u *)(a1->f0x8_64 + 144))(a2) /* likely */;
    if (v1 != NULL) {
        if (a3 != 0 || *(uint32_u *)v1 != a3) {
            return v1;
        }
    }
    return NULL;
}
