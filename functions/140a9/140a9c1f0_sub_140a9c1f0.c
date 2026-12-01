/* sub_140a9c1f0 @ 0x140a9c1f0
 * 661 bytes, 21 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9c249 sub_140a8b760
 *   0x140a9c264 sub_140a5b150
 *   0x140a9c29c (indirect)
 *   0x140a9c338 (indirect)
 *   0x140a9c34b (indirect)
 *   0x140a9c362 (indirect)
 *   0x140a9c37a (indirect)
 *   0x140a9c3e5 sub_140a99ea0
 *   0x140a9c418 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a9c1f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9c1f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[52];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[32];
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c1f0_1) == 338, "");

struct s_140a9c1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[164];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c1f0_0) == 332, "");

struct s_140a9c1f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c1f0_2) == 12, "");

struct s_140a9c1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c1f0_32) == 312, "");

struct s_140a9c1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[1144];
    uint64_t f0x4f0_64;
    uint8_t _pad_0x4f8[12];
    uint8_t f0x504_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c1f0_33) == 1285, "");

// 0x140a9c1f0 sub_140a9c1f0 (661 bytes)
// likely: that there is no result (heuristic)
void sub_140a9c1f0(struct s_140a9c1f0_0 *a1, struct s_140a9c1f0_1 *a2, struct s_140a9c1f0_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v7, v11, v15, v16, v17;
    void *v2, *v5, *v8, *v9, *v10, *v12, *v13, *v14, *v18, *v19, *v20, *v23, *v26;
    uint64_t v3, v6, v24;
    struct s_140a9c1f0_32 *v4;
    int32_t v21, v25, v27;
    struct s_140a9c1f0_33 *v22;
    uint32_t local_88;

    v1 = a5;
    if (((a2->f0x130_8 & 0x40) == 0 || v1 == 0) && a2->f0x151_8 == 1) {
        local_88 = 0;
        sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
        v2 = NULL;
    } else {
        v3 = sub_140a5b150(a1->f0x98_64 + 1392, a2->f0xf8_32);
        v4 = *(ptr_u *)&g_142506988;
        v5 = *(ptr_u *)&g_1424f43b0;
        v6 = ((uint64_t)((uint32_t)v3 + 1 > 1) + 25) << 5;
        VCALL(v5, 153)(v5, *(uint64_u *)((void *)v4 + v6 + 16), v4->f0x130_64, v6) /* likely */;
        v2 = NULL;
    }
    v7 = (uint32_t)(uint64_t)v2;
    if ((int32_t)a1->f0xa0_32 < 1) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 156)(v8, 15) /* likely */; return;
    }
    v9 = v2;
    v10 = v2;
    v11 = v7;
    v12 = v2;
    do {
        v13 = v9 + a1->f0x98_64;
        v14 = *(ptr_u *)&g_1424f43b0;
        v15 = *(uint32_u *)(v13 + 132);
        v16 = *(uint32_u *)(v13 + 128);
        v17 = *(uint32_u *)(v13 + 136) + v16;
        VCALL(v14, 93)(v14, v16, v15, v17, v17, *(uint32_u *)(v13 + 140) + v15, 0x3f800000) /* likely */;
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 144)(v18, v13) /* likely */;
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 119)(v19, v13 + 4640) /* likely */;
        if (a1->f0x148_32 == 0) {
            VCALL(a2, 20)(a2, v13) /* likely */;
        }
        if ((int32_t)a3->f0x8_32 < 1) goto continue_b18;
        v20 = v2;
        v21 = v7;
        do {
            v22 = *(ptr_u *)(v20 + a3->f0x0_64);
            if ((v22->f0x504_8 & 1) == 0) goto continue_b16;
            v23 = (void *)v22->f0x70_64;
            if (v23 != NULL && v23 != v13) goto continue_b16;
            v24 = v22->f0x4f0_64;
            if (*(float_u *)(v10 + ((v24 == 0 ? (uint64_t)v22 + 1256 : (uint64_t)v2) | v24)) > 0.00390625f) {
                sub_140a99ea0(v22, v11, v13, a4, v1);
            }
        continue_b16:
            v25 = v21 + 1;
            v20 = v20 + 8;
            v21 = v25;
        } while (v21 < (int32_t)a3->f0x8_32);
    continue_b18:
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 94)(v26, 0, 0, 0, (uint32_t)(uint64_t)v2, (uint32_t)(uint64_t)v2) /* likely */;
        v27 = v11 + 1;
        v9 = v12 + 5248;
        v10 = v10 + 4;
        v11 = v27;
        v12 = v9;
    } while ((int32_t)v11 < (int32_t)a1->f0xa0_32);
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 156)(v8, 15) /* likely */; return;
}
