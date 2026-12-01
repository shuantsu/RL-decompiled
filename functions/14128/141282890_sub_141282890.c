/* sub_141282890 @ 0x141282890
 * source (likely, from 1 reporter call): crypto\property\property.c:242
 * 83 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128289b __chkstk
 *   0x1412828b1 sub_1412caa70
 *   0x1412828ba sub_1412caad0
 *   0x1412828c3 sub_1411ecb70
 *   0x1412828d8 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d7b0 "crypto\\property\\property.c"
 * interface:
 *   signature: void sub_141282890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141282890_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141282890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412cad00_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282890_0) == 40, "");

struct s_1412cad00_0; /* likely: accessed elsewhere (types.h) */

// 0x141282890 sub_141282890 (83 bytes)
// likely: that there is no result (heuristic)
void sub_141282890(struct s_141282890_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1412caa70(a1->f0x10_64, sub_141281c60);
        sub_1412caad0(a1->f0x10_64);
        sub_1411ecb70(a1->f0x20_64);
        sub_1411e1720();
    }
    return;
}
