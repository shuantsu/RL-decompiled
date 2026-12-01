/* sub_141002630 @ 0x141002630
 * 347 bytes, 20 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100265e sub_141034890
 *   0x141002674 sub_141033700
 *   0x141002688 (indirect)
 *   0x141002695 (indirect)
 *   0x1410026ab sub_141034db0
 *   0x1410026b9 (indirect)
 *   0x1410026c6 (indirect)
 *   0x141002731 sub_14100ac00
 *   0x14100275c (indirect)
 *   0x141002773 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141002630(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

struct s_141002630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_141002630_0 * */
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002630_0) == 152, "");

struct s_141002630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002630_32) == 11, "");

// 0x141002630 sub_141002630 (347 bytes)
// likely: that there is no result (heuristic)
void sub_141002630(struct s_141002630_0 *a1, uint32_t a2, uint8_t a3, struct s_141034890_1 *a4)
{
    void *v1, *v5, *v8;
    uint64_t v2, v7;
    struct s_141002630_32 *v3;
    struct s_141002630_0 *v4;
    uint32_t v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = (void *)a1 + 176;
    v2 = sub_141034890(v1, a4, a1, ((uint64_t)a4 & 0xffffffffffffff00) | 1) /* likely */;
    if (v2 != 0) {
        v3 = (struct s_141002630_32 *)sub_141033700(v2 + 32, (uint8_t)a2, a3);
        if (v3 != NULL) {
            v3->f0xa_8 = a3;
        }
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 0) {
        VCALL(a1, 15)(a1) /* likely */;
    }
    if (a4 == NULL) {
        sub_141034db0(v1, (uint8_t)a2, a3);
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ == 0) {
        v4 = a1;
    } else if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ == 10) {
        v4 = a1;
    } else if (a1->f0x70_64 == 0) {
        v4 = a1;
    } else {
        v4 = a1;
        while ((v4->f0x90_64 & 0x3000000000000) == 0) {
            v4 = (struct s_141002630_0 *)v4->f0x70_64;
            if (v4->f0x70_64 == 0) break;
        }
    }
    v5 = (void *)v4->f0x50_64;
    *(uint32_u *)shadow_1 = 0;
    *(uint8_t *)shadow_1 = 48;
    *(uint8_t *)&shadow_1[1] = a2;
    v6 = *(uint32_u *)shadow_1;
    if (v5 != NULL && (*(uint64_u *)v5 >> 48) & 1) {
        v7 = sub_14100ac00((void *)v4 + 64, shadow_0, v6);
        if (*(uint64_u *)v7 != v4->f0x40_64 + ((uint64_t)v4->f0x48_32 << 3)) {
            return;
        }
    }
    v8 = (void *)v4->f0x28_64;
    *(uint32_u *)shadow_1 = v6;
    if ((uint8_t)VTCALL(v8, 3)((void *)v4 + 40, shadow_1) /* likely */ != 0) {
        return;
    }
    VCALL(a1, 30)(a1, a2, a3, a4) /* likely */;
    return;
}
