/* sub_14123bde0 @ 0x14123bde0
 * 105 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123bdf5 __chkstk
 *   0x14123be0a sub_1411f30a0
 *   0x14123be15 sub_14122f1d0
 *   0x14123be23 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14123bde0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123bde0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bde0_1) == 40, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123bde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bde0_32) == 128, "");

// 0x14123bde0 sub_14123bde0 (105 bytes)
// likely: the result (heuristic)
int8_t sub_14123bde0(uint64_t a1, struct s_14123bde0_1 *a2)
{
    struct s_14122f1d0_0 *v1;
    struct s_14123bde0_32 *v2;
    uint64_t v3, v4;

    __chkstk();
    v1 = (struct s_14122f1d0_0 *)a2->f0x10_64;
    v2 = (struct s_14123bde0_32 *)sub_1411f30a0(v1);
    v3 = sub_14122f1d0(v1);
    v4 = ((fn_t)v2->f0x78_64)(v3, a2->f0x8_32, a1) /* likely */;
    a2->f0x20_64 = v4;
    return v4 != 0;
}
