/* sub_140fce080 @ 0x140fce080
 * 370 bytes, 33 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce10a sub_1410373b0
 *   0x140fce116 sub_140fceaa0
 *   0x140fce12d sub_1410373b0
 *   0x140fce13c sub_140fceaa0
 *   0x140fce147 sub_1410373b0
 *   0x140fce153 sub_140fceaa0
 * tail calls:
 *   class_141f1d380::class_141f1d380 (2)
 * structure: 22 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518500 g_142518500 read 8
 *   0x142518510 g_142518510 arg
 * interface:
 *   signature: void sub_140fce080(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d380; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x70_64, f0x78_64 */

struct s_140fce080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fce080_32 * */
    uint8_t _pad_0x80[264];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce080_32) == 396, "");

struct s_140fce080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fce080_33 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[672];
    uint64_t f0x2f8_64; /* pointer */
    uint8_t _pad_0x300[4];
    uint8_t f0x304_8;
    uint8_t f0x305_8;
    uint8_t f0x306_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce080_33) == 775, "");

// 0x140fce080 sub_140fce080 (370 bytes)
// likely: that there is no result (heuristic)
void sub_140fce080(struct class_141f1d380 *a1)
{
    struct s_140fce080_32 *v1, *v5;
    uint64_t v2;
    struct s_140fce080_33 *v3, *v4;
    uint32_t v6, v7;
    void *v8;

    if (a1->f0x38_64 != 0) {
        class_141f1d380__ctor_2(a1); return;
    }
    v1 = (struct s_140fce080_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        v2 = a1->f0x78_64;
        if (v2 == 0) {
            class_141f1d380__ctor_2(a1); return;
        }
        v3 = *(ptr_u *)&g_142518500;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = v3;
            while (v4->f0x20_64 != v2) {
                v4 = (struct s_140fce080_33 *)v4->f0x18_64;
                if (v4 == NULL) {
                    for (;;) {
                        if (v3->f0x305_8 != 0) {
                            v4 = v3;
                            goto break_b26;
                        }
                        v3 = (struct s_140fce080_33 *)v3->f0x18_64;
                        if (v3 == NULL) {
                            v4 = NULL;
                            goto break_b26;
                        }
                    }
                }
            }
        }
    } else {
        if (v1->f0x78_64 != 0) {
            class_141f1d380__ctor_2(a1); return;
        }
        if (v1->f0x188_32 == -1) {
            v5 = v1;
            for (;;) {
                v5 = (struct s_140fce080_32 *)v5->f0x78_64;
                if (v5 == NULL) break;
                v6 = v5->f0x188_32;
                if (v6 != -1) {
                    v1->f0x188_32 = v6;
                    break;
                }
            }
        }
        v4 = *(ptr_u *)&g_142518500;
        v7 = v1->f0x188_32;
        if (v4 == NULL) {
            class_141f1d380__ctor_2(a1); return;
        }
        for (;;) {
            if (v4->f0x54_32 != v7) goto continue_b16;
            if (v4->f0x306_8 != 0) {
                if ((uint8_t)sub_140fceaa0((void *)v4 + 48, sub_1410373b0((void *)a1 + 112)) != 0) break;
            } else {
                if ((uint8_t)sub_140fceaa0((void *)v4 + 48, sub_1410373b0((void *)a1 + 112)) != 0) break;
                if (v4->f0x48_32 != 0) goto continue_b16;
                if ((uint8_t)sub_140fceaa0(&g_142518510, sub_1410373b0((void *)a1 + 112)) == 0) break;
            }
        continue_b16:
            v4 = (struct s_140fce080_33 *)v4->f0x18_64;
            if (v4 == NULL) {
                class_141f1d380__ctor_2(a1); return;
            }
        }
    }
break_b26:
    if (v4 != NULL) {
        v8 = (void *)v4->f0x2f8_64;
        if (v8 == a1 || v8 == NULL) {
            v4->f0x304_8 = 0;
            v4->f0x2f8_64 = 0;
        }
    }
    class_141f1d380__ctor_2(a1); return;
}
