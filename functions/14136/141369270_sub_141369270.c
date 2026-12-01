/* sub_141369270 @ 0x141369270
 * 598 bytes, 22 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141369283 (indirect)
 *   0x1413692b6 (indirect)
 *   0x14136936e (indirect)
 *   0x141369396 (indirect)
 *   0x1413693e4 sub_1413673b0
 *   0x141369413 (indirect)
 *   0x141369428 sub_14135f720
 *   0x141369433 sub_14135f720
 *   0x141369463 (indirect)
 *   0x14136949e sub_1413691a0
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a0f38 g_1423a0f38 stored
 * interface:
 *   signature: i64@rax sub_141369270(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413678a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141369270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141369270_32 * */
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[48];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64; /* struct s_141368d30_0 * */
    uint8_t _pad_0xb8[56];
    uint64_t f0xf0_64; /* pointer */
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369270_0) == 256, "");

struct s_141369270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369270_32) == 88, "");

struct s_141369270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369270_33) == 56, "");

struct s_141368d30_0; /* likely: accessed elsewhere (types.h) */

struct s_141369270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369270_34) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141369270 sub_141369270 (598 bytes)
// likely: the result (heuristic)
uint64_t sub_141369270(struct s_141369270_0 *a1)
{
    void *v1, *v3, *v11, *v15, *v16, *v21, *v24;
    uint64_t v2, v4, v5, v6, v8, v9, v10, v13, v14, v19, v20, v22, v23;
    uint32_t v7, v12;
    struct s_141369270_34 *v17;
    struct s_14135f720_0 *v18;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (void *)a1->f0x58_64;
    v2 = VCALL(v1, 13)(v1) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)(a1->f0x50_64 + 80);
    v4 = VCALL(v3, 58)(v3) /* likely */;
    if (a1->f0xf8_64 == 0) {
        sub_1413691a0(a1, (void *)a1 + 208, /*out rax*/ &v5);
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = v6 * 56 + a1->f0xf0_64;
        if (*(uint64_u *)v8 == 0) goto continue_b19;
        v9 = (uint64_t)local_48;
        v10 = 2;
        do {
            *(uint32_u *)(v9 - 16) = 3;
            *(uint32_u *)(v9 - 8) = 0;
            *(uint32_u *)v9 = 4;
            *(uint8_t *)(v9 + 4) = 0;
            *(ptr_u *)(v9 + 8) = (void *)&g_1423a0f38;
            v9 = v9 + 32;
            v10 = v10 - 1;
        } while (v10 != 0);
        v11 = (void *)a1->f0x58_64;
        v12 = a1->f0x98_32;
        v13 = *(uint32_u *)(v8 + 44);
        v14 = a1->f0x94_32;
        v15 = *(ptr_u *)v11;
        local_68 = 0;
        local_60 = 0;
        VTCALL(v15, 11)(v11, local_58, v14, v13, v12) /* likely */;
        v16 = (void *)a1->f0x58_64;
        VCALL(v16, 11)(v16, local_38, a1->f0x94_32, *(uint32_u *)(v8 + 48), a1->f0x98_32) /* likely */;
        v17 = (struct s_141369270_34 *)sub_1413673b0(a1->f0xb0_64, *(uint32_u *)(v8 + 52), *(uint64_u *)(*(uint64_u *)v8 + 48), local_58, local_38, &local_68, &local_60, v4, a1->f0x90_32);
        if (v17 != NULL) {
            v17->f0x8_32 = v17->f0x8_32 + 1;
            v18 = *(ptr_u *)v8;
            if (v18 != NULL) {
                sub_14135f720(v18);
            }
            *(ptr_u *)v8 = v17;
            sub_14135f720(v17);
            v19 = (uint64_t)local_58;
            v20 = 2;
            do {
                v19 = v19 - 8;
                v21 = *(ptr_u *)v19;
                if (v21 != NULL) {
                    VCALL(v21, 2)(v21) /* likely */;
                }
                v20 = v20 - 1;
            } while (v20 != 0);
        } else {
            v22 = (uint64_t)local_58;
            v23 = 2;
            do {
                v22 = v22 - 8;
                v24 = *(ptr_u *)v22;
                if (v24 != NULL) {
                    VCALL(v24, 2)(v24) /* likely */;
                }
                v23 = v23 - 1;
            } while (v23 != 0);
        }
    continue_b19:
        v6 = v7 + 1;
        v7 = v6;
    } while (v6 < a1->f0xf8_64);
    sub_1413691a0(a1, (void *)a1 + 208, /*out rax*/ &v5);
    return (v5 & 0xffffffffffffff00) | 1;
}
