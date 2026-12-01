/* sub_140903d60 @ 0x140903d60
 * 445 bytes, 17 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140903dd3 (indirect)
 *   0x140903df5 (indirect)
 *   0x140903e16 (indirect)
 *   0x140903e30 (indirect)
 *   0x140903e4f (indirect)
 *   0x140903eb8 sub_1406d6040
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140903d60(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140903d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_140903d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903d60_0) == 64, "");

struct s_140903d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[384];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[172];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[7];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903d60_32) == 884, "");

struct s_140903d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[76];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903d60_33) == 204, "");

struct s_140903d60_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903d60_34) == 12, "");

// 0x140903d60 sub_140903d60 (445 bytes)
// likely: that there is no result (heuristic)
void sub_140903d60(struct s_140903d60_0 *a1)
{
    struct s_140903d60_32 *v1;
    struct s_140903d60_33 *v2;
    uint32_t v3, v15, v18, v21;
    void *v4, *v9, *v10, *v11, *v12, *v14, *v19;
    uint64_t v5, v6, v7, v8, v13, v17, v20;
    struct s_140903d60_34 *v16;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140903d60_32 *)a1->f0x38_64;
    v2 = *(ptr_u *)(v1->f0x130_64 + ((int64_t)(int32_t)a1->f0x30_32 << 3));
    if ((v1->f0x368_8 & 1) == 0 || v1->f0x2b8_32 != 0) {
        v3 = v2->f0x54_32;
    } else {
        v3 = v1->f0x370_32 + v2->f0x54_32;
    }
    v4 = *(ptr_u *)&g_1424f43b0;
    v5 = v3 * 28;
    VCALL(v4, 28)(v4, shadow_0, v5, 0, 2) /* likely */;
    v6 = *(uint64_u *)shadow_0;
    v7 = a1->f0x28_64;
    if (v6 == 0) {
        v8 = v6;
    } else {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 202)(v9, v6) /* likely */;
        v8 = *(uint64_u *)shadow_0;
    }
    a1->f0x28_64 = v6;
    if (v7 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 228)(v10, v7) /* likely */;
        v8 = *(uint64_u *)shadow_0;
    }
    if (v8 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 228)(v11, v8) /* likely */;
    }
    v12 = *(ptr_u *)&g_1424f43b0;
    v13 = VCALL(v12, 29)(v12, a1->f0x28_64, 0, v5, 0) /* likely */;
    if (v2->f0x54_32 == 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 30)(v14, a1->f0x28_64) /* likely */; return;
    }
    v15 = 0;
    v16 = (struct s_140903d60_34 *)(v13 + 16);
    do {
        v17 = v15 * v2->f0xc8_32 + v2->f0xc0_64;
        v18 = *(uint32_u *)(v17 + 24);
        *(uint64_u *)((void *)v16 - 16) = *(uint64_u *)(v17 + 16);
        *(uint32_u *)((void *)v16 - 8) = v18;
        *(uint32_u *)((void *)v16 - 4) = *(uint32_u *)v17;
        v16->f0x0_32 = *(uint32_u *)(v17 + 4);
        v19 = (void *)v2->f0xc0_64;
        v20 = v2->f0xc8_32 * v15;
        if (v2->f0xa4_32 != 0) {
            *(uint64_u *)shadow_0 = *(uint64_u *)(v19 + v20 + 28);
        } else {
            sub_1406d6040(v19 + 28 + v20, shadow_0);
        }
        v16->f0x4_32 = *(uint32_u *)shadow_0;
        v16->f0x8_32 = *(uint32_u *)&shadow_0[4];
        v21 = v15 + 1;
        v15 = v21;
        v16 = (void *)v16 + 28;
    } while (v15 < v2->f0x54_32);
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 30)(v14, a1->f0x28_64) /* likely */; return;
}
