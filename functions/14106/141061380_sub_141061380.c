/* sub_141061380 @ 0x141061380
 * 466 bytes, 18 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410613b3 (indirect)
 *   0x1410613cc sub_140fb09f0
 *   0x141061417 sub_140f9a400
 *   0x1410614b8 sub_141027620
 *   0x1410614d7 sub_14102a990
 *   0x141061503 sub_14102bb00
 *   0x141061518 (indirect)
 *   0x14106151e sub_14102bdc0
 *   0x141061527 sub_140fb0d00
 *   0x141061536 sub_140f9a400
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141061380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141061380_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141061380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061380_1) == 24, "");

struct s_141061380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[11];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061380_0) == 56, "");

struct s_141061380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061380_32) == 24, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_141061380_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061380_33) == 12, "");

// 0x141061380 sub_141061380 (466 bytes)
// likely: that there is no result (heuristic)
void sub_141061380(struct s_141061380_0 *a1, struct s_141061380_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141061380_32 *v1;
    void *v2;
    struct s_140f9a400_0 *v3;
    uint8_t v4, v5, v8;
    struct s_141061380_33 *v6;
    uint32_t v7, v9;
    uint64_t v10, v11;
    struct s_140f9a400_0 *v12;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint32_t local_298;
    uint8_t local_290[8];
    uint32_t local_288;
    uint64_t local_280;
    uint8_t local_278[576];
    uint8_t local_38;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint32_t)VCALL(&a2->f0x10_64, 1)((void *)a2 + 16) /* likely */ == 11) {
        return;
    }
    sub_140fb09f0(&local_328);
    v1 = (struct s_141061380_32 *)a5;
    local_328 = 0;
    local_298 = 0;
    v2 = (void *)v1->f0x0_64;
    local_320 = a3 != NULL ? (uint64_t)a3 + 16 : 0;
    local_2f4 = v1->f0x14_32;
    local_300 = v1->f0x8_64;
    v3 = (struct s_140f9a400_0 *)local_308;
    local_2f8 = v1->f0x10_32;
    if (v3 != NULL) {
        sub_140f9a400(v3);
    }
    if (v2 != NULL) {
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    v4 = local_38 | 2;
    v5 = a1->f0x28_8;
    local_2a4 = a1->f0x34_32;
    local_2a8 = 0;
    local_2a0 = 0;
    local_338 = 0;
    local_308 = (uint64_t)v2;
    local_38 = v4;
    local_318 = a4;
    local_334 = 4;
    local_310 = (uint64_t)&local_338;
    if (v5 != 254) {
        v6 = (struct s_141061380_33 *)a6;
        v7 = v6->f0x8_32;
        *(uint64_u *)local_290 = v6->f0x0_64;
        local_288 = v7;
    }
    local_280 = a1->f0x10_64;
    v8 = *(uint8_t *)local_290;
    if (v8 != 0 && v8 == 144 && (uint8_t)(*(uint64_u *)local_290 >> 40) != 0) {
        v9 = local_2f4;
        shadow_1 = v4 & 1;
        v10 = sub_141027620(&local_328);
        v11 = sub_14102a990(a2, local_290, (uint32_t)v10, &shadow_1, a4, v9);
        if ((uint32_t)v11 != 1) goto L_b14;
        local_38 = (shadow_1 & (uint8_t)v11) | (local_38 & 0xfe);
    }
    if ((uint32_t)sub_14102bb00(a2, &local_328) == 1) {
        VCALL(a2, 77)(a2, &local_328) /* likely */;
    }
L_b14:
    sub_14102bdc0();
    sub_140fb0d00(local_278);
    v12 = (struct s_140f9a400_0 *)local_308;
    if (v12 != NULL) {
        sub_140f9a400(v12);
    }
    return;
}
