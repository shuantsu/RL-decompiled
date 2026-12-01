/* sub_1403105e0 @ 0x1403105e0
 * 652 bytes, 41 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031062f (indirect)
 *   0x140310670 sub_1403078b0
 *   0x1403106b6 sub_140301ba0
 *   0x1403106ff (indirect)
 *   0x140310741 sub_140339440
 *   0x14031074d sub_14033a520
 *   0x1403107d4 sub_1403078b0
 *   0x1403107f9 sub_1403ab670
 *   0x140310840 sub_140301ba0
 * structure: 25 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3a8 g_1423de3a8 read|write 8
 * interface:
 *   signature: void sub_1403105e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403105e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403105e0_1 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403105e0_1) == 828, "");

struct s_1403105e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403105e0_0) == 308, "");

struct s_1403105e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_1403078b0_1 * */
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403105e0_32) == 216, "");

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403105e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_1403105e0_34 * */
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403105e0_33) == 216, "");

struct s_1403105e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403105e0_34) == 404, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403105e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403105e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403105e0_35) == 136, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

// 0x1403105e0 sub_1403105e0 (652 bytes)
// likely: that there is no result (heuristic)
void sub_1403105e0(struct s_1403105e0_0 *a1, struct s_1403105e0_1 *a2)
{
    void *v1, *v3, *v4, *v11, *v13, *v14, *v16;
    uint64_t v2, v8, v9, v10, v12, v21, v23, v24;
    struct s_1403105e0_32 *v5;
    struct s_1403078b0_1 *v6;
    struct s_1403105e0_1 *v7, *v17;
    struct s_1403105e0_34 *v15;
    int32_t v18;
    struct s_1403105e0_35 *v19;
    struct s_1403105e0_33 *v20;
    struct s_1403ab670_0 *v22;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;

    v1 = (void *)a1->f0x118_64;
    v2 = ((int64_t)(int32_t)a1->f0x120_32 << 4) + (uint64_t)v1;
    while ((uint64_t)v1 != v2) {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) goto continue_b12;
        if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ != 0) goto continue_b12;
        if (a2 == NULL) goto continue_b12;
        v4 = v1 + 8;
        v5 = *(ptr_u *)v4;
        v6 = (struct s_1403078b0_1 *)v5->f0xc8_64;
        v7 = a2;
        while ((void *)v7 != v6) {
            v7 = (struct s_1403105e0_1 *)v7->f0x80_64;
            if (v7 == NULL) goto continue_b12;
        }
        v8 = (int32_t)v5->f0x98_32 + *(uint64_u *)v1;
        v9 = sub_1403078b0(a1, v6);
        if (*(uint64_u *)v8 == v9) goto continue_b12;
        *(uint64_u *)v8 = v9;
        v10 = *(uint64_u *)(*(uint64_u *)v4 + 208);
        if (v10 != 0) {
            local_38 = *(uint64_u *)v1;
            local_30 = v10;
            local_28 = 0;
            local_20 = 0;
            sub_140301ba0(a1, (void *)a1 + 328, &local_38, 0);
        }
    continue_b12:
        v1 = v1 + 16;
    }
    v11 = (void *)a1->f0x128_64;
    v12 = ((int64_t)(int32_t)a1->f0x130_32 << 4) + (uint64_t)v11;
    if ((uint64_t)v11 == v12) {
        return;
    }
    do {
        v13 = *(ptr_u *)v11;
        if (v13 == NULL) goto continue_b39;
        if ((uint32_t)VCALL(v13, 14)(v13) /* likely */ != 0) goto continue_b39;
        v14 = v11 + 8;
        v15 = *(ptr_u *)(*(uint64_u *)v14 + 200);
        if (v15 == NULL || (v15->f0x190_32 & 0x4000) == 0) goto continue_b39;
        v16 = *(ptr_u *)&g_1423de3a8;
        if (v16 == NULL) {
            *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
            sub_14033a520();
            v16 = *(ptr_u *)&g_1423de3a8;
        }
        if (v15 == v16) goto continue_b39;
        if (a2 == NULL) goto continue_b39;
        v17 = a2;
        do {
            v18 = 0;
            for (;;) {
                if (v18 < 0 || v18 >= (int32_t)v17->f0x338_32) break;
                v19 = *(ptr_u *)(v17->f0x330_64 + ((int64_t)v18 << 4));
                if (v19 == NULL) goto continue_b30;
                do {
                    if ((void *)v19 != v15) goto continue_14031079b;
                    v20 = *(ptr_u *)v14;
                    v21 = (int32_t)v20->f0x98_32 + *(uint64_u *)v11;
                    v22 = (struct s_1403ab670_0 *)sub_1403078b0(a1, v20->f0xc8_64);
                    if (*(uint64_u *)v21 == (uint64_t)v22) goto continue_b39;
                    *(ptr_u *)v21 = v22;
                    if (v22 != NULL) {
                        v23 = sub_1403ab670(v22, *(uint64_u *)(*(uint64_u *)v14 + 200));
                    } else {
                        v23 = 0;
                    }
                    *(uint64_u *)(v21 + 8) = v23;
                    v24 = *(uint64_u *)(*(uint64_u *)v14 + 208);
                    if (v24 == 0) goto continue_b39;
                    local_38 = *(uint64_u *)v11;
                    local_30 = v24;
                    local_28 = 0;
                    local_20 = 0;
                    sub_140301ba0(a1, (void *)a1 + 328, &local_38, 0);
                    goto continue_b39;
                continue_14031079b:
                    v19 = (struct s_1403105e0_35 *)v19->f0x80_64;
                } while (v19 != NULL);
            continue_b30:
                v18 = v18 + 1;
            }
            v17 = (struct s_1403105e0_1 *)v17->f0x80_64;
        } while (v17 != NULL);
    continue_b39:
        v11 = v11 + 16;
    } while ((uint64_t)v11 != v12);
    return;
}
