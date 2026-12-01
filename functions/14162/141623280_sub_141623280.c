/* sub_141623280 @ 0x141623280
 * 381 bytes, 29 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416232e0 (indirect)
 *   0x14162334e (indirect)
 *   0x14162336a sub_14162f430
 *   0x14162337b sub_1415b41e0
 *   0x1416233c3 (indirect)
 *   0x1416233e5 sub_141650390
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141623280(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141623280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141623280_16 * */
    uint64_t f0x10_64; /* struct s_141623280_16 * */
    uint64_t f0x18_64; /* struct s_141623280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623280_0) == 32, "");

struct s_141623280_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141623280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623280_16) == 48, "");

struct s_141623280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623280_32) == 144, "");

struct s_141623280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141623280_34 * */
    uint8_t _pad_0x28[96];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623280_33) == 138, "");

struct s_141623280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141623280_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623280_34) == 80, "");

struct s_141623280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[71];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623280_35) == 256, "");

// 0x141623280 sub_141623280 (381 bytes)
// likely: the result (heuristic)
uint64_t sub_141623280(struct s_141623280_0 *a1, uint8_t a2)
{
    struct s_141623280_16 *v1, *v4;
    bool v2;
    struct s_141623280_32 *v3;
    void *v5, *v15, *v17;
    struct s_141623280_35 *v6;
    uint32_t v7, v8, v10, v11, v13, v14, v16;
    uint64_t v9, v12;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_141623280_16 *)a1->f0x10_64;
    v2 = v1 != NULL;
    if (!v2 && a1->f0x8_64 == (uint64_t)v1) {
        return (uint64_t)v1;
    }
    if (!v2) {
        v1 = (struct s_141623280_16 *)a1->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (void *)v1 - 1;
    }
    v3 = (struct s_141623280_32 *)v1->f0x28_64;
    if (v3->f0x88_64 == 0) {
        VCALL(v3, 11)(v3) /* likely */;
    }
    v4 = (struct s_141623280_16 *)a1->f0x10_64;
    v5 = (void *)v3->f0x88_64;
    if (v4 == NULL) {
        v4 = (struct s_141623280_16 *)a1->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v4 & 1) != 0) {
        v4 = (void *)v4 - 1;
    }
    local_28 = 12;
    local_20 = 0;
    local_18 = (uint64_t)v4;
    if (v4 != NULL) {
        v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
    }
    v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 72);
    if (v6 == NULL) {
        v7 = 0;
        v8 = v7;
    } else {
        v9 = v6->f0xf8_64;
        VCALL(v5, 21)(v5, &local_28, 0, 0) /* likely */;
        if (v6->f0xf8_64 <= v9) {
            v8 = 0;
        } else if (a2 == 0) {
            v10 = 1;
            v8 = v10;
        } else {
            sub_14162f430(v6, 1);
            if (v6->f0xb0_8 == 0) {
                v11 = 0;
                v8 = v11;
            } else {
                sub_1415b41e0(v6);
                v12 = a1->f0x18_64 + 136;
                *(uint16_u *)v12 = *(uint16_u *)v12 | 0x20;
                v13 = 0;
                v8 = v13;
            }
        }
    }
    v14 = local_28;
    if ((uint8_t)(v14 & 0x1f) < 10) {
        return v8;
    }
    if (((uint8_t)(v14 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v15 = (void *)local_20;
        v16 = *(uint32_u *)v15;
        *(uint32_u *)v15 = v16 - 1;
        if (v16 == 1) {
            v17 = *(ptr_u *)&g_14251f348;
            VCALL(v17, 12)(v17, v15) /* likely */;
            return v8;
        }
    }
    return v8;
}
