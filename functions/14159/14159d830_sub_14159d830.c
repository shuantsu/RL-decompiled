/* sub_14159d830 @ 0x14159d830
 * 387 bytes, 13 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159d85b sub_1415952c0
 *   0x14159d86e (indirect)
 *   0x14159d879 sub_1415954a0
 *   0x14159d896 sub_141613380
 *   0x14159d8a1 sub_14165ad20
 *   0x14159d8b5 sub_1413c5580
 *   0x14159d8d2 sub_141626760
 *   0x14159d900 (indirect)
 *   0x14159d91c sub_141650640
 *   0x14159d92b (indirect)
 *   0x14159d93c (indirect)
 *   0x14159d949 sub_14164ea00
 *   0x14159d96e sub_14162f240
 *   0x14159d97f sub_14162f240
 *   0x14159d990 sub_14162f240
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159d830(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415952c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14159d830_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d830_2) == 4, "");

struct s_14159d830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159d830_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d830_0) == 104, "");

struct s_1415952c0_3; /* likely: accessed elsewhere (types.h) */

struct s_14159d830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159d830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d830_32) == 136, "");

struct s_14159d830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14159d830_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d830_33) == 736, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159d830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d830_34) == 28, "");

struct s_14159d830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2240];
    uint8_t f0x8c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d830_35) == 2241, "");

// 0x14159d830 sub_14159d830 (387 bytes)
// likely: that there is no result (heuristic)
void sub_14159d830(struct s_14159d830_0 *a1, uint64_t a2, struct s_14159d830_2 *a3, struct s_1415952c0_3 *a4)
{
    void *v1;
    struct s_14159d830_33 *v2, *v5;
    struct s_14159d830_34 *v3;
    uint32_t v4;
    uint64_t v6, v7, v8;
    uint32_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1->f0x60_64;
    if ((uint8_t)(a3->f0x0_32 & 0x1f) != 10) {
        if (*(uint8_t *)sub_141626760(a3, shadow_0, &local_28) == 0) {
            return;
        }
        shadow_2 = local_28 - 1;
    } else if ((uint8_t)sub_1415952c0(a1, v1, a3, a4, &shadow_2) == 0) {
        sub_1415954a0(a1, (uint32_t)VCALL(v1, 108)(v1) /* likely */);
        v2 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v2, sub_141613380(local_20, 2109, v2));
        v3 = (struct s_14159d830_34 *)local_18;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 != 1) {
            return;
        }
        sub_1413c5580(v3);
        return;
    }
    v5 = *(ptr_u *)(a1->f0x28_64 + 128);
    v6 = VCALL(v1, 108)(v1) /* likely */;
    if (shadow_2 != (uint32_t)v6) {
        sub_141650640(v5->f0x2d8_64, 3, a1->f0x60_64);
        VCALL(v1, 111)(v1, shadow_2) /* likely */;
    }
    VCALL(v1, 115)(v1, 1) /* likely */;
    sub_14164ea00(v5->f0x2d8_64);
    v7 = v5->f0x2d8_64 + 2240;
    if ((*(uint8_t *)v7 & 1) == 0) {
        *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
        sub_14162f240(v5->f0x2d8_64, 0);
        sub_14162f240(v5->f0x2d8_64, 1);
        sub_14162f240(v5->f0x2d8_64, 3);
        v8 = v5->f0x2d8_64 + 2240;
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfe;
    }
    return;
}
