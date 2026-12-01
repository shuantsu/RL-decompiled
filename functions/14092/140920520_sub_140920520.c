/* sub_140920520 @ 0x140920520
 * 304 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092056d (indirect)
 *   0x14092058f (indirect)
 *   0x1409205b0 (indirect)
 *   0x1409205ca (indirect)
 *   0x1409205ed (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140920520(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140920520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_140920520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920520_0) == 64, "");

struct s_140920520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920520_32) == 312, "");

struct s_140920520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920520_33) == 204, "");

struct s_140920520_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920520_34) == 8, "");

// 0x140920520 sub_140920520 (304 bytes)
// likely: that there is no result (heuristic)
void sub_140920520(struct s_140920520_0 *a1)
{
    struct s_140920520_33 *v1;
    void *v2, *v7, *v8, *v9, *v10, *v11, *v13, *v17;
    uint64_t v3, v4, v5, v6, v14, v16;
    uint32_t v12;
    struct s_140920520_34 *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x38_64 + 304) + ((int64_t)(int32_t)a1->f0x30_32 << 3));
    v2 = *(ptr_u *)&g_1424f43b0;
    v3 = v1->f0x54_32 << 3;
    VCALL(v2, 28)(v2, &shadow_0, v3, 0, 4) /* likely */;
    v4 = shadow_0;
    v5 = a1->f0x28_64;
    if (v4 == 0) {
        v6 = v4;
    } else {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 202)(v7, v4) /* likely */;
        v6 = shadow_0;
    }
    a1->f0x28_64 = v4;
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 228)(v8, v5) /* likely */;
        v6 = shadow_0;
    }
    if (v6 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 228)(v9, v6) /* likely */;
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    v11 = (void *)VCALL(v10, 29)(v10, a1->f0x28_64, 0, v3, 0) /* likely */;
    v12 = v1->f0x54_32;
    v13 = (void *)v1->f0xc0_64;
    if (v12 != 0) {
        v14 = (int32_t)v1->f0xc8_32;
        v15 = v13 + 8;
        v16 = v12;
        do {
            *(uint32_u *)v11 = v15->f0x4_32;
            *(uint32_u *)(v11 + 4) = v15->f0x0_32;
            v15 = (void *)v15 + v14;
            v11 = v11 + 8;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    v17 = *(ptr_u *)&g_1424f43b0;
    VCALL(v17, 30)(v17, a1->f0x28_64) /* likely */; return;
}
