/* sub_1416bd800 @ 0x1416bd800
 * 492 bytes, 25 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bd84d (indirect)
 *   0x1416bd861 (indirect)
 *   0x1416bd8a5 (indirect)
 *   0x1416bd8bd (indirect)
 *   0x1416bd900 (indirect)
 *   0x1416bd93a (indirect)
 *   0x1416bd94e (indirect)
 *   0x1416bd962 (indirect)
 *   0x1416bd96d (indirect)
 *   0x1416bd99e (indirect)
 *   0x1416bd9b2 (indirect)
 *   0x1416bd9bd (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070848 g_142070848 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416bd800(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x90_64, f0xb8_64, f0xd0_32, f0x158_64, f0x160_64, f0x188_64, f0x198_32, f0x1a0_32, f0x1b8_64 */

struct s_1416bd800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1416bd800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bd800_32) == 16, "");

// 0x1416bd800 sub_1416bd800 (492 bytes)
// likely: that there is no result (heuristic)
void sub_1416bd800(struct class_14205c9a0 *a1)
{
    uint64_t v1, v7, v10, v13;
    struct s_1416bd800_32 *v2, *v5;
    void *v3, *v4, *v9, *v11, *v14, *v17, *v18, *v19, *v20, *v21, *v22;
    uint32_t v6, v8, v12, v15, v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0xd0_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0xb8_64 + v1 * 48 + 40);
            while (v2 != NULL) {
                v3 = *(ptr_u *)&g_14251f348;
                VCALL(v3, 12)(v3, v2->f0x0_64) /* likely */;
                v4 = *(ptr_u *)&g_14251f348;
                v5 = (struct s_1416bd800_32 *)v2->f0x8_64;
                VCALL(v4, 12)(v4, v2) /* likely */;
                v2 = v5;
            }
            v6 = (uint32_t)v1 + 1;
            v1 = v6;
        } while (v6 < a1->f0xd0_32);
    }
    if (a1->f0x160_64 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)&g_14251f348;
            v10 = v7 * 24;
            VCALL(v9, 12)(v9, *(uint64_u *)(v10 + a1->f0x158_64 + 8)) /* likely */;
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, *(uint64_u *)(v10 + a1->f0x158_64)) /* likely */;
            v7 = v8 + 1;
            v8 = v7;
        } while (v7 < a1->f0x160_64);
    }
    if (a1->f0x80_32 != 0) {
        v12 = 0;
        do {
            v13 = *(uint64_u *)(((uint64_t)v12 << 5) + a1->f0x90_64);
            if (v13 != 0) {
                v14 = *(ptr_u *)&g_14251f348;
                VCALL(v14, 12)(v14, v13) /* likely */;
            }
            v15 = v12 + 1;
            v12 = v15;
        } while (v12 < a1->f0x80_32);
    }
    v16 = a1->f0x1a0_32;
    shadow_0 = 0;
    if (v16 != -1) {
        v17 = (void *)a1->f0x1b8_64;
        if (v17 != NULL) {
            if ((int32_t)VCALL(v17, 0)(v17, &g_142070848, &shadow_0) /* likely */ >= 0) {
                v18 = (void *)shadow_0;
                if ((uint32_t)VCALL(v18, 4)(v18, a1->f0x1a0_32) /* likely */ == 0x80040200) {
                    VCALL(&a1->f0x188_64, 2)((void *)a1 + 392) /* likely */;
                }
                v19 = (void *)shadow_0;
                VCALL(v19, 2)(v19) /* likely */;
            }
        }
        a1->f0x1a0_32 = 0xffffffff;
    }
    if (a1->f0x198_32 == -1) {
        VCALL(&a1->f0x188_64, 2)((void *)a1 + 392) /* likely */; return;
    }
    v20 = (void *)a1->f0x1b8_64;
    if (v20 != NULL) {
        if ((int32_t)VCALL(v20, 0)(v20, &g_142070848, &shadow_0) /* likely */ >= 0) {
            v21 = (void *)shadow_0;
            VCALL(v21, 4)(v21, a1->f0x198_32) /* likely */;
            v22 = (void *)shadow_0;
            VCALL(v22, 2)(v22) /* likely */;
        }
    }
    a1->f0x198_32 = 0xffffffff;
    VCALL(&a1->f0x188_64, 2)((void *)a1 + 392) /* likely */; return;
}
