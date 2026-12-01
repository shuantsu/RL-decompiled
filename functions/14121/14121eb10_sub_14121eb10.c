/* sub_14121eb10 @ 0x14121eb10
 * source (likely, from 1 reporter call): crypto\evp\kdf_lib.c:52
 * 75 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121eb1b __chkstk
 *   0x14121eb2d (indirect)
 *   0x14121eb3b sub_14121e670
 *   0x14121eb50 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84c00 "crypto\\evp\\kdf_lib.c"
 * interface:
 *   signature: void sub_14121eb10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121eb10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121eb10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14121eb10_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121eb10_0) == 16, "");

struct s_14121eb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121eb10_32) == 72, "");

// 0x14121eb10 sub_14121eb10 (75 bytes)
// likely: that there is no result (heuristic)
void sub_14121eb10(struct s_14121eb10_0 *a1)
{
    struct s_14121eb10_32 *v1;

    if (a1 != NULL) {
        __chkstk();
        ((fn_t)*(uint64_u *)(a1->f0x0_64 + 64))(a1->f0x8_64) /* likely */;
        v1 = (struct s_14121eb10_32 *)a1->f0x0_64;
        a1->f0x8_64 = 0;
        sub_14121e670(v1);
        sub_1411e1720();
    }
    return;
}
