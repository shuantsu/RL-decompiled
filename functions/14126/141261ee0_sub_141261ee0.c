/* sub_141261ee0 @ 0x141261ee0
 * source (likely, from 5 reporter calls): crypto\conf\conf_api.c:176-182
 * 218 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261ee7 __chkstk
 *   0x141261f0e sub_1411ec540
 *   0x141261f25 sub_1411ec790
 *   0x141261f3e sub_1411e1720
 *   0x141261f54 sub_1411e1720
 *   0x141261f69 sub_1411e1720
 *   0x141261f7b sub_1411ec2e0
 *   0x141261f90 sub_1411e1720
 *   0x141261fa5 sub_1411e1720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90cd0 "crypto\\conf\\conf_api.c"
 * interface:
 *   signature: i64@rax sub_141261ee0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141261ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1411ec2e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261ee0_0) == 24, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141261ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261ee0_32) == 24, "");

// 0x141261ee0 sub_141261ee0 (218 bytes)
// likely: the result (heuristic)
uint64_t sub_141261ee0(struct s_141261ee0_0 *a1)
{
    struct s_1411ec2e0_0 *v1;
    int32_t v2, v4;
    uint32_t v3;
    uint64_t v5;

    __chkstk();
    if (a1->f0x8_64 != 0) {
        return 32;
    }
    v1 = (struct s_1411ec2e0_0 *)a1->f0x10_64;
    v2 = (uint32_t)sub_1411ec540(v1) - 1;
    if (v2 >= 0) {
        v3 = v2;
        do {
            sub_1411ec790(v1, v3);
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
            v4 = v3 - 1;
            v3 = v4;
        } while ((int32_t)v3 > -1);
    }
    sub_1411ec2e0(v1);
    sub_1411e1720();
    v5 = sub_1411e1720();
    return v5;
}
