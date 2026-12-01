/* sub_141007310 @ 0x141007310
 * 382 bytes, 25 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100733a sub_1410336e0
 *   0x141007362 sub_141034890
 *   0x141007378 sub_141033700
 *   0x14100738c (indirect)
 *   0x141007399 (indirect)
 *   0x1410073af sub_141034db0
 *   0x1410073bd (indirect)
 *   0x1410073ca (indirect)
 *   0x141007434 sub_14100ac00
 *   0x14100745f (indirect)
 *   0x141007476 (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141007310(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141007310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_141007310_0 * */
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007310_0) == 176, "");

struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

struct s_141007310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007310_32) == 11, "");

struct s_141007310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007310_33) == 11, "");

// 0x141007310 sub_141007310 (382 bytes)
// likely: that there is no result (heuristic)
void sub_141007310(struct s_141007310_0 *a1, uint64_t a2, struct s_141034890_1 *a3)
{
    uint64_t r9; // = r9 at entry
    void *v1, *v4, *v8, *v11;
    uint8_t v2;
    struct s_141007310_32 *v3;
    uint64_t v5, v10;
    struct s_141007310_33 *v6;
    struct s_141007310_0 *v7;
    uint32_t v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0xa8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141007310_32 *)sub_141033640(v1 + 8, a2);
        if (v3 == NULL) {
            r9 = __clobbered_r9;
            v2 = 0;
        } else if (v3->f0xa_8 == 0) {
            r9 = __clobbered_r9;
            v2 = 0;
        } else {
            r9 = __clobbered_r9;
            v2 = 1;
        }
    }
    v4 = (void *)a1 + 176;
    v5 = sub_141034890(v4, a3, a1, (r9 & 0xffffffffffffff00) | 1) /* likely */;
    if (v5 != 0) {
        v6 = (struct s_141007310_33 *)sub_141033700(v5 + 32, (uint8_t)a2, v2);
        if (v6 != NULL) {
            v6->f0xa_8 = v2;
        }
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 0) {
        VCALL(a1, 15)(a1) /* likely */;
    }
    if (a3 == NULL) {
        sub_141034db0(v4, (uint8_t)a2, v2);
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ == 0) {
        v7 = a1;
    } else if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ == 10) {
        v7 = a1;
    } else if (a1->f0x70_64 == 0) {
        v7 = a1;
    } else {
        v7 = a1;
        while ((v7->f0x90_64 & 0x3000000000000) == 0) {
            v7 = (struct s_141007310_0 *)v7->f0x70_64;
            if (v7->f0x70_64 == 0) break;
        }
    }
    v8 = (void *)v7->f0x50_64;
    *(uint32_u *)shadow_1 = 0;
    *(uint8_t *)shadow_1 = 48;
    *(uint8_t *)&shadow_1[1] = a2;
    v9 = *(uint32_u *)shadow_1;
    if (v8 != NULL && (*(uint64_u *)v8 >> 48) & 1) {
        v10 = sub_14100ac00((void *)v7 + 64, shadow_0, v9);
        if (*(uint64_u *)v10 != v7->f0x40_64 + ((uint64_t)v7->f0x48_32 << 3)) {
            return;
        }
    }
    v11 = (void *)v7->f0x28_64;
    *(uint32_u *)shadow_1 = v9;
    if ((uint8_t)VTCALL(v11, 3)((void *)v7 + 40, shadow_1) /* likely */ != 0) {
        return;
    }
    VCALL(a1, 30)(a1, (uint32_t)a2, v2, a3) /* likely */;
    return;
}
