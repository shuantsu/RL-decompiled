/* sub_1404a44e0 @ 0x1404a44e0
 * 473 bytes, 22 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a4535 (indirect)
 *   0x1404a455d (indirect)
 *   0x1404a45b4 (indirect)
 *   0x1404a45e7 (indirect)
 *   0x1404a4649 sub_1405757a0
 *   0x1404a4655 sub_140577a20
 *   0x1404a4693 (indirect)
 *   0x1404a46aa sub_1405d54c0
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7260 g_1424f7260 read|write 8
 * interface:
 *   signature: void sub_1404a44e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a44e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404a44e0_32 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[192];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint32_t f0x154_32;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a44e0_0) == 352, "");

struct s_1404a44e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a44e0_1) == 48, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404a44e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404a44e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a44e0_32) == 136, "");

// 0x1404a44e0 sub_1404a44e0 (473 bytes)
// likely: that there is no result (heuristic)
void sub_1404a44e0(struct s_1404a44e0_0 *a1, struct s_1404a44e0_1 *a2)
{
    uint32_t v1, v7, v16;
    void *v2, *v5, *v8, *v10, *v11, *v17, *v19;
    uint64_t v3, v4, v6, v9, v12, v15;
    float v13, v14;
    struct s_1404a44e0_32 *v18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x150_32;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v2 = (void *)a2->f0x28_64;
    v3 = a2->f0x20_64;
    shadow_1 = v1;
    v4 = *(uint8_t *)v2;
    a2->f0x28_64 = (uint64_t)v2 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(v3, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v7 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v7 & 2) != 0) {
        shadow_0 = a1->f0x154_32;
    }
    shadow_3 = a1->f0x158_64;
    *(uint32_u *)&g_1423b0d1c = v7 & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        v12 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v12, a2, 0) /* likely */;
    }
    v13 = a1->f0x150_f32;
    v14 = as_f32(shadow_1);
    v15 = shadow_3;
    v16 = shadow_0;
    if (!f32_unordered(v13, v14) && !f32_lessgreater(v13, v14) && a1->f0x154_32 == v16 && a1->f0x158_64 == v15) {
        return;
    }
    a1->f0x150_f32 = v14;
    a1->f0x154_32 = v16;
    if (a1->f0x158_64 == v15) {
        v17 = *(ptr_u *)&g_1424f7260;
        if (v17 == NULL) {
            *(uint64_u *)&g_1424f7260 = sub_1405757a0(u"Engine");
            sub_140577a20();
            v17 = *(ptr_u *)&g_1424f7260;
            if (v17 == NULL) goto L_b17;
        }
        v18 = (struct s_1404a44e0_32 *)a1->f0x50_64;
        while (v18 != NULL) {
            if (v18 == v17) goto L_b17;
            v18 = (struct s_1404a44e0_32 *)v18->f0x80_64;
        }
        v19 = (void *)a1->f0x88_64;
        if (v19 == NULL) {
            return;
        }
        VCALL(v19, 7)(v19, a1) /* likely */;
        return;
    }
L_b17:
    a1->f0x158_64 = v15;
    sub_1405d54c0(a1);
    return;
}
