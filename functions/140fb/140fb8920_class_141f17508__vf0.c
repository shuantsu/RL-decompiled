/* class_141f17508::vf0 @ 0x140fb8920
 * name: class_141f17508::vf0 (vtable); C name class_141f17508__vf0
 * 397 bytes, 31 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb8a17 sub_140fb2870
 * tail calls:
 *   sub_140fb7df0
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f17508 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f17508 vtable_141f17508 [code]
 * interface:
 *   signature: void class_141f17508__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fb8920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[10];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[152];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8920_32) == 236, "");

struct s_140fb8920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb8920_34 * */
    uint64_t f0x40_64; /* struct s_140fb8920_34 * */
    uint64_t f0x48_64; /* struct s_140fb8920_34 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb8920_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8920_33) == 104, "");

struct s_140fb8920_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb8920_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb8920_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8920_34) == 24, "");

struct s_140fb8920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb8920_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8920_35) == 16, "");

struct s_140fb8920_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[178];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8920_36) == 236, "");

struct s_140fb8920_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb8920_37 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb8920_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8920_37) == 24, "");

struct s_140fb8920_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb8920_39 * */
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8920_38) == 56, "");

struct s_140fb8920_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[178];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8920_39) == 236, "");

struct s_140fb7df0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb8920 class_141f17508__vf0 (397 bytes)
// likely: that there is no result (heuristic)
void class_141f17508__vf0(struct class_141f17508 *this, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_140fb8920_32 *v1;
    struct s_140fb8920_33 *v2;
    struct s_140fb8920_34 *v3, *v4, *v9;
    struct s_140fb8920_35 *v5;
    struct s_140fb8920_36 *v6;
    uint64_t v7, v8;
    struct s_140fb8920_37 *v10;
    struct s_140fb8920_38 *v11;
    struct s_140fb8920_39 *v12;

    v1 = (struct s_140fb8920_32 *)this->f0x8_64;
    if (v1->f0x34_16 != 1283) {
        return;
    }
    if (((uint32_t)(a2 + 0xffffffffff000000) & 0xfeffffff) != 0) {
        if (((uint32_t)(a2 + 0xfffffffffc000000) & 0xfbffffff) != 0 || a4 == 0) {
            return;
        }
        v1->f0x48_64 = 0;
        if ((uint32_t)a2 != 0x4000000) {
            v1->f0xe8_32 = 0;
            return;
        }
        v2 = *(ptr_u *)&g_142517c30;
        v3 = (struct s_140fb8920_34 *)v2->f0x38_64;
        v4 = NULL;
        while (v3 != NULL) {
            v5 = (struct s_140fb8920_35 *)v3->f0x10_64;
            v6 = (struct s_140fb8920_36 *)v5->f0x8_64;
            if ((void *)v5 != this) goto continue_140fb89c0;
            if (v6->f0x34_16 != 1283) {
                v7 = 0;
            } else {
                v7 = v6->f0xe8_32 - 1;
                v6->f0xe8_32 = 0;
            }
            sub_140fb2870(v2, v6->f0x30_32, v5, v7);
            v8 = v3->f0x0_64;
            if ((uint64_t)v3 != v2->f0x38_64) {
                v4->f0x0_64 = v8;
            } else {
                v2->f0x38_64 = v8;
            }
            if ((uint64_t)v3 == v2->f0x40_64) {
                v2->f0x40_64 = (uint64_t)v4;
            }
            v3->f0x0_64 = v2->f0x48_64;
            v2->f0x5c_32 = v2->f0x5c_32 - 1;
            v2->f0x48_64 = (uint64_t)v3;
            v1->f0xe8_32 = 0;
            return;
        continue_140fb89c0:
            v9 = (struct s_140fb8920_34 *)v3->f0x0_64;
            v4 = v3;
            v3 = v9;
        }
        v10 = (struct s_140fb8920_37 *)v2->f0x60_64;
        if (v10 != NULL) {
            for (;;) {
                v11 = (struct s_140fb8920_38 *)v10->f0x10_64;
                if ((void *)v11 == this) break;
                v10 = (struct s_140fb8920_37 *)v10->f0x0_64;
                if (v10 == NULL) {
                    v1->f0xe8_32 = 0;
                    return;
                }
            }
            v12 = (struct s_140fb8920_39 *)v11->f0x8_64;
            if (v12->f0x34_16 != 1283) {
                v11->f0x34_32 = v11->f0x34_32 + 1;
            } else {
                v11->f0x34_32 = v11->f0x34_32 + v12->f0xe8_32;
            }
        }
        v1->f0xe8_32 = 0;
        return;
    }
    if (a4 != 0) {
        v1->f0x40_64 = 0;
        if ((uint32_t)a2 == 0x2000000) {
            sub_140fb7df0(*(uint64_u *)&g_142517c30, this, a2) /* likely */; return;
        }
    }
    return;
}
