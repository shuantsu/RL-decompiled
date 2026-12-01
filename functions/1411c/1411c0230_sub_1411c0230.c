/* sub_1411c0230 @ 0x1411c0230
 * source (likely, from 2 reporter calls): ssl\d1_lib.c:95
 * 263 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c023b __chkstk
 *   0x1411c024d sub_1411be3f0
 *   0x1411c025d sub_1411c2500
 *   0x1411c027c sub_1411e1a00
 *   0x1411c028d sub_1411d7060
 *   0x1411c0299 sub_1411d7060
 *   0x1411c02e5 (indirect)
 *   0x1411c02fc sub_1411d6f80
 *   0x1411c0308 sub_1411d6f80
 *   0x1411c031d sub_1411e1720
 *   0x1411c0325 sub_1411c1fa0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b3b0 "ssl\\d1_lib.c"
 * interface:
 *   signature: i32@rax sub_1411c0230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c0230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1148];
    uint64_t f0x4b8_64; /* struct s_1411c0230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0230_0) == 1216, "");

struct s_1411c0230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[16];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0230_32) == 312, "");

// 0x1411c0230 sub_1411c0230 (263 bytes)
// likely: the result (heuristic)
int32_t sub_1411c0230(struct s_1411c0230_0 *a1)
{
    struct s_1411c0230_32 *v1;
    uint64_t v2, v3;
    void *v4;

    __chkstk();
    if ((uint32_t)sub_1411be3f0((void *)a1 + 3144) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411c2500(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1411c0230_32 *)sub_1411e1a00(520);
    if (v1 == NULL) {
        sub_1411c1fa0(a1);
        return 0;
    }
    v1->f0x118_64 = sub_1411d7060();
    v2 = sub_1411d7060();
    v1->f0x120_64 = v2;
    if (a1->f0x38_32 != 0) {
        v1->f0x100_64 = 255;
    }
    v1->f0x128_64 = 0;
    v1->f0x130_64 = 0;
    v3 = v1->f0x118_64;
    if (v3 != 0 && v2 != 0) {
        v4 = (void *)a1->f0x8_64;
        a1->f0x4b8_64 = (uint64_t)v1;
        if ((uint32_t)VTCALL(v4, 3)(a1) /* likely */ == 0) {
            return 0;
        }
        return 1;
    }
    sub_1411d6f80(v3) /* likely */;
    sub_1411d6f80(v1->f0x120_64) /* likely */;
    sub_1411e1720();
    sub_1411c1fa0(a1);
    return 0;
}
