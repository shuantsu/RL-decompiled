/* sub_1414dd420 @ 0x1414dd420
 * 451 bytes, 18 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dd45b (indirect)
 *   0x1414dd475 sub_141374040
 *   0x1414dd488 sub_1413741b0
 *   0x1414dd4b6 sub_1413743d0
 *   0x1414dd507 sub_1413ca3e0
 *   0x1414dd519 (indirect)
 *   0x1414dd550 (indirect)
 *   0x1414dd569 sub_141522040
 *   0x1414dd576 sub_14135f680
 *   0x1414dd587 sub_14135f700
 *   0x1414dd5a3 (indirect)
 *   0x1414dd5ae sub_14135f700
 *   0x1414dd5b9 sub_1414de480
 *   0x1414dd5c7 sub_141384a50
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a5c8 g_14201a5c8 stored
 *   0x14201c0e0 g_14201c0e0 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414dd420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414dd420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414dd420_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd420_0) == 24, "");

struct class_142022cf8; /* likely: a class, its layout is in types.h */

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

struct s_1414dd420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd420_32) == 72, "");

struct class_14201c0e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x20_32, f0x24_16, f0x28_32, f0x30_64, f0x38_8, f0x58_8, f0x78_8, f0x98_64, f0xa0_8, f0xc0_64 */

struct s_1414dd420_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd420_33) == 4, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414dd420 sub_1414dd420 (451 bytes)
// likely: that there is no result (heuristic)
void sub_1414dd420(struct s_1414dd420_0 *a1, struct s_141522040_1 *a2, struct class_142022cf8 *a3, void *a4, uint32_t a5)
{
    void *v1, *v4, *v7, *v8, *v9, *v11, *v13;
    struct class_14201c0e0 *v2;
    uint8_t v3;
    uint64_t v5;
    struct s_1414dd420_33 *v6;
    uint32_t v10;
    struct class_142022cf8 *v12;
    struct s_14135f700_0 *v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = *(ptr_u *)(a1->f0x10_64 + 64);
    v2 = (struct class_14201c0e0 *)VCALL(v1, 10)(v1, 200, 0) /* likely */;
    if (v2 == NULL) {
        v3 = 0;
        v2 = NULL;
    } else {
        sub_141374040(shadow_0, a4);
        v4 = (void *)v2 + 24;
        v2->vt = (void *)&g_14201a5c8;
        sub_1413741b0(v4);
        v5 = *(uint64_u *)shadow_0 & 0xfffffffffffffffc;
        v2->f0x8_64 = 0;
        v2->f0x14_32 = a5;
        v2->f0x10_32 = v5 == -12;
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
        v6 = (struct s_1414dd420_33 *)v2->f0x30_64;
        if (v6 != NULL) {
            v6->f0x0_32 = v6->f0x0_32 - 1;
            if ((int32_t)v6->f0x0_32 <= 0) {
                sub_1413ca3e0(v6);
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v6) /* likely */;
            }
        }
        v2->f0x30_64 = 0;
        v2->f0x28_32 = 0xffffffff;
        v3 = 1;
    }
    if ((v3 & 1) != 0) {
        v8 = (void *)(*(uint64_u *)shadow_0 & 0xfffffffffffffffc);
        v9 = v8 + 8;
        v10 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v10 - 1;
        if (v10 == 1) {
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, v8) /* likely */;
        }
    }
    if (v2 == NULL) {
        return;
    }
    v2->f0x10_32 = 16;
    sub_141522040((void *)v2 + 160, a2);
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    v12 = (struct class_142022cf8 *)v2->f0xc0_64;
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    v2->f0xc0_64 = (uint64_t)a3;
    v13 = (void *)(a1->f0x10_64 + 16);
    v14 = (struct s_14135f700_0 *)VCALL(v13, 3)(v13, 21) /* likely */;
    if (v14 == NULL) {
        sub_141384a50(a1->f0x10_64, v2);
    } else {
        sub_14135f700(v14);
        sub_1414de480(a1, v2);
    }
    return;
}
