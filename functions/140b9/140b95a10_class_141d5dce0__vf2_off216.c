/* class_141d5dce0::vf2_off216 @ 0x140b95a10
 * name: class_141d5dce0::vf2_off216 (vtable); C name class_141d5dce0__vf2_off216
 * 320 bytes, 17 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b95a74 (indirect)
 *   0x140b95a8d (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d5dce0 (slot 2 of its table at +0xd8, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x141d5df30 vtable_141d5df30 [code]
 * interface:
 *   signature: i32@rax class_141d5dce0__vf2_off216(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b984c0; /* likely: a class, its layout is in types.h */

struct s_140b95a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95a10_32) == 740, "");

struct s_140b95a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95a10_33) == 192, "");

// 0x140b95a10 class_141d5dce0__vf2_off216 (320 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t class_141d5dce0__vf2_off216(struct class_141b984c0 *this, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1, *v5, *v6, *v11, *v13;
    struct s_140b95a10_32 *v2;
    uint64_t v3, v9, v15;
    uint32_t v4, v10, v14;
    int32_t v7, v8, v12;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = (void *)this + 336;
        v2 = *(ptr_u *)v1;
        if ((int32_t)v2->f0x2e0_32 < 1) {
            return 0;
        }
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(*(uint64_u *)(v2->f0x2d8_64 + v3 + 56) + 184);
            if (v5 != NULL) {
                v6 = (void *)VCALL(v5, 97)(v5, 0, 0) /* likely */;
                if ((uint32_t)VCALL(v6, 2)(v6, a2, a3, a4) /* likely */ != 0) {
                    return 1;
                }
            }
            v2 = *(ptr_u *)v1;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2->f0x2e0_32) {
                return 0;
            }
            v3 = v3 + 72;
            v4 = v7;
        }
    }
    v8 = *(uint32_u *)((void *)this + 536);
    if (v8 == 0) {
        return 0;
    }
    v9 = *(uint64_u *)((void *)this + 528);
    v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)this + 520 : 0) | v9) + ((((int64_t)v8 - 1) & (int32_t)a2) << 2));
    if (v10 == -1) {
        return 0;
    }
    v11 = *(ptr_u *)((void *)this + 464);
    v12 = v10;
    for (;;) {
        v13 = v11 + (int64_t)v12 * 20;
        if (*(uint64_u *)v13 == a2) break;
        v14 = *(uint32_u *)(v13 + 12);
        if (v14 == -1) {
            return 0;
        }
        v12 = v14;
    }
    v15 = v13 == NULL ? 0 : (uint64_t)v13 + 8;
    if (v15 == 0) {
        return 0;
    }
    *(uint32_u *)a3 = *(uint32_u *)v15;
    return 1;
}
