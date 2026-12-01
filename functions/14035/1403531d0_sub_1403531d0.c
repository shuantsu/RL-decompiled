/* sub_1403531d0 @ 0x1403531d0
 * 539 bytes, 31 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140353212 (indirect)
 *   0x140353238 (indirect)
 *   0x14035325e (indirect)
 *   0x140353289 (indirect)
 *   0x1403532df (indirect)
 *   0x140353321 sub_1403a6150
 *   0x14035335f (indirect)
 *   0x1403533a5 sub_14036bb80
 * structure: 17 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403531d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403531d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403531d0_1) == 48, "");

struct s_1403531d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403531d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403531d0_0) == 88, "");

struct s_1403531d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403531d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403531d0_32) == 144, "");

struct s_1403531d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1403531d0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403531d0_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_14036bb80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403531d0_33) == 208, "");

struct s_1403531d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403531d0_34) == 492, "");

struct s_1403531d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403531d0_35) == 8, "");

struct s_14036bb80_0; /* likely: accessed elsewhere (types.h) */

struct s_1403531d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403531d0_37 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403531d0_36) == 156, "");

struct s_1403531d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403531d0_37) == 492, "");

// 0x1403531d0 sub_1403531d0 (539 bytes)
// likely: that there is no result (heuristic)
void sub_1403531d0(struct s_1403531d0_0 *a1, struct s_1403531d0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint64_t v2, v3, v5, v7, v10, v12;
    struct s_1403531d0_32 *v11;
    struct s_1403531d0_33 *v13;
    struct s_1403531d0_35 *v14;
    struct s_1403531d0_36 *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_2) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = (struct s_1403531d0_32 *)a1->f0x50_64;
    v12 = shadow_0;
    if (v11 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v13 = (struct s_1403531d0_33 *)v11->f0x88_64;
    for (;;) {
        while (v13 != NULL) {
            if ((*(uint32_u *)(v13->f0x50_64 + 488) & 0x100000) == 0) goto continue_1403532d0;
            if (v13 == NULL) {
                *(uint64_u *)a3 = 0;
                return;
            }
            for (;;) {
                if (v13->f0x38_32 == -1) {
                    v14 = (struct s_1403531d0_35 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
                } else {
                    v14 = (void *)v13 + 72;
                }
                if (v14->f0x0_64 == v12) {
                    if (v13 == NULL) {
                        *(uint64_u *)a3 = 0;
                        return;
                    }
                    v15 = (struct s_1403531d0_36 *)sub_14036bb80(v13->f0xc8_64, shadow_1);
                    if (v15 == NULL || (*(uint32_u *)(v15->f0x50_64 + 488) & 0x10000) == 0) {
                        *(uint64_u *)a3 = 0;
                        return;
                    }
                    *(uint64_u *)a3 = *(uint64_u *)((void *)a1 + (int32_t)v13->f0x98_32 + (int32_t)v15->f0x98_32);
                    return;
                }
                v13 = (struct s_1403531d0_33 *)v13->f0x60_64;
                if (v11 == NULL) goto L_b23;
                for (;;) {
                    while (v13 != NULL) {
                        if ((*(uint32_u *)(v13->f0x50_64 + 488) & 0x100000) != 0) goto L_b23;
                        v13 = (struct s_1403531d0_33 *)v13->f0x60_64;
                    }
                    v11 = (struct s_1403531d0_32 *)VCALL(v11, 82)(v11) /* likely */;
                    if (v11 == NULL) break;
                    v13 = (struct s_1403531d0_33 *)v11->f0x88_64;
                }
            L_b23:
                if (v13 == NULL) {
                    *(uint64_u *)a3 = 0;
                    return;
                }
            }
        continue_1403532d0:
            v13 = (struct s_1403531d0_33 *)v13->f0x60_64;
        }
        v11 = (struct s_1403531d0_32 *)VCALL(v11, 82)(v11) /* likely */;
        if (v11 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v13 = (struct s_1403531d0_33 *)v11->f0x88_64;
    }
}
