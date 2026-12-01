/* sub_14063f300 @ 0x14063f300
 * 577 bytes, 25 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063f347 (indirect)
 *   0x14063f369 (indirect)
 *   0x14063f38a (indirect)
 *   0x14063f3a4 (indirect)
 *   0x14063f3cf (indirect)
 *   0x14063f522 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14063f300(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063f300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14063f300_33 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063f300_0) == 60, "");

struct s_14063f300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063f300_32) == 28, "");

struct s_14063f300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14063f300_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063f300_33) == 104, "");

struct s_14063f300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063f300_34) == 108, "");

// 0x14063f300 sub_14063f300 (577 bytes)
// likely: that there is no result (heuristic)
void sub_14063f300(struct s_14063f300_0 *a1)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v8, *v10, *v13, *v16;
    uint64_t v3, v4, v5, v9, v14, v17, v18, v19, v21, v22;
    struct s_14063f300_32 *v11;
    struct s_14063f300_33 *v12;
    int32_t v15, v20, v23, v24;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x38_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 28)(v2, &shadow_0, v1 * 28, 0, 1) /* likely */;
    v3 = shadow_0;
    v4 = a1->f0x28_64;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 202)(v6, v3) /* likely */;
        v5 = shadow_0;
    }
    a1->f0x28_64 = v3;
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 228)(v7, v4) /* likely */;
        v5 = shadow_0;
    }
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 228)(v8, v5) /* likely */;
    }
    v9 = a1->f0x28_64;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    v11 = (struct s_14063f300_32 *)VCALL(v10, 29)(v10, v9, 0, a1->f0x38_32 * 28, 0) /* likely */;
    v12 = (struct s_14063f300_33 *)a1->f0x30_64;
    if (*(int32_u *)(v12->f0x60_64 + 104) < 1) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 30)(v13, a1->f0x28_64, v12) /* likely */;
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v12->f0x60_64 + 96);
        v17 = (uint64_t)v16 + v14 + 248;
        if (*(int32_u *)v17 < 1) goto continue_b13;
        v18 = v14 + 48 + (uint64_t)v16;
        v19 = 0;
        v20 = 0;
        do {
            v21 = *(uint64_u *)(v18 + 192);
            v22 = ((v21 == 0 ? v18 : 0) | v21) + v19;
            v11->f0x0_64 = *(uint64_u *)v22;
            v11->f0x8_32 = *(uint32_u *)(v22 + 8);
            v11->f0xc_8 = 255;
            v11->f0xd_8 = 127;
            v11->f0xe_8 = 127;
            v11->f0xf_8 = 128;
            v11->f0x10_8 = 127;
            v11->f0x11_8 = 127;
            v11->f0x12_8 = 255;
            v11->f0x13_8 = 255;
            v11->f0x14_64 = 0;
            v11 = (void *)v11 + 28;
            v23 = v20 + 1;
            v19 = v19 + 12;
            v20 = v23;
        } while (v20 < *(int32_u *)v17);
    continue_b13:
        v24 = v15 + 1;
        v12 = (struct s_14063f300_33 *)a1->f0x30_64;
        v14 = v14 + 344;
        v15 = v24;
    } while (v15 < *(int32_u *)(v12->f0x60_64 + 104));
    v13 = *(ptr_u *)&g_1424f43b0;
    VCALL(v13, 30)(v13, a1->f0x28_64, v12) /* likely */;
    return;
}
