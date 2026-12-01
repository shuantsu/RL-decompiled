/* sub_141840640 @ 0x141840640
 * 551 bytes, 7 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141840672 sub_1417a7750
 *   0x1418406b6 (indirect)
 *   0x1418406d8 (indirect)
 *   0x1418406e3 sub_1409c4930
 *   0x1418407fc (indirect)
 *   0x141840808 (indirect)
 *   0x141840819 (indirect)
 *   0x14184082f (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141840640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141840640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840640_1) == 140, "");

struct s_141840640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840640_0) == 56, "");

struct s_141840640_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840640_32) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

// 0x141840640 sub_141840640 (551 bytes)
// likely: that there is no result (heuristic)
void sub_141840640(struct s_141840640_0 *a1, struct s_141840640_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v7, *v10, *v11, *v13, *v14, *v15, *v29, *v30, *v31, *v32;
    uint32_t v2, v8, v9, v12;
    uint64_t v4;
    struct s_141840640_32 *v6;
    float v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27;
    uint128_t v25;
    int32_t v28;
    uint8_t local_88[12];
    uint8_t local_7c[20];
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;

    a2->f0x78_64 = a3;
    a2->f0x80_64 = sub_1417a7750(a1);
    v1 = (void *)a2 + 16;
    v2 = 0;
    v3 = (void *)a2 + 36;
    do {
        *(uint64_u *)v1 = *(uint64_u *)((void *)a1 - (uint64_t)a2 + (uint64_t)v1 + 16);
        v4 = v2;
        v5 = (void *)a1->f0x30_64;
        v6 = (struct s_141840640_32 *)VCALL(v5, 14)(v5, local_88, v4) /* likely */;
        *(uint32_u *)(v3 + 44) = v6->f0x0_32;
        *(uint32_u *)(v3 + 48) = v6->f0x4_32;
        *(uint32_u *)(v3 + 52) = v6->f0x8_32;
        v7 = (void *)a1->f0x30_64;
        sub_1409c4930(&local_68, VCALL(v7, 15)(v7, local_7c, v4) /* likely */);
        v8 = local_68;
        *(uint32_u *)v3 = local_5c;
        v9 = local_60;
        v10 = v3 - 4;
        *(uint32_u *)v10 = v8;
        v11 = v3 + 4;
        *(uint32_u *)v11 = local_50;
        v12 = local_54;
        v13 = v3 + 20;
        *(uint32_u *)v13 = v9;
        v14 = v3 + 28;
        *(uint32_u *)v14 = local_48;
        v15 = v3 + 24;
        *(uint32_u *)v15 = v12;
        v16 = *(float_u *)v3;
        v17 = *(float_u *)v10;
        v18 = *(float_u *)v11;
        v19 = f32_sqrt(v17 * v17 + v16 * v16 + v18 * v18);
        if (f32_lessgreater(v19, 0.0f)) {
            v20 = 1.0f / v19;
            *(float_u *)v10 = v17 * v20;
            *(float_u *)v3 = v16 * v20;
            *(float_u *)v11 = v18 * v20;
        }
        v21 = *(float_u *)v15;
        v22 = *(float_u *)v13;
        v23 = *(float_u *)v14;
        v24 = f32_sqrt(v22 * v22 + v21 * v21 + v23 * v23);
        if (!f32_lessgreater(v24, 0.0f)) {
            v25 = (uint128_t)as_u32(v22);
        } else {
            v26 = 1.0f / v24;
            v27 = v22 * v26;
            *(float_u *)v13 = v27;
            *(float_u *)v15 = v21 * v26;
            *(float_u *)v14 = v23 * v26;
            v25 = (uint128_t)as_u32(v27);
        }
        v28 = v2 + 1;
        v1 = v1 + 8;
        v2 = v28;
        v3 = v3 + 12;
    } while ((int32_t)v2 < 2);
    v29 = (void *)a1->f0x30_64;
    VCALL(v29, 19)(v29, (void *)a2 + 104, (void *)a2 + 108, v25) /* likely */;
    v30 = (void *)a1->f0x30_64;
    a2->f0x70_32 = (uint32_t)VCALL(v30, 23)(v30) /* likely */;
    v31 = (void *)a1->f0x30_64;
    a2->f0x74_32 = (uint8_t)VCALL(v31, 25)(v31) /* likely */ != 0;
    v32 = (void *)a1->f0x30_64;
    a2->f0x88_32 = (uint32_t)VCALL(v32, 30)(v32) /* likely */;
    return;
}
