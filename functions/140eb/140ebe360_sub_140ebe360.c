/* sub_140ebe360 @ 0x140ebe360
 * 449 bytes, 30 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebe39f sub_140f55660
 *   0x140ebe3c2 (indirect)
 *   0x140ebe3ee sub_1402d7bd0
 *   0x140ebe410 sub_140324c10
 *   0x140ebe48f (indirect)
 *   0x140ebe4b9 sub_140ebe360
 *   0x140ebe4ef (indirect)
 * structure: 20 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ebe360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebe360_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe360_2) == 16, "");

struct s_140ebe360_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ebe360_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_140ebe360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe360_1) == 208, "");

struct s_140ebe360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe360_32) == 492, "");

struct s_140ebe360_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140ebe360_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe360_33) == 144, "");

struct s_140ebe360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ebe360_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140ebe360_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe360_34) == 104, "");

struct s_140ebe360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe360_35) == 492, "");

// 0x140ebe360 sub_140ebe360 (449 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void sub_140ebe360(void *a1, struct s_140ebe360_1 *a2, struct s_140ebe360_2 *a3)
{
    bool v1;
    uint64_t v2, v5, v7, v8;
    int32_t v3, v4, v6;
    struct s_140ebe360_33 *v9;
    void *v10;
    struct s_140ebe360_34 *v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2 == NULL;
    if (!v1) {
        if ((*(uint32_u *)(a2->f0x50_64 + 488) & 0x10000) != 0) {
            v2 = a2->f0xc8_64;
            if (v2 != sub_140f55660()) {
                return;
            }
            if ((uint32_t)VCALL(a2, 91)(a2, a1 + (int32_t)a2->f0x98_32, &shadow_1) /* likely */ == 0) {
                return;
            }
            v3 = a3->f0x8_32;
            v4 = a3->f0xc_32;
            v5 = shadow_1;
            v6 = v3 + 1;
            a3->f0x8_32 = v6;
            if (v6 > v4) {
                v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v4, 8);
                a3->f0xc_32 = v7;
                v8 = a3->f0x0_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a3->f0x0_64 + ((int64_t)v3 << 3)) = v5;
            return;
        }
    }
    if (v1) {
        return;
    }
    if ((*(uint32_u *)(a2->f0x50_64 + 488) & 0x100000) == 0) {
        return;
    }
    v9 = (struct s_140ebe360_33 *)a2->f0xc8_64;
    v10 = a1 + (int32_t)a2->f0x98_32;
    if (v9 == NULL) {
        return;
    }
    v11 = (struct s_140ebe360_34 *)v9->f0x88_64;
    for (;;) {
        while (v11 != NULL) {
            if ((*(uint32_u *)(v11->f0x50_64 + 488) & 0x8000) == 0) goto continue_140ebe480;
            if (v11 == NULL) {
                return;
            }
            for (;;) {
                sub_140ebe360(v10, v11, a3) /* likely */;
                v11 = (struct s_140ebe360_34 *)v11->f0x60_64;
                if (v9 == NULL) goto L_b28;
                for (;;) {
                    while (v11 != NULL) {
                        if ((*(uint32_u *)(v11->f0x50_64 + 488) & 0x8000) != 0) goto L_b28;
                        v11 = (struct s_140ebe360_34 *)v11->f0x60_64;
                    }
                    v9 = (struct s_140ebe360_33 *)VCALL(v9, 82)(v9) /* likely */;
                    if (v9 == NULL) break;
                    v11 = (struct s_140ebe360_34 *)v9->f0x88_64;
                }
            L_b28:
                if (v11 == NULL) {
                    return;
                }
            }
        continue_140ebe480:
            v11 = (struct s_140ebe360_34 *)v11->f0x60_64;
        }
        v9 = (struct s_140ebe360_33 *)VCALL(v9, 82)(v9) /* likely */;
        if (v9 == NULL) {
            return;
        }
        v11 = (struct s_140ebe360_34 *)v9->f0x88_64;
    }
}
