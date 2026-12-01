/* sub_1416383b0 @ 0x1416383b0
 * 580 bytes, 36 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163848c sub_1413c4da0
 *   0x1416384b9 sub_1413c50e0
 *   0x1416384d1 sub_141622670
 *   0x1416385a3 sub_141622590
 *   0x1416385e4 sub_141650390
 * tail calls:
 *   sub_141596c50
 *   sub_141578b40
 *   sub_141579100
 *   sub_14157ad10
 *   sub_141656cf0
 *   sub_141579150
 *   sub_141622730
 *   sub_1413c5580
 *   sub_141560f00
 *   sub_141622880
 *   (through a pointer)
 * structure: 12 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1416383b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141560f00_0; /* likely: accessed elsewhere (types.h) */

struct s_1416383b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[4];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64; /* struct s_1416383b0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416383b0_1) == 48, "");

struct s_1416383b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416383b0_0) == 864, "");

struct s_1416383b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416383b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416383b0_32) == 48, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416383b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416383b0_33) == 28, "");

struct s_1416383b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416383b0_34) == 124, "");

// 0x1416383b0 sub_1416383b0 (580 bytes)
// likely: the result (heuristic)
uint64_t sub_1416383b0(struct s_1416383b0_0 *a1, struct s_1416383b0_1 *a2, struct s_141560f00_0 *a3)
{
    uint32_t v1, v2, v11, v12, v15, v17;
    struct s_1416383b0_32 *v3, *v5;
    struct s_1416383b0_33 *v4;
    struct s_1416383b0_34 *v6;
    uint64_t v7, v8, v13;
    void *v9, *v10, *v14, *v16;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x18_32;
    v2 = v1 & 0x8f;
    if (v2 > 11) {
        return v2;
    }
    switch ((uint64_t)v2) {
    case 0:
        return sub_141596c50(a3);
    case 1:
        return sub_141579100(a3);
    case 2:
        return sub_141578b40(a3, a2->f0x20_8);
    case 3:
        return sub_14157ad10(a3, a2->f0x20_32);
    case 4:
        return sub_141656cf0(a3, a2->f0x20_32);
    case 5:
        return sub_141579150(a3, a2->f0x20_64);
    case 6:
        v3 = (struct s_1416383b0_32 *)a2->f0x20_64;
        if (((uint8_t)(v1 >> 6) & 1) != 0) {
            return sub_141622730(a3, v3);
        }
        v4 = (struct s_1416383b0_33 *)sub_1413c4da0(a1->f0x358_64, v3);
        v4->f0x18_32 = v4->f0x18_32 + 1;
        break;
    case 7:
        if (((uint8_t)(v1 >> 6) & 1) == 0) {
            v4 = (struct s_1416383b0_33 *)sub_1413c50e0(a1->f0x358_64, a2->f0x20_64, 0xffffffffffffffff);
            v4->f0x18_32 = v4->f0x18_32 + 1;
        } else {
            v4 = *(ptr_u *)(a2->f0x20_64 - 8);
            v4->f0x18_32 = v4->f0x18_32 + 1;
        }
        break;
    case 8: case 9: case 10:
        v5 = (struct s_1416383b0_32 *)a2->f0x20_64;
        if (v5 != NULL) {
            v6 = (struct s_1416383b0_34 *)v5->f0x28_64;
            if (v6->f0x78_32 == 9 && (~(v6->f0x70_8 >> 5) & 1) != 0) {
                return sub_141560f00(a3, v5);
            }
        }
        return sub_141622880(a3, v5);
    case 11:
        v7 = a2->f0x20_64;
        local_20 = 0;
        v8 = v7 & 0xfffffffffffffffd;
        local_10 = v8;
        if ((((uint8_t)v7 >> 1) & 1) == 0) {
            *(uint64_u *)local_18 = a2->f0x28_64;
            local_28 = 16;
            if (v8 != 0) {
                v9 = (void *)(v8 + 32);
                *(uint32_u *)v9 = (*(uint32_u *)v9 + 1) & 0x8fbfffff;
            }
        } else {
            *(uint32_u *)local_18 = a2->f0x28_32;
            if (v8 != 0) {
                v10 = (void *)(v8 + 32);
                *(uint32_u *)v10 = (*(uint32_u *)v10 + 1) & 0x8fbfffff;
            }
            local_28 = 17;
        }
        sub_141622590(a3, &local_28);
        v11 = local_28;
        v12 = v11 & 0x1f;
        if ((uint8_t)v12 < 10) {
            return v12;
        }
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            v13 = sub_141650390(&local_28);
            return v13;
        }
        v14 = (void *)local_20;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v15 - 1;
        if (v15 != 1) {
            return v12;
        }
        v16 = *(ptr_u *)&g_14251f348;
        return VCALL(v16, 12)(v16, v14) /* likely */;
    default:
        __unreachable();
    }
    shadow_1 = (uint64_t)v4;
    v13 = sub_141622670(a3, &shadow_1);
    v17 = v4->f0x18_32;
    v4->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        return sub_1413c5580(v4);
    }
    return v13;
}
