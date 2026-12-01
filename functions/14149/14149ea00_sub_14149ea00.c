/* sub_14149ea00 @ 0x14149ea00
 * 472 bytes, 29 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149ead2 sub_14149d620
 *   0x14149eb0c (indirect)
 *   0x14149eb1e (indirect)
 *   0x14149eb51 sub_14149d620
 *   0x14149eb80 sub_14149d6b0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14149ea00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14149ea00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ea00_0) == 72, "");

// 0x14149ea00 sub_14149ea00 (472 bytes)
// likely: that there is no result (heuristic)
void sub_14149ea00(struct s_14149ea00_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v4;
    uint16_t v3, v6;
    uint64_t v5, v7, v8, v10, v12;
    void *v9, *v11;

    *(uint64_u *)a2 = a1->f0x10_64;
    *(uint64_u *)a3 = 0;
    if (a1->f0x10_64 >= a1->f0x20_64) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x28_32;
        if (v2 - 60 < 3 || v2 == 47) break;
        v3 = *(uint16_u *)(g_14200be40 + ((uint64_t)(uint16_t)v2 >> 8 << 1));
        if (v3 != 0) {
            if (v3 == 1) break;
            v4 = (uint16_t)v2;
            if (((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)(((v4 >> 4) & 0xf) + v3) << 1)) >> (v4 & 0xf)) & 1) break;
        }
        if (a1->f0x2c_8 == 0 || *(uint16_u *)a1->f0x10_64 != 38) {
            if (v1 == 0) {
                *(uint64_u *)a3 = *(uint64_u *)a3 + (uint32_t)((a1->f0x18_64 - a1->f0x10_64) >> 1);
            } else {
                sub_14149d620(a1, a1->f0x10_64, (uint32_t)((a1->f0x18_64 - a1->f0x10_64) >> 1));
            }
        } else {
            if (v1 == 0) {
                a1->f0x40_64 = 0;
                sub_14149d620(a1, *(uint64_u *)a2, *(uint64_u *)a3);
                v1 = 1;
            }
            v5 = a1->f0x38_64;
            v6 = a1->f0x28_32;
            if (a1->f0x40_64 + 6 > v5) {
                v7 = a1->f0x30_64;
                v8 = v5 + 6;
                a1->f0x38_64 = v8;
                if (v7 != 0) {
                    v9 = *(ptr_u *)&g_14251f348;
                    v10 = VCALL(v9, 11)(v9, v7, v8 << 1) /* likely */;
                } else {
                    v11 = (void *)a1->f0x0_64;
                    v10 = VCALL(v11, 10)(v11, v8 << 1, 0) /* likely */;
                }
                a1->f0x30_64 = v10;
            }
            *(uint16_u *)(a1->f0x30_64 + (a1->f0x40_64 << 1)) = v6;
            a1->f0x40_64 = a1->f0x40_64 + 1;
        }
        v12 = a1->f0x18_64;
        a1->f0x10_64 = v12;
        if (a1->f0x2c_8 == 0 || *(uint16_u *)v12 != 38) {
            if (v12 < a1->f0x20_64) {
                a1->f0x28_32 = *(uint16_u *)v12;
                a1->f0x18_64 = v12 + 2;
            }
        } else {
            sub_14149d6b0((void *)a1 + 16);
        }
    } while (a1->f0x10_64 < a1->f0x20_64);
    if (v1 != 0) {
        *(uint64_u *)a2 = a1->f0x30_64;
        *(uint64_u *)a3 = a1->f0x40_64;
    }
    return;
}
