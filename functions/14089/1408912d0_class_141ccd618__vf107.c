/* class_141ccd618::vf107 @ 0x1408912d0
 * name: class_141ccd618::vf107 (vtable); C name class_141ccd618__vf107
 * 303 bytes, 19 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140891388 sub_1402d7bd0
 *   0x1408913b0 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141ccd618 (slot 107, overrides class_141cccf48::vf107) [likely]
 * vtable slots:
 *   slot 107 of 0x141ccd618 vtable_141ccd618 [code]
 * interface:
 *   signature: i32@rax class_141ccd618__vf107(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccd618; /* likely: a class, its layout is in types.h; fields used here: f0x184_32 */

struct s_1408912d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408912d0_32) == 1900, "");

struct s_1408912d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1408912d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408912d0_33) == 128, "");

struct s_1408912d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1456];
    uint64_t f0x5b0_64; /* struct s_1408912d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408912d0_34) == 1464, "");

struct s_1408912d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408912d0_35) == 432, "");

// 0x1408912d0 class_141ccd618__vf107 (303 bytes)
// likely: the result (heuristic)
int32_t class_141ccd618__vf107(struct class_141ccd618 *this)
{
    struct s_1408912d0_32 *v1;
    int32_t v2, v8, v10, v11, v12, v13, v16;
    uint64_t v3, v14, v15;
    uint32_t v4;
    struct s_1408912d0_33 *v5;
    struct s_1408912d0_34 *v6;
    struct s_1408912d0_35 *v7;
    void *v9;

    v1 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v1->f0x768_32 < 1) {
        return 1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0x184_32;
        if (v4 != -1 && v4 != (uint32_t)v2) goto continue_b16;
        v5 = *(ptr_u *)(v3 + v1->f0x760_64);
        if (v5 == NULL) goto continue_b16;
        v6 = (struct s_1408912d0_34 *)v5->f0x78_64;
        if (v6 == NULL) goto continue_b16;
        v7 = (struct s_1408912d0_35 *)v6->f0x5b0_64;
        if (v7 == NULL) goto continue_b16;
        v8 = v7->f0x1a8_32;
        if (v8 >= 1) {
            v9 = (void *)v7->f0x1a0_64;
            v10 = 0;
            do {
                if (*(uint64_u *)v9 == (uint64_t)this) goto continue_b16;
                v11 = v10 + 1;
                v9 = v9 + 8;
                v10 = v11;
            } while (v10 < v8);
        }
        v12 = v7->f0x1ac_32;
        v13 = v8 + 1;
        v7->f0x1a8_32 = v13;
        if (v13 > v12) {
            v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
            v7->f0x1ac_32 = v14;
            v15 = v7->f0x1a0_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                v7->f0x1a0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v7->f0x1a0_64 + ((int64_t)v8 << 3)) = this;
        v1 = *(ptr_u *)&g_1424fb810;
    continue_b16:
        v16 = v2 + 1;
        v2 = v16;
        v3 = v3 + 8;
    } while (v2 < (int32_t)v1->f0x768_32);
    return 1;
}
