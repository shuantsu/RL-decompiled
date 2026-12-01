/* sub_140df5f60 @ 0x140df5f60
 * 295 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df5f88 sub_1405b75e0
 *   0x140df5f94 sub_1405bb330
 *   0x140df5fd1 (indirect)
 *   0x140df5ffc (indirect)
 *   0x140df600c sub_14094d1d0
 *   0x140df6026 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140df5f60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df5f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5f60_1) == 48, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df5f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140df5f60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5f60_32) == 1608, "");

struct s_140df5f60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_140df5f60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5f60_33) == 672, "");

struct s_140df5f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140df5f60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5f60_34) == 88, "");

struct s_140df5f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140df5f60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5f60_35) == 136, "");

// 0x140df5f60 sub_140df5f60 (295 bytes)
// likely: that there is no result (heuristic)
void sub_140df5f60(uint64_t a1, struct s_140df5f60_1 *a2, void *a3)
{
    uint64_t v1, v3, v6;
    void *v2, *v4, *v5, *v7;
    struct s_140df5f60_33 *v8;
    struct s_140df5f60_34 *v9;
    struct s_140df5f60_35 *v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)&g_1424f7c98;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
        sub_1405bb330();
        v1 = *(uint64_u *)&g_1424f7c98;
    }
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_1 = v1;
    v2 = (void *)a2->f0x28_64;
    v3 = *(uint8_t *)v2;
    a2->f0x28_64 = (uint64_t)v2 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (void *)shadow_1;
    v8 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
    if (v8 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    do {
        v9 = (struct s_140df5f60_34 *)VCALL(v8, 179)(v8) /* likely */;
        if (v9 == NULL) goto continue_140df6051;
        if (v7 == NULL) {
            *(ptr_u *)a3 = v9;
            return;
        }
        v10 = (struct s_140df5f60_35 *)v9->f0x50_64;
        if (v10 == NULL) goto continue_140df6051;
        while (v10 != v7) {
            v10 = (struct s_140df5f60_35 *)v10->f0x80_64;
            if (v10 == NULL) goto continue_140df6051;
        }
        *(ptr_u *)a3 = v9;
        return;
    continue_140df6051:
        v8 = (struct s_140df5f60_33 *)v8->f0x298_64;
    } while (v8 != NULL);
    *(uint64_u *)a3 = 0;
    return;
}
