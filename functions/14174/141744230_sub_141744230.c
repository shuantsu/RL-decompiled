/* sub_141744230 @ 0x141744230
 * 208 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174426f sub_141744230
 *   0x14174428b sub_141397690
 *   0x1417442da sub_141743e50
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * interface:
 *   signature: void sub_141744230(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141743e50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141744230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141744230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744230_0) == 112, "");

struct s_141744230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_141744230_32 * */
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744230_32) == 65, "");

// 0x141744230 sub_141744230 (208 bytes)
// likely: that there is no result (heuristic)
void sub_141744230(struct s_141744230_0 *a1)
{
    struct s_141744230_32 *v1, *v3;
    uint8_t v2;
    uint64_t v4;
    uint16_t v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141744230_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0x40_8;
        v3 = (struct s_141744230_32 *)v1->f0x30_64;
        if (v2 != 1) {
            if (v2 != 3) goto continue_b12;
            shadow_0 = *(uint64_u *)v1->f0x18_64;
            for (;;) {
                v4 = sub_141397690(&shadow_0);
                if ((uint32_t)v4 == 0) {
                    shadow_0 = shadow_0 - 1;
                    sub_141743e50(a1, v1);
                    break;
                }
                v5 = *(uint16_u *)(g_14200be40 + ((uint64_t)(uint16_t)v4 >> 8 << 1));
                if (v5 == 0) break;
                if (v5 == 1) continue;
                v6 = (uint16_t)v4;
                if (!(((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)(((v6 >> 4) & 0xf) + v5) << 1)) >> (v6 & 0xf)) & 1)) break;
            }
        } else {
            sub_141744230(v1) /* likely */;
        }
    continue_b12:
        v1 = v3;
    } while (v1 != NULL);
    return;
}
