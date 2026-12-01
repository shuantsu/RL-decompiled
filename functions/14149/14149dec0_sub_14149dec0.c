/* sub_14149dec0 @ 0x14149dec0
 * 398 bytes, 32 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149deef sub_14149ee70
 *   0x14149df29 sub_14149ea00
 *   0x14149df94 sub_14149d6b0
 *   0x14149dfe1 sub_14149d6b0
 *   0x14149dffe sub_14149f2a0
 *   0x14149e012 sub_14149ee70
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * interface:
 *   signature: i8@rax sub_14149dec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14149dec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149dec0_0) == 45, "");

// 0x14149dec0 sub_14149dec0 (398 bytes)
// likely: the result (heuristic)
int8_t sub_14149dec0(struct s_14149dec0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint8_t v2, v5, v8;
    uint16_t v3, v4;
    uint64_t v6, v7, v9;

    v1 = a1->f0x8_32;
    if (v1 == 1) {
        return 0;
    }
    if (v1 == 8) {
        sub_14149ee70(a1);
    }
    v2 = 0;
    while (a1->f0x8_32 == 7) {
        if (a1->f0x10_64 >= a1->f0x20_64) break;
        sub_14149ea00(a1, a2, a3);
        while (a1->f0x10_64 < a1->f0x20_64) {
            v3 = a1->f0x28_32;
            v4 = *(uint16_u *)(g_14200be40 + ((uint64_t)v3 >> 8 << 1));
            if (v4 == 0 || (v4 != 1 && !(((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)((((uint32_t)v3 >> 4) & 0xf) + v4) << 1)) >> ((uint32_t)v3 & 0xf)) & 1))) break;
            v5 = a1->f0x2c_8;
            v6 = a1->f0x18_64;
            a1->f0x10_64 = v6;
            if (v5 == 0 || *(uint16_u *)v6 != 38) {
                if (v6 < a1->f0x20_64) {
                    a1->f0x28_32 = *(uint16_u *)v6;
                    a1->f0x18_64 = v6 + 2;
                }
            } else {
                sub_14149d6b0((void *)a1 + 16);
            }
        }
        v7 = a1->f0x20_64;
        if (a1->f0x10_64 >= v7) continue;
        if (a1->f0x28_32 != 61) {
            sub_14149ee70(a1);
        } else {
            v8 = a1->f0x2c_8;
            v9 = a1->f0x18_64;
            a1->f0x10_64 = v9;
            if (v8 == 0 || *(uint16_u *)v9 != 38) {
                if (v9 < v7) {
                    a1->f0x28_32 = *(uint16_u *)v9;
                    a1->f0x18_64 = v9 + 2;
                }
            } else {
                sub_14149d6b0((void *)a1 + 16);
            }
            sub_14149f2a0(a1);
            a1->f0x8_32 = 8;
            v2 = 1;
        }
    }
    if (a1->f0x10_64 >= a1->f0x20_64) {
        a1->f0x8_32 = 1;
    }
    return v2;
}
