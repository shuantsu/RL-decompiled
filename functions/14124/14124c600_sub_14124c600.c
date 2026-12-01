/* sub_14124c600 @ 0x14124c600
 * 323 bytes, 19 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c610 __chkstk
 *   0x14124c675 (indirect)
 *   0x14124c697 sub_14124a1f0
 *   0x14124c6c2 (indirect)
 *   0x14124c6d6 sub_14124a4d0
 *   0x14124c709 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14124c600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124c600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c600_1) == 48, "");

struct s_14124a1f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124c600 sub_14124c600 (323 bytes)
// likely: the result (heuristic)
int32_t sub_14124c600(struct s_14124a1f0_0 *a1, struct s_14124c600_1 *a2)
{
    uint32_t v1, v2, v5, v6;
    int32_t v3, v4;
    uint64_t v7, v8, v10;
    void *v9;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a2->f0x8_32;
    shadow_2 = 0;
    if (v1 == 0) {
        v2 = 1;
        v3 = 22;
    } else {
        v2 = v1;
        v3 = v1;
    }
    v4 = v2;
    v5 = 1;
    for (;;) {
        if (v4 > v3) {
            v6 = v5;
            break;
        }
        v7 = a2->f0x10_64;
        if (v7 != 0) {
            if ((uint32_t)((fn_t)v7)(a1, v2, a2->f0x28_64, &shadow_1) /* likely */ == 0) {
                return 0;
            }
            if (shadow_1 == 0) goto continue_b15;
        } else {
            shadow_1 = 1;
        }
        v8 = v2;
        v9 = (void *)sub_14124a1f0(a1);
        if (v9 != NULL && *(uint64_u *)v9 != 0) {
            do {
                ((fn_t)a2->f0x18_64)(a1, v9, shadow_2, a2->f0x28_64) /* likely */;
                v9 = v9 + 32;
            } while (*(uint64_u *)v9 != 0);
        }
        sub_14124a4d0(a1, v8) /* likely */;
        v10 = a2->f0x20_64;
        if (v10 != 0) {
            if ((uint32_t)((fn_t)v10)(a1, v8, shadow_2, a2->f0x28_64, &shadow_1) /* likely */ == 0) {
                return 0;
            }
            v5 = shadow_1 == 0 ? 0 : v5;
        } else {
            shadow_1 = 1;
        }
    continue_b15:
        v4 = v2 + 1;
        v2 = v4;
    }
    return v6;
}
