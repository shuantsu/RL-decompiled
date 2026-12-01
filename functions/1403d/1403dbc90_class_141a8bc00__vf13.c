/* class_141a8bc00::vf13 @ 0x1403dbc90
 * name: class_141a8bc00::vf13 (vtable); C name class_141a8bc00__vf13
 * 451 bytes, 33 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dbcaf class_141a8b970::vf13
 *   0x1403dbcdf (indirect)
 *   0x1403dbcf8 (indirect)
 *   0x1403dbd1f (indirect)
 *   0x1403dbd3c (indirect)
 *   0x1403dbd45 (indirect)
 *   0x1403dbd53 (indirect)
 *   0x1403dbd97 (indirect)
 *   0x1403dbdab (indirect)
 *   0x1403dbddf (indirect)
 *   0x1403dbdf8 (indirect)
 *   0x1403dbe2a sub_14038f7b0
 *   0x1403dbe45 (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0ce4 g_1423b0ce4 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141a8bc00 (slot 13, overrides class_141a8b970::vf13; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 13 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 13 of 0x141b69c40 vtable_141b69c40 [code]
 *   slot 13 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 13 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 13 of 0x141b770a8 vtable_141b770a8 [code]
 * interface:
 *   signature: i64@rax class_141a8bc00__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dbc90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[36];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbc90_1) == 84, "");

struct class_141a8bc00; /* likely: a class, its layout is in types.h; fields used here: f0x78_8, f0x98_32, f0xa8_64 */

struct s_1403dbc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403dbc90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbc90_32) == 104, "");

struct s_1403dbc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbc90_33) == 297, "");

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403dbc90 class_141a8bc00__vf13 (451 bytes)
// likely: the result (heuristic)
uint64_t class_141a8bc00__vf13(struct class_141a8bc00 *this, struct s_1403dbc90_1 *a2)
{
    void *v1, *v4, *v8, *v9;
    int32_t v2, v3, v5, v6, v10, v11;
    struct s_1403dbc90_32 *v7;

    class_141a8b970__vf13((struct class_141a8b970 *)this, a2);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 112, 4) /* likely */;
    } else {
        v1 = (void *)this + 115;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 120, 8) /* likely */;
    } else {
        v4 = (void *)this + 127;
        v5 = 7;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    v7 = (struct s_1403dbc90_32 *)VCALL(a2, 10)(a2) /* likely */;
    if (v7 != NULL) {
        v7 = (struct s_1403dbc90_32 *)VCALL(a2, 10)(a2) /* likely */;
        if ((*(uint8_t *)(v7->f0x60_64 + 296) & 8) != 0 && (*(uint32_u *)&g_1423b0ce4 & 0x3cf9c) != 0) goto L_b17;
    }
    if (a2->f0x1c_32 == 0 || *(uint32_u *)&g_1423b8e04 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x3cf9c) == 0) {
        v8 = (void *)VCALL(a2, 8)(a2, (void *)this + 132) /* likely */;
        v7 = (struct s_1403dbc90_32 *)VCALL(v8, 7)(v8, (void *)this + 144) /* likely */;
    }
L_b17:
    if ((this->f0x78_8 & 0x20) != 0) {
        if (a2->f0x50_32 == 0) {
            v7 = (struct s_1403dbc90_32 *)VCALL(a2, 1)(a2, (void *)this + 128, 2) /* likely */;
        } else {
            v9 = (void *)this + 129;
            v10 = 1;
            do {
                v7 = (struct s_1403dbc90_32 *)VCALL(a2, 1)(a2, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
    }
    if (a2->f0x18_32 != 0) {
        this->f0x98_32 = 0;
        this->f0xa8_64 = 0;
        v7 = NULL;
    }
    if ((int32_t)a2->f0x10_32 >= 11) {
        v7 = (struct s_1403dbc90_32 *)sub_14038f7b0(a2, (void *)this + 184);
    }
    if (a2->f0x44_32 == 0 && a2->f0x10_32 == 15) {
        v7 = (struct s_1403dbc90_32 *)VCALL(a2, 8)(a2, (void *)this + 104) /* likely */;
    }
    return (uint64_t)v7;
}
