/* sub_141669bb0 @ 0x141669bb0
 * 307 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141669c1c sub_1416413a0
 *   0x141669c88 sub_141622590
 *   0x141669cce sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141669bb0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141669bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_141669bb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669bb0_0) == 80, "");

struct s_141669bb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669bb0_32) == 24, "");

struct s_141669bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669bb0_33) == 124, "");

struct s_141669bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669bb0_34) == 28, "");

// 0x141669bb0 sub_141669bb0 (307 bytes)
// likely: that there is no result (heuristic)
void sub_141669bb0(struct s_141669bb0_0 *a1)
{
    struct s_141669bb0_32 *v1;
    uint32_t v2, v7, v9;
    uint64_t v3;
    void *v4, *v8, *v10;
    struct s_141669bb0_34 *v5;
    uint128_t v6;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_141669bb0_32 *)a1->f0x48_64;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 > 17) {
        v3 = 12;
    } else {
        switch ((uint64_t)v2) {
        case 0:
            v3 = 1;
            break;
        case 1:
            v3 = 6;
            break;
        case 2: case 3: case 4:
            v3 = 7;
            break;
        case 5: case 7: case 14: case 15: case 16: case 17:
            v3 = 9;
            break;
        case 6:
            v3 = 12;
            break;
        case 8:
            v3 = 12;
            break;
        case 9:
            v3 = 12;
            break;
        case 10:
            v3 = v1->f0x10_64 == 0 ? (uint64_t)10 : 8;
            break;
        case 11: case 12:
            v3 = (uint64_t)(*(uint32_u *)(sub_1416413a0(a1, v1) + 120) - 13 < 2) + 10;
            break;
        case 13:
            v3 = 12;
            break;
        default:
            __unreachable();
        }
    }
    v4 = (void *)a1->f0x10_64;
    local_28 = 10;
    local_20 = 0;
    v5 = *(ptr_u *)(v4 + (v3 << 3));
    *(ptr_u *)local_18 = v5;
    if ((uint64_t)v5 != v5->f0x8_64 + 104) {
        v5->f0x18_32 = v5->f0x18_32 + 1;
    } else {
        *(uint64_u *)local_38 = 0;
        v6 = *(uint128_u *)local_38;
        local_28 = 12;
        *(uint128_u *)local_18 = v6;
    }
    sub_141622590(v1, &local_28);
    v7 = local_28;
    if ((uint8_t)(v7 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v7 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v8 = (void *)local_20;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = v9 - 1;
        if (v9 == 1) {
            v10 = *(ptr_u *)&g_14251f348;
            VCALL(v10, 12)(v10, v8) /* likely */; return;
        }
    }
    return;
}
