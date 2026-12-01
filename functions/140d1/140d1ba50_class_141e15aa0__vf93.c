/* class_141e15aa0::vf93 @ 0x140d1ba50
 * name: class_141e15aa0::vf93 (vtable); C name class_141e15aa0__vf93
 * 434 bytes, 9 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1ba7f sub_1403ada40
 *   0x140d1baab sub_1403b9410
 *   0x140d1bae8 sub_1402d7bd0
 *   0x140d1bb0e sub_140324c10
 *   0x140d1bb35 (indirect)
 *   0x140d1bb5d ordinal_8 (import)
 *   0x140d1bb75 ordinal_9 (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141e15aa0 (slot 93, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 93 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i64@rax class_141e15aa0__vf93(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf85 at 0x140c10b3a, through class_141d89440::vf93
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x3a8_64 */

struct s_140d1ba50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_1403b9410_0 * */
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ba50_32) == 208, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140d1ba50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ba50_33) == 33, "");

// 0x140d1ba50 class_141e15aa0__vf93 (434 bytes)
// likely: the result (heuristic)
uint64_t class_141e15aa0__vf93(struct class_141e15aa0 *this, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    uint64_t v3, v4, v10, v11, v13;
    struct s_140d1ba50_32 *v5;
    int32_t v6, v7, v8, v9;
    struct s_140d1ba50_33 *v12;

    v1 = *(ptr_u *)(this->f0x3a8_64 + 184);
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    if (v3 == 0) {
        v4 = 0x80004005;
    } else {
        v5 = (struct s_140d1ba50_32 *)this->f0x3a8_64;
        v6 = v5->f0xc8_32;
        v7 = v5->f0xcc_32;
        v8 = v6 + 1;
        v5->f0xc8_32 = v8;
        if (v8 > v7) {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 16);
            v5->f0xcc_32 = v9;
            v10 = v5->f0xc0_64;
            if (v10 != 0 || v9 >= 1) {
                v5->f0xc0_64 = sub_140324c10(v10, (uint32_t)(v9 << 4), 8) /* likely */;
            }
        }
        v11 = ((int64_t)v6 << 4) + *(uint64_u *)(this->f0x3a8_64 + 192);
        *(uint64_u *)v11 = v3;
        v12 = (struct s_140d1ba50_33 *)this->vt->vf87(this) /* likely */;
        v12->f0xc_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(((((((uint32_t)*(uint8_t *)a4 << 8) | *(uint8_t *)(a4 + 1)) << 8) | *(uint8_t *)(a4 + 2)) << 8) | *(uint8_t *)(a4 + 3)) /* likely */;
        v12->f0xa_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(((uint16_t)*(uint8_t *)(a4 + 6) << 8) | *(uint8_t *)(a4 + 7)) /* likely */;
        v13 = ((((((((*(uint8_t *)(a4 + 9) | ((uint64_t)*(uint8_t *)(a4 + 8) << 8)) << 8) | *(uint8_t *)(a4 + 10)) << 8) | *(uint8_t *)(a4 + 11)) << 8) | *(uint8_t *)(a4 + 12)) << 8) | *(uint8_t *)(a4 + 13);
        v12->f0x18_64 = (((v13 << 8) | *(uint8_t *)(a4 + 14)) << 8) | *(uint8_t *)(a4 + 15);
        v12->f0x20_8 = *(uint8_t *)(a4 + 16);
        *(ptr_u *)(v11 + 8) = v12;
        v4 = 0;
    }
    return v4;
}
