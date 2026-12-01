/* class_141d5dce0::vf1_off216 @ 0x140b95d90
 * name: class_141d5dce0::vf1_off216 (vtable); C name class_141d5dce0__vf1_off216
 * 355 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b95e11 (indirect)
 *   0x140b95e2a (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d5dce0 (slot 1 of its table at +0xd8, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141d5df30 vtable_141d5df30 [code]
 * interface:
 *   signature: i32@rax class_141d5dce0__vf1_off216(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b984c0; /* likely: a class, its layout is in types.h */

struct s_140b95d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95d90_32) == 740, "");

struct s_140b95d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95d90_33) == 448, "");

struct s_140b95d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95d90_34) == 192, "");

// 0x140b95d90 class_141d5dce0__vf1_off216 (355 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t class_141d5dce0__vf1_off216(struct class_141b984c0 *this, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1, *v7, *v8, *v13;
    struct s_140b95d90_32 *v2;
    uint64_t v3, v11, v15, v17;
    struct s_140b95d90_33 *v4;
    uint32_t v5, v12, v16;
    struct s_140b95d90_34 *v6;
    int32_t v9, v10, v14;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = (void *)this + 336;
        v2 = *(ptr_u *)v1;
        if ((int32_t)v2->f0x2e0_32 < 1) {
            return 0;
        }
        v3 = 0;
        v4 = *(ptr_u *)&g_1424fb810;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v2->f0x2d8_64 + v3 + 56);
            if (v6 != NULL) {
                v7 = (void *)v6->f0xb8_64;
                if (v7 != NULL) goto L_b6;
            }
            v7 = (void *)v4->f0x1b8_64;
            if (v7 == NULL) goto continue_b8;
        L_b6:
            v8 = (void *)VCALL(v7, 97)(v7, 0, 0) /* likely */;
            if ((uint32_t)VCALL(v8, 1)(v8, a2, a3, a4) /* likely */ != 0) {
                return 1;
            }
            v4 = *(ptr_u *)&g_1424fb810;
        continue_b8:
            v2 = *(ptr_u *)v1;
            v9 = v5 + 1;
            if (v9 >= (int32_t)v2->f0x2e0_32) {
                return 0;
            }
            v3 = v3 + 72;
            v5 = v9;
        }
    }
    v10 = *(uint32_u *)((void *)this + 456);
    if (v10 == 0) {
        return 0;
    }
    v11 = *(uint64_u *)((void *)this + 448);
    v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)this + 440 : 0) | v11) + ((((int64_t)v10 - 1) & (int32_t)a2) << 2));
    if (v12 == -1) {
        return 0;
    }
    v13 = *(ptr_u *)((void *)this + 384);
    v14 = v12;
    for (;;) {
        v15 = ((int64_t)v14 << 5) + (uint64_t)v13;
        if (*(uint64_u *)v15 == a2) break;
        v16 = *(uint32_u *)(v15 + 24);
        if (v16 == -1) {
            return 0;
        }
        v14 = v16;
    }
    v17 = v15 == 0 ? 0 : v15 + 8;
    if (v17 == 0) {
        return 0;
    }
    *(uint128_u *)a3 = *(uint128_u *)v17;
    return 1;
}
