/* sub_14123a2f0 @ 0x14123a2f0
 * source (likely, from 2 reporter calls): crypto\encode_decode\encoder_meth.c:61-65
 * 112 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a2fb __chkstk
 *   0x14123a326 sub_1411e1720
 *   0x14123a32f sub_141262d40
 *   0x14123a337 sub_141249be0
 *   0x14123a340 sub_1411ecb70
 *   0x14123a355 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87558 "crypto\\encode_decode\\encoder_meth.c"
 * interface:
 *   signature: void sub_14123a2f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14123a2f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14123a2f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141249be0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a2f0_0) == 56, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

// 0x14123a2f0 sub_14123a2f0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_14123a2f0(struct s_14123a2f0_0 *a1)
{
    int32_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x28_32;
        a1->f0x28_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411e1720();
            sub_141262d40(a1->f0x20_64) /* likely */;
            sub_141249be0(a1->f0x0_64);
            sub_1411ecb70(a1->f0x30_64);
            sub_1411e1720();
        }
    }
    return;
}
