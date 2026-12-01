/* sub_1411ec810 @ 0x1411ec810
 * 358 bytes, 27 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec82b __chkstk
 *   0x1411ec8c1 qsort (import)
 *   0x1411ec902 sub_141246ac0
 *   0x1411ec938 (indirect)
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411ec810(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec810_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec810_0) == 32, "");

// 0x1411ec810 sub_1411ec810 (358 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ec810(struct s_1411ec810_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    int32_t v1, v7;
    uint64_t v2, v4, v5;
    bool v3;
    void *v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        if (a1->f0x10_32 == 0) {
            if (v1 >= 2) {
                qsort(a1->f0x8_64, (int64_t)v1, 8, v2) /* likely */;
                a2 = shadow_1;
            }
            a1->f0x10_32 = 1;
        }
        if (a2 == 0) {
            return 0xffffffff;
        }
        v3 = a4 == NULL;
        v4 = sub_141246ac0(&shadow_1, a1->f0x8_64, a1->f0x0_32, 8, a1->f0x18_64, v3 ? a3 : a3 | 2);
        if (v3) {
            if (v4 != 0) {
                return (uint32_t)((v4 - a1->f0x8_64) >> 3);
            }
            return 0xffffffff;
        }
        *(uint32_u *)a4 = 0;
        if (v4 == 0) {
            return 0xffffffff;
        }
        v5 = v4;
        while (v5 < a1->f0x8_64 + ((int64_t)(int32_t)a1->f0x0_32 << 3)) {
            if ((uint32_t)((fn_t)a1->f0x18_64)(&shadow_1, v5) /* likely */ != 0) break;
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
            v5 = v5 + 8;
        }
        if (v4 != 0) {
            return (uint32_t)((v4 - a1->f0x8_64) >> 3);
        }
        return 0xffffffff;
    }
    if (v1 >= 1) {
        v6 = (void *)a1->f0x8_64;
        do {
            if (*(uint64_u *)v6 != a2) goto continue_1411ec865;
            if (a4 == NULL) {
                return v2;
            }
            *(uint32_u *)a4 = 1;
            return v2;
        continue_1411ec865:
            v7 = (uint32_t)v2 + 1;
            v6 = v6 + 8;
            v2 = (uint32_t)v7;
        } while (v7 < v1);
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    return 0xffffffff;
}
