/* sub_141025670 @ 0x141025670
 * 373 bytes, 34 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141025712 (indirect)
 *   0x141025723 (indirect)
 *   0x1410257a0 sub_1410250d0
 *   0x1410257bc sub_141024ef0
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141025670(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141025670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141025670_32 * */
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025670_0) == 128, "");

struct s_141025670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025670_32) == 108, "");

struct s_141025670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025670_33) == 13, "");

struct s_141025670_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141025670_35 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025670_34) == 12, "");

struct s_141025670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint64_t f0x8_64; /* struct s_141025670_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025670_35) == 16, "");

struct s_141025670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141025670_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025670_36) == 24, "");

// 0x141025670 sub_141025670 (373 bytes)
// likely: the result (heuristic)
int8_t sub_141025670(struct s_141025670_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    struct s_141025670_32 *v1;
    uint32_t v2, v4, v14, v19, v20;
    uint64_t v3, v5, v17, v21;
    uint8_t v6, v9, v16, v18;
    void *v7, *v8, *v11, *v15;
    struct s_141025670_34 *v10;
    struct s_141025670_35 *v12;
    struct s_141025670_36 *v13;

    v1 = (struct s_141025670_32 *)a1->f0x58_64;
    v2 = v1->f0x68_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        rdx = v1->f0x60_64 + 2;
        v4 = 0;
        v3 = 0;
        v5 = v2;
        do {
            v6 = *(uint8_t *)rdx;
            if (v6 == 0) goto continue_b5;
            v4 = v4 + 1;
            if (((v6 - 3) & 0xfd) == 0) {
                v3 = (uint32_t)v3 + 1;
            }
        continue_b5:
            rdx = rdx + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v7 = (void *)v1->f0x50_64;
    v8 = v7 + ((uint64_t)v1->f0x58_32 << 3);
    while (v7 != v8) {
        v9 = *(uint8_t *)(*(uint64_u *)v7 + 12);
        if (v9 == 5 || v9 == 3) {
            rdx = 1;
        } else {
            rdx = 0;
        }
        v7 = v7 + 8;
        v3 = (uint8_t)rdx == 0 ? (uint32_t)v3 : (uint32_t)(v3 + 1);
    }
    v10 = (struct s_141025670_34 *)VCALL(&v1->f0x18_64, 8)((void *)v1 + 24, rdx, v8, v1) /* likely */;
    v11 = (void *)(a1->f0x58_64 + 24);
    v12 = (struct s_141025670_35 *)VCALL(v11, 18)(v11) /* likely */;
    if (v10 != NULL && v12 != NULL) {
        v13 = (struct s_141025670_36 *)v12->f0x8_64;
        v14 = 0;
        while (v13 != NULL) {
            v13 = (struct s_141025670_36 *)v13->f0x10_64;
            v14 = v14 + 1;
        }
        v12 = (struct s_141025670_35 *)v10->f0x0_64;
        v15 = (void *)v12 + ((uint64_t)v10->f0x8_32 << 2);
        v16 = __clobbered_rdx;
        v17 = 0;
        while (v12 != v15) {
            v18 = v12->f0x2_8;
            if (v18 == 5 || v18 == 3) {
                v16 = 1;
            } else {
                v16 = 0;
            }
            v12 = (void *)v12 + 4;
            v17 = v16 == 0 ? (uint32_t)v17 : (uint32_t)(v17 + 1);
        }
        v3 = (uint32_t)v3 + (uint32_t)v17 * v14;
    }
    if (v4 != 0) {
        v19 = a1->f0x6c_32;
        if (v4 <= v19) {
            v12 = (struct s_141025670_35 *)(uint64_t)v19;
        } else {
            v12 = (struct s_141025670_35 *)sub_1410250d0((void *)a1 + 96, v4 - v19);
            if ((uint8_t)(uint64_t)v12 == 0) {
                return (uint64_t)v12;
            }
        }
    }
    if ((uint32_t)v3 != 0) {
        v20 = a1->f0x7c_32;
        if ((uint32_t)v3 > v20) {
            v21 = sub_141024ef0((void *)a1 + 112, (uint32_t)v3 - v20);
            return (v21 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v21 != 0);
        }
        v12 = (struct s_141025670_35 *)(uint64_t)v20;
    }
    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
}
