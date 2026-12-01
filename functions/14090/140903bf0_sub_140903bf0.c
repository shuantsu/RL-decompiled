/* sub_140903bf0 @ 0x140903bf0
 * 360 bytes, 15 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140903c27 (indirect)
 *   0x140903c88 (indirect)
 *   0x140903c98 sub_140548830
 *   0x140903cb2 (indirect)
 *   0x140903cd3 (indirect)
 *   0x140903cfd (indirect)
 *   0x140903d1b (indirect)
 *   0x140903d39 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140903bf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140903bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_140903bf0_32 * */
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903bf0_0) == 65, "");

struct s_140903bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[384];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[172];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[11];
    uint8_t f0x374_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903bf0_32) == 885, "");

struct s_140903bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903bf0_33) == 80, "");

// 0x140903bf0 sub_140903bf0 (360 bytes)
// likely: that there is no result (heuristic)
void sub_140903bf0(struct s_140903bf0_0 *a1)
{
    uint64_t v1, v5, v10;
    void *v2, *v4, *v9, *v11, *v12, *v13, *v15, *v18, *v20;
    struct s_140903bf0_33 *v3;
    uint8_t v6;
    struct s_140903bf0_32 *v7;
    bool v8;
    uint32_t v14, v16, v17, v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (int32_t)a1->f0x30_32;
    v2 = *(ptr_u *)(a1->f0x38_64 + 304);
    v3 = *(ptr_u *)(v2 + (v1 << 3));
    v4 = (void *)v3->f0x48_64;
    v5 = VCALL(v4, 12)(v4, v2, v1) /* likely */;
    v6 = v3->f0x44_8;
    a1->f0x40_8 = v6;
    v7 = (struct s_140903bf0_32 *)a1->f0x38_64;
    if ((v7->f0x368_8 & 1) == 0 && (v7->f0x374_8 & 1) == 0) {
        return;
    }
    v8 = (uint32_t)v5 == 0;
    if (v8 || v7->f0x2b8_32 != 0) {
        return;
    }
    v9 = *(ptr_u *)&g_1424f43b0;
    VCALL(v9, 23)(v9, &shadow_0, v6, v6 * (uint32_t)v5, 0, 2) /* likely */;
    sub_140548830((void *)a1 + 40, &shadow_0);
    v10 = shadow_0;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 229)(v11, v10) /* likely */;
    }
    v12 = *(ptr_u *)&g_1424f43b0;
    v13 = (void *)VCALL(v12, 26)(v12, a1->f0x28_64, 0, a1->f0x40_8 * (uint32_t)v5) /* likely */;
    if (a1->f0x40_8 != 4) {
        if (!v8) {
            v14 = 0;
            do {
                v15 = (void *)v3->f0x48_64;
                *(uint16_u *)v13 = (uint16_t)VCALL(v15, 14)(v15, v14) /* likely */;
                v16 = v14 + 1;
                v14 = v16;
                v13 = v13 + 2;
            } while (v14 < (uint32_t)v5);
        }
    } else if (!v8) {
        v17 = 0;
        do {
            v18 = (void *)v3->f0x48_64;
            *(uint32_u *)v13 = (uint32_t)VCALL(v18, 14)(v18, v17) /* likely */;
            v19 = v17 + 1;
            v17 = v19;
            v13 = v13 + 4;
        } while (v17 < (uint32_t)v5);
    }
    v20 = *(ptr_u *)&g_1424f43b0;
    VCALL(v20, 27)(v20, a1->f0x28_64) /* likely */;
    return;
}
