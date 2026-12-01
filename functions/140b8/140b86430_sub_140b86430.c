/* sub_140b86430 @ 0x140b86430
 * 534 bytes, 30 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b864e6 (indirect)
 *   0x140b8657e (indirect)
 *   0x140b865ab sub_1404faa30
 *   0x140b865b6 (indirect)
 * structure: 19 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * interface:
 *   signature: void sub_140b86430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b86430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint8_t _pad_0x294[68];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[44];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b86430_0) == 796, "");

struct s_140b86430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b86430_32) == 108, "");

struct s_140b86430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b86430_33) == 192, "");

struct s_140b86430_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[552];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[4];
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b86430_34) == 572, "");

struct s_140b86430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b86430_35) == 192, "");

// 0x140b86430 sub_140b86430 (534 bytes)
// likely: that there is no result (heuristic)
void sub_140b86430(struct s_140b86430_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v6, v8, v11, v15, v16;
    int32_t v2, v3, v7, v12, v14, v19, v20, v21;
    struct s_140b86430_32 *v5;
    struct s_140b86430_33 *v9;
    void *v10, *v18;
    struct s_140b86430_34 *v13;
    struct s_140b86430_35 *v17;

    if (a1->f0x318_32 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    if ((int32_t)a1->f0x290_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x288_64 + v1 + 16);
        if (v5 == NULL) goto continue_b27;
        if ((int32_t)v5->f0x68_32 < 1) goto continue_b27;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v5->f0x60_64 + 80);
            if (v9 == NULL) goto continue_b25;
            v10 = (void *)v9->f0xb8_64;
            if (v10 == NULL) goto continue_b25;
            if (VCALL(v10, 95)(v10) /* likely */ != a2 || (int32_t)a1->f0x318_32 < 1) goto continue_b25;
            v11 = 0;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + a1->f0x310_64);
                if (v13 == NULL) goto continue_b24;
                if ((int32_t)v13->f0x238_32 < 1) goto continue_b24;
                v14 = 0;
                v15 = 0;
                do {
                    if ((v13->f0x230_32 & (uint32_t)((uint64_t)1 << ((uint8_t)v14 & 0x3f))) == 0 || v14 >= (int32_t)a1->f0x2e0_32) goto continue_b21;
                    v16 = a1->f0x2d8_64 + v15;
                    if (v16 == 0) goto continue_b21;
                    v17 = *(ptr_u *)(v16 + 56);
                    if (v17 == NULL) goto continue_b21;
                    v18 = (void *)v17->f0xb8_64;
                    if (v18 == NULL) goto continue_b21;
                    if (VCALL(v18, 95)(v18) /* likely */ == a2) {
                        sub_1404faa30(v13, *(uint32_u *)&g_1422c2a40, 0, 1);
                        VCALL(v13, 73)(v13) /* likely */;
                        goto continue_b24;
                    }
                continue_b21:
                    v19 = v14 + 1;
                    v14 = v19;
                    v15 = v15 + 72;
                } while (v14 < (int32_t)v13->f0x238_32);
            continue_b24:
                v20 = v12 + 1;
                v11 = v11 + 8;
                v12 = v20;
            } while (v12 < (int32_t)a1->f0x318_32);
        continue_b25:
            v21 = v7 + 1;
            v6 = v8 + 88;
            v7 = v21;
            v8 = v6;
        } while (v7 < (int32_t)v5->f0x68_32);
        v2 = v3;
        v1 = v4;
    continue_b27:
        v3 = v2 + 1;
        v1 = v1 + 56;
        v2 = v3;
        v4 = v1;
    } while (v2 < (int32_t)a1->f0x290_32);
    return;
}
