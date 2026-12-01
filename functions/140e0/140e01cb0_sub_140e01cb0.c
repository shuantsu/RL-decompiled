/* sub_140e01cb0 @ 0x140e01cb0
 * 319 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e01cf5 (indirect)
 *   0x140e01d1b (indirect)
 *   0x140e01d46 (indirect)
 *   0x140e01d6a sub_1405efd00
 *   0x140e01d76 sub_1405f4100
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fa030 g_1424fa030 read|write 8
 * interface:
 *   signature: void sub_140e01cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e01cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01cb0_1) == 48, "");

struct s_140e01cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01cb0_0) == 644, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e01cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e01cb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01cb0_32) == 88, "");

struct s_140e01cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e01cb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01cb0_33) == 136, "");

// 0x140e01cb0 sub_140e01cb0 (319 bytes)
// likely: that there is no result (heuristic)
void sub_140e01cb0(struct s_140e01cb0_0 *a1, struct s_140e01cb0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v9, *v11;
    uint64_t v2, v3, v5, v8, v10;
    int32_t v12, v15;
    struct s_140e01cb0_32 *v13;
    struct s_140e01cb0_33 *v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = (void *)shadow_1;
    v10 = shadow_0;
    if (v9 == NULL) {
        v9 = *(ptr_u *)&g_1424fa030;
        if (v9 == NULL) {
            *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
            sub_1405f4100();
            v9 = *(ptr_u *)&g_1424fa030;
        }
    }
    if ((int32_t)a1->f0x280_32 < 1) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v11 = (void *)a1->f0x278_64;
    v12 = 0;
    do {
        if (*(uint64_u *)v11 != v10) goto continue_b13;
        v13 = *(ptr_u *)(v11 + 48);
        if (v13 == NULL) goto continue_b13;
        if (v9 != NULL) {
            v14 = (struct s_140e01cb0_33 *)v13->f0x50_64;
            if (v14 == NULL) goto continue_b13;
            while (v14 != v9) {
                v14 = (struct s_140e01cb0_33 *)v14->f0x80_64;
                if (v14 == NULL) goto continue_b13;
            }
        }
        *(ptr_u *)a3 = v13;
        return;
    continue_b13:
        v15 = v12 + 1;
        v11 = v11 + 304;
        v12 = v15;
    } while (v12 < (int32_t)a1->f0x280_32);
    *(uint64_u *)a3 = 0;
    return;
}
