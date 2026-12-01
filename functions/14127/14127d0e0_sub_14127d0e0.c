/* sub_14127d0e0 @ 0x14127d0e0
 * 99 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127d0eb __chkstk
 *   0x14127d118 sub_14127d150
 *   0x14127d128 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f45f3c "None"
 *   0x141f9c7a8 "Pass"
 *   0x141f9c7b0 "Fail"
 * interface:
 *   signature: void sub_14127d0e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14127d020_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14127d0e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[160];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d0e0_0) == 200, "");

// 0x14127d0e0 sub_14127d0e0 (99 bytes)
// likely: that there is no result (heuristic)
void sub_14127d0e0(struct s_14127d0e0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        __chkstk();
        if (a1->f0x18_64 != 0) {
            a1->f0x0_64 = a2 == 1 ? (uint64_t)"Pass" : (uint64_t)"Fail";
            sub_14127d150(a1);
            ((fn_t)a1->f0x18_64)((void *)a1 + 32, a1->f0xc0_64) /* likely */;
            a1->f0x0_64 = (uint64_t)"None";
            a1->f0x8_64 = (uint64_t)"None";
            a1->f0x10_64 = (uint64_t)"None";
        }
    }
    return;
}
