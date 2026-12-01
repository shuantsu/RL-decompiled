/* sub_1412348a0 @ 0x1412348a0
 * source (likely, from 1 reporter call): crypto\engine\eng_lib.c:96
 * 133 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412348a7 __chkstk
 *   0x1412348c9 sub_141239dc0
 *   0x1412348d1 sub_1412617e0
 *   0x1412348e2 (indirect)
 *   0x1412348ec sub_14127df90
 *   0x141234900 sub_1411ecfc0
 *   0x141234915 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86a20 "crypto\\engine\\eng_lib.c"
 * interface:
 *   signature: i32@rax sub_1412348a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1412348a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[60];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412348a0_0) == 160, "");

// 0x1412348a0 sub_1412348a0 (133 bytes)
// likely: the result (heuristic)
int32_t sub_1412348a0(struct s_1412348a0_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x9c_32;
    a1->f0x9c_32 = v1 - 1;
    if (v1 <= 1) {
        sub_141239dc0(a1);
        sub_1412617e0(a1);
        v2 = a1->f0x58_64;
        if (v2 != 0) {
            ((fn_t)v2)(a1) /* likely */;
        }
        sub_14127df90(a1, 1);
        sub_1411ecfc0(10, a1, (void *)a1 + 168) /* likely */;
        sub_1411e1720();
    }
    return 1;
}
