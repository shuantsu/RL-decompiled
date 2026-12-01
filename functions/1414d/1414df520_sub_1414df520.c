/* sub_1414df520 @ 0x1414df520
 * 387 bytes, 14 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414df55b (indirect)
 *   0x1414df575 sub_141374040
 *   0x1414df588 sub_1413741b0
 *   0x1414df5a5 sub_1413743d0
 *   0x1414df5f6 sub_1413ca3e0
 *   0x1414df608 (indirect)
 *   0x1414df63f (indirect)
 *   0x1414df64e sub_141522040
 *   0x1414df663 (indirect)
 *   0x1414df66e sub_14135f700
 *   0x1414df679 sub_1414de480
 *   0x1414df687 sub_141384a50
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a5c8 g_14201a5c8 stored
 *   0x14201c0e0 g_14201c0e0 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414df520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414df520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414df520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df520_0) == 24, "");

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

struct s_1414df520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df520_32) == 72, "");

struct class_14201c0e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x20_32, f0x24_16, f0x28_32, f0x30_64, f0x38_8, f0x58_8, f0x78_8, f0x98_64, f0xa0_8, f0xc0_64 */

struct s_1414df520_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df520_33) == 4, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414df520 sub_1414df520 (387 bytes)
// likely: that there is no result (heuristic)
void sub_1414df520(struct s_1414df520_0 *a1, struct s_141522040_1 *a2, void *a3, uint32_t a4)
{
    void *v1, *v4, *v6, *v7, *v8, *v10, *v11;
    struct class_14201c0e0 *v2;
    uint8_t v3;
    struct s_1414df520_33 *v5;
    uint32_t v9;
    struct s_14135f700_0 *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = *(ptr_u *)(a1->f0x10_64 + 64);
    v2 = (struct class_14201c0e0 *)VCALL(v1, 10)(v1, 200, 0) /* likely */;
    if (v2 == NULL) {
        v3 = 0;
        v2 = NULL;
    } else {
        sub_141374040(shadow_0, a3);
        v4 = (void *)v2 + 24;
        v2->vt = (void *)&g_14201a5c8;
        sub_1413741b0(v4);
        v2->f0x10_32 = 4;
        v2->f0x14_32 = a4;
        v2->f0x8_64 = 0;
        sub_1413743d0(v4, shadow_0);
        v2->f0x20_32 = 0xffffffff;
        v2->vt = (void *)&g_14201c0e0;
        v2->f0x24_16 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_8 = 0;
        v2->f0x58_8 = 0;
        v2->f0x78_8 = 0;
        v2->f0x98_64 = 0;
        v2->f0xa0_8 = 0;
        v2->f0xc0_64 = 0;
        v5 = (struct s_1414df520_33 *)v2->f0x30_64;
        if (v5 != NULL) {
            v5->f0x0_32 = v5->f0x0_32 - 1;
            if ((int32_t)v5->f0x0_32 <= 0) {
                sub_1413ca3e0(v5);
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v5) /* likely */;
            }
        }
        v2->f0x30_64 = 0;
        v2->f0x28_32 = 0xffffffff;
        v3 = 1;
    }
    if ((v3 & 1) != 0) {
        v7 = (void *)(*(uint64_u *)shadow_0 & 0xfffffffffffffffc);
        v8 = v7 + 8;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = v9 - 1;
        if (v9 == 1) {
            v10 = *(ptr_u *)&g_14251f348;
            VCALL(v10, 12)(v10, v7) /* likely */;
        }
    }
    if (v2 != NULL) {
        sub_141522040((void *)v2 + 88, a2);
        v11 = (void *)(a1->f0x10_64 + 16);
        v12 = (struct s_14135f700_0 *)VCALL(v11, 3)(v11, 21) /* likely */;
        if (v12 == NULL) {
            sub_141384a50(a1->f0x10_64, v2);
        } else {
            sub_14135f700(v12);
            sub_1414de480(a1, v2);
        }
    }
    return;
}
