/* class_141d5dce0::vf3_off216 @ 0x140b95b70
 * name: class_141d5dce0::vf3_off216 (vtable); C name class_141d5dce0__vf3_off216
 * 496 bytes, 30 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b95c45 (indirect)
 *   0x140b95c63 (indirect)
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d5dce0 (slot 3 of its table at +0xd8, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x141d5df30 vtable_141d5df30 [code]
 * interface:
 *   signature: i32@rax class_141d5dce0__vf3_off216(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b984c0; /* likely: a class, its layout is in types.h */

struct s_140b95b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95b70_32) == 740, "");

struct s_140b95b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95b70_33) == 192, "");

struct s_140b95b70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95b70_34) == 288, "");

struct s_140b95b70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95b70_35) == 288, "");

// 0x140b95b70 class_141d5dce0__vf3_off216 (496 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t class_141d5dce0__vf3_off216(struct class_141b984c0 *this, uint64_t a2, void *a3, uint64_t a4)
{
    int32_t v1, v5, v17, v18, v22;
    uint64_t v2, v6, v7, v12, v19, v23;
    uint32_t v3, v9, v13, v20, v24;
    void *v4, *v10, *v15, *v16, *v21;
    struct s_140b95b70_34 *v8;
    struct s_140b95b70_32 *v11;
    struct s_140b95b70_33 *v14;
    struct s_140b95b70_35 *v25;

    v1 = *(uint32_u *)((void *)this + 328);
    if (v1 != 0) {
        v2 = *(uint64_u *)((void *)this + 320);
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)this + 312 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
        v4 = *(ptr_u *)((void *)this + 256);
        v5 = v3;
        while (v5 != -1) {
            v6 = (int64_t)v5 * 24 + (uint64_t)v4;
            if (*(uint64_u *)v6 != a2) goto continue_140b95be9;
            v7 = v6 == 0 ? 0 : v6 + 8;
            if (v7 == 0) break;
            v8 = *(ptr_u *)v7;
            if (v8 == NULL) break;
            *(uint64_u *)a3 = v8->f0x118_64;
            return 1;
        continue_140b95be9:
            v9 = *(uint32_u *)(v6 + 16);
            v5 = v9;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v10 = (void *)this + 336;
        v11 = *(ptr_u *)v10;
        if ((int32_t)v11->f0x2e0_32 < 1) {
            return 0;
        }
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = *(ptr_u *)(v11->f0x2d8_64 + v12 + 56);
            if (v14 == NULL) goto continue_b12;
            v15 = (void *)v14->f0xb8_64;
            if (v15 == NULL) goto continue_b12;
            v16 = (void *)VCALL(v15, 97)(v15, 0, 0) /* likely */;
            if (v16 != NULL) {
                if ((uint32_t)VCALL(v16, 3)(v16, a2, a3, a4) /* likely */ != 0) {
                    return 1;
                }
            }
        continue_b12:
            v11 = *(ptr_u *)v10;
            v17 = v13 + 1;
            if (v17 >= (int32_t)v11->f0x2e0_32) {
                return 0;
            }
            v12 = v12 + 72;
            v13 = v17;
        }
    }
    v18 = *(uint32_u *)((void *)this + 616);
    if (v18 == 0) {
        return 0;
    }
    v19 = *(uint64_u *)((void *)this + 608);
    v20 = *(uint32_u *)(((v19 == 0 ? (uint64_t)this + 600 : 0) | v19) + ((((int64_t)v18 - 1) & (int32_t)a2) << 2));
    if (v20 == -1) {
        return 0;
    }
    v21 = *(ptr_u *)((void *)this + 544);
    v22 = v20;
    for (;;) {
        v23 = (int64_t)v22 * 24 + (uint64_t)v21;
        if (*(uint64_u *)v23 == a2) break;
        v24 = *(uint32_u *)(v23 + 16);
        if (v24 == -1) {
            return 0;
        }
        v22 = v24;
    }
    if (v23 == 0) {
        return 0;
    }
    v25 = *(ptr_u *)(v23 + 8);
    if (v25 == NULL) {
        return 0;
    }
    *(uint64_u *)a3 = v25->f0x118_64;
    return 1;
}
