/* sub_14155a250 @ 0x14155a250
 * 452 bytes, 29 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155a262 (indirect)
 *   0x14155a2a8 sub_141645ae0
 *   0x14155a2c8 (indirect)
 *   0x14155a2e0 sub_1413c5580
 *   0x14155a2f8 sub_141573e70
 *   0x14155a313 sub_141613380
 *   0x14155a31e sub_14165b0e0
 *   0x14155a332 sub_1413c5580
 *   0x14155a34e sub_141625d40
 *   0x14155a365 sub_141613380
 *   0x14155a370 sub_14165b0e0
 *   0x14155a380 sub_1413c5580
 *   0x14155a399 sub_1413c5580
 *   0x14155a3bc (indirect)
 *   0x14155a3d3 (indirect)
 *   0x14155a3eb (indirect)
 *   0x14155a3fc sub_1413c5580
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155a250(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155a250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14155a250_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14155a250_41 * */
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_0) == 80, "");

struct s_14155a250_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64; /* struct s_14155a250_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_2) == 24, "");

struct s_14155a250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155a250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_32) == 136, "");

struct s_14155a250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155a250_34 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_33) == 440, "");

struct s_14155a250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14155a250_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_34) == 512, "");

struct s_14155a250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_35) == 92, "");

struct s_14155a250_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14155a250_37 * */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_36) == 80, "");

struct s_14155a250_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_37) == 28, "");

struct s_14155a250_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_38) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14155a250_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_39) == 28, "");

struct s_14155a250_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_40) == 28, "");

struct s_14155a250_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_41) == 28, "");

struct s_14155a250_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155a250_42) == 28, "");

// 0x14155a250 sub_14155a250 (452 bytes)
// likely: that there is no result (heuristic)
void sub_14155a250(struct s_14155a250_0 *a1, uint64_t a2, struct s_14155a250_2 *a3)
{
    uint64_t v1, v4, v8;
    struct s_14155a250_33 *v2;
    struct s_14155a250_35 *v3;
    struct s_14155a250_40 *v5;
    uint32_t v6, v11, v14, v17, v19;
    struct s_14155a250_36 *v7;
    struct s_14155a250_37 *v9;
    struct s_14155a250_38 *v10;
    struct s_14155a250_41 *v12, *v13;
    void *v15;
    struct s_14155a250_39 *v16;
    struct s_14155a250_42 *v18;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = VCALL(a1, 26)(a1) /* likely */;
    if ((uint32_t)(v1 - 2) < 2) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    v3 = *(ptr_u *)(v2->f0x10_64 + 504);
    shadow_3 = (uint64_t)v3 + 64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    if ((uint8_t)sub_141645ae0(a3) == 0) {
        if ((a3->f0x0_8 & 0x1f) == 0) {
            v4 = 0;
        } else {
            if (*(uint8_t *)sub_141625d40(a3, shadow_0, &shadow_3) == 0) {
                sub_14165b0e0(v2, sub_141613380(local_28, 1117, v2));
                v5 = (struct s_14155a250_40 *)local_20;
                v6 = v5->f0x18_32;
                v5->f0x18_32 = v6 - 1;
                if (v6 != 1) goto L_b24;
                sub_1413c5580(v5);
                goto L_b24;
            }
            v4 = 0;
        }
    } else {
        v7 = (struct s_14155a250_36 *)a3->f0x10_64;
        v8 = v7->f0x48_64;
        if (v8 != 0) {
            VCALL(a1, 32)(a1, v8) /* likely */;
        }
        v9 = (struct s_14155a250_37 *)v7->f0x40_64;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        v10 = (struct s_14155a250_38 *)shadow_3;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        shadow_3 = (uint64_t)v9;
        v4 = v7->f0x48_64;
    }
    if (*(uint8_t *)sub_141573e70(shadow_0, &shadow_3) != 0) {
        v12 = (struct s_14155a250_41 *)shadow_3;
        v12->f0x18_32 = v12->f0x18_32 + 1;
        v13 = (struct s_14155a250_41 *)a1->f0x40_64;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v13);
        }
        a1->f0x40_64 = (uint64_t)v12;
        if (v4 == 0) {
            v4 = v2->f0x1b0_64;
        } else if ((uint32_t)v1 != 5) {
            if ((uint32_t)v1 == 1) {
                VCALL(a1, 21)(a1, v4) /* likely */;
            }
        } else {
            v15 = (void *)a1->f0x48_64;
            if (v15 != NULL) {
                VCALL(v15, 21)(v15, v4) /* likely */;
            }
        }
        VCALL(a1, 32)(a1, v4) /* likely */;
    } else {
        sub_14165b0e0(v2, sub_141613380(local_28, 1117, v2));
        v16 = (struct s_14155a250_39 *)local_20;
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413c5580(v16);
        }
    }
L_b24:
    v18 = (struct s_14155a250_42 *)shadow_3;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    return;
}
