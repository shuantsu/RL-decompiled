/* sub_1416dbfc0 @ 0x1416dbfc0
 * 217 bytes, 18 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dc022 sub_1416ed390
 *   0x1416dc053 sub_1416ed270
 *   0x1416dc072 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416dbfc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416dbfc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[632];
    uint8_t f0x3e8_8;
    uint8_t _pad_0x3e9[1];
    uint8_t f0x3ea_8;
    uint8_t _pad_0x3eb[7];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[6];
    uint8_t f0x3f9_8;
    uint8_t _pad_0x3fa[1];
    uint8_t f0x3fb_8;
    uint8_t _pad_0x3fc[52];
    uint64_t f0x430_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dbfc0_0) == 1080, "");

// 0x1416dbfc0 sub_1416dbfc0 (217 bytes)
// likely: the result (heuristic)
int32_t sub_1416dbfc0(struct s_1416dbfc0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    *(uint8_t *)a2 = 0;
    if (a1->f0x3ea_8 == 0) {
        if (a1->f0x3f9_8 != 0) {
            v1 = 0;
            return (uint64_t)v1;
        }
    } else if (a1->f0x3f9_8 != 0) {
        *(uint8_t *)a2 = *(uint64_u *)(a1->f0x430_64 + 48) == 0;
        return 0;
    }
    v2 = sub_1416ed390(a1, 0);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    if (a1->f0x16c_32 == 2 && a1->f0x3e8_8 == (uint8_t)v2) {
        return 0;
    }
    if (a1->f0x3fb_8 != 0 && a1->f0x3f2_8 != 0) {
        if ((uint8_t)sub_1416ed270(a1) != 0) {
            return 0;
        }
    }
    v3 = *(uint64_u *)(a1->f0x430_64 + 40);
    if (v3 == 0) {
        *(uint8_t *)a2 = 1;
        v1 = v2;
    } else {
        v4 = (uint32_t)((fn_t)v3)(a1, a2) /* likely */;
        if (v4 != 0) {
            v1 = v4;
            return (uint64_t)v1;
        }
        v1 = v4;
    }
    a1->f0x3f9_8 = 1;
    return (uint64_t)v1;
}
