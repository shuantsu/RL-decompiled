/* sub_140920650 @ 0x140920650
 * 388 bytes, 13 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409206a6 (indirect)
 *   0x1409206c8 (indirect)
 *   0x1409206e9 (indirect)
 *   0x140920703 (indirect)
 *   0x140920723 (indirect)
 *   0x1409207b1 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140920650(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140920650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* struct s_140920650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920650_0) == 64, "");

struct s_140920650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920650_32) == 312, "");

struct s_140920650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920650_33) == 88, "");

// 0x140920650 sub_140920650 (388 bytes)
// likely: that there is no result (heuristic)
void sub_140920650(struct s_140920650_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2, *v7, *v8, *v9, *v10, *v11, *v13, *v15;
    uint32_t v12, v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 304) + ((int64_t)(int32_t)a1->f0x34_32 << 3)) + 84;
    v2 = *(ptr_u *)&g_1424f43b0;
    v3 = *(uint32_u *)v1 << 4;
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
    if (*(uint32_u *)v1 != 0) {
        v12 = 0;
        do {
            v13 = v11 + ((uint64_t)v12 << 4);
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(v13 + 8) = 0;
            *(uint8_t *)(v13 + 12) = 127;
            *(uint8_t *)(v13 + 13) = 127;
            *(uint8_t *)(v13 + 14) = 127;
            *(uint8_t *)(v13 + 15) = 128;
            v14 = v12 + 1;
            v12 = v14;
        } while (v12 < *(uint32_u *)v1);
    }
    v15 = *(ptr_u *)&g_1424f43b0;
    VCALL(v15, 30)(v15, a1->f0x28_64, v11) /* likely */;
    a1->f0x30_32 = 0;
    return;
}
