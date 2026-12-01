/* sub_1411adb80 @ 0x1411adb80
 * 66 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411adb87 __chkstk
 *   0x1411adb92 sub_1411c0c40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411adb80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411adb80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adb80_0) == 16, "");

// 0x1411adb80 sub_1411adb80 (66 bytes)
// likely: the result (heuristic)
int32_t sub_1411adb80(struct s_1411adb80_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    __chkstk();
    v1 = sub_1411c0c40(a1);
    if ((uint32_t)v1 != 0) {
        v2 = *(uint32_u *)a1->f0x8_64;
        a1->f0x0_32 = v2 == 0x10000 ? 772 : v2;
        return 1;
    }
    return v1;
}
