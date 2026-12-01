/* sub_141521210 @ 0x141521210
 * 382 bytes, 27 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415212a3 (indirect)
 *   0x1415212c2 sub_1413c4da0
 *   0x141521376 sub_1413c5580
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141521210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x78_64 */

struct s_141521210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_32) == 104, "");

struct s_141521210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_33) == 110, "");

struct s_141521210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141521210_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_34) == 240, "");

struct s_141521210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141521210_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_35) == 48, "");

struct s_141521210_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141521210_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_36) == 32, "");

struct s_141521210_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141521210_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_38) == 32, "");

struct s_141521210_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_39) == 16, "");

struct s_141521210_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141521210_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_40) == 16, "");

struct s_141521210_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_41) == 32, "");

struct s_141521210_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521210_42) == 32, "");

// 0x141521210 sub_141521210 (382 bytes)
// likely: the result (heuristic)
void *sub_141521210(struct class_14201c170 *this, void *a2)
{
    struct s_141521210_32 *v1;
    uint64_t v2, v5, v6, v7, v14, v20;
    bool v3;
    void *v4, *v10, *v15;
    uint32_t v8, v12;
    struct s_141521210_33 *v9;
    struct s_141521210_38 *v11;
    struct s_141521210_39 *v13;
    int64_t v16, v18;
    struct s_141521210_40 *v17;
    struct s_141521210_42 *v19;

    if (this->f0x78_64 == 0) {
        return NULL;
    }
    v1 = (struct s_141521210_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    v3 = v2 == 0;
    if (v3) {
        return NULL;
    }
    v4 = (void *)v1->f0x58_64;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if (*(uint32_u *)(v4 + (v5 << 4)) == 0) break;
        v5 = (uint32_t)v6 + 1;
        if (v5 >= v2) {
            return NULL;
        }
        v6 = v5;
    }
    if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v6 << 4) + 8) == 0) {
        return NULL;
    }
    if (!v3) {
        v7 = 0;
        v8 = 0;
        do {
            if (*(uint32_u *)(v4 + (v7 << 4)) == 0) {
                v9 = *(ptr_u *)(v4 + ((uint64_t)v8 << 4) + 8);
                goto L_b12;
            }
            v7 = v8 + 1;
            v8 = v7;
        } while (v7 < v2);
    }
    v9 = NULL;
L_b12:
    v10 = (void *)v9 + ((uint64_t)v9->f0x6d_8 << 2);
    v11 = (struct s_141521210_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v10, 30)(v10, v4, v6, v2) /* likely */ + 232) + 40) + 24) + 1560), a2);
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 + 1;
    v13 = *(ptr_u *)this->f0x78_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_64;
        v15 = (void *)v13 + 16;
        v16 = v11->f0x1c_32 & v14;
        v17 = v15 + v16 * 56;
        if (v17->f0x0_64 != -2 && (*(uint32_u *)(v17->f0x8_64 + 28) & v14) == (uint64_t)v16) {
            v18 = v16;
            for (;;) {
                v19 = (struct s_141521210_42 *)v17->f0x8_64;
                if ((v19->f0x1c_32 & v14) == (uint64_t)v16 && (void *)v19 == v11) {
                    if (v18 < 0) break;
                    v20 = (uint64_t)v13 + 24 + v18 * 56;
                    goto L_b24;
                }
                v18 = v17->f0x0_64;
                if (v18 == -1) break;
                v17 = v15 + v18 * 56;
            }
        }
    }
    v20 = 0;
L_b24:
    v11->f0x18_32 = v12;
    if (v12 == 0) {
        sub_1413c5580(v11);
    }
    return (void *)(v20 == 0 ? 0 : v20 + 8);
}
