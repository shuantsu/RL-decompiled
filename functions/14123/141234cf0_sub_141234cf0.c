/* sub_141234cf0 @ 0x141234cf0
 * source (likely, from 1 reporter call): crypto\engine\eng_lib.c:96
 * 162 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234cfb __chkstk
 *   0x141234d34 sub_141239dc0
 *   0x141234d3c sub_1412617e0
 *   0x141234d4d (indirect)
 *   0x141234d54 sub_14127df90
 *   0x141234d68 sub_1411ecfc0
 *   0x141234d7d sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86a20 "crypto\\engine\\eng_lib.c"
 * interface:
 *   signature: i32@rax sub_141234cf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141234cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[60];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141234cf0_0) == 160, "");

// 0x141234cf0 sub_141234cf0 (162 bytes)
// likely: the result (heuristic)
int32_t sub_141234cf0(struct s_141234cf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    int32_t v2;
    uint64_t v4;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    if (a2 == 0) {
        v1 = a1->f0x9c_32 - 1;
        a1->f0x9c_32 = v1;
        v2 = v1;
    } else {
        v3 = a1->f0x9c_32 - 1;
        a1->f0x9c_32 = v3;
        v2 = v3;
    }
    if (v2 <= 0) {
        sub_141239dc0(a1);
        sub_1412617e0(a1);
        v4 = a1->f0x58_64;
        if (v4 != 0) {
            ((fn_t)v4)(a1) /* likely */;
        }
        sub_14127df90(a1, a2);
        sub_1411ecfc0(10, a1, (void *)a1 + 168) /* likely */;
        sub_1411e1720();
    }
    return 1;
}
