/* sub_141534a60 @ 0x141534a60
 * 388 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141534a9d sub_1414e77a0
 *   0x141534ab3 sub_1414e77a0
 *   0x141534acd sub_1414e77a0
 *   0x141534b42 sub_1413c4da0
 *   0x141534b6f sub_1413c50e0
 *   0x141534b82 sub_1414e77a0
 *   0x141534bd4 sub_141521f90
 * tail calls:
 *   sub_141524260
 *   sub_141524260
 *   sub_14152b730
 *   sub_1413c5580
 *   sub_141522040
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141534a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141534a60_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_141534a60_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534a60_2) == 16, "");

struct s_141534a60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64; /* struct s_141534a60_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534a60_1) == 40, "");

struct s_141534a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534a60_0) == 1568, "");

struct s_141534a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534a60_32) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141534a60 sub_141534a60 (388 bytes)
// likely: that there is no result (heuristic)
void sub_141534a60(struct s_141534a60_0 *a1, struct s_141534a60_1 *a2, struct s_141534a60_2 *a3)
{
    uint32_t v1, v2, v6;
    uint8_t v3;
    struct s_141534a60_32 *v4, *v5;

    v1 = a2->f0x18_32;
    v2 = v1 & 0x8f;
    if (v2 > 10) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        sub_1414e77a0(a3);
        a3->f0x0_8 = 0;
        return;
    case 1:
        sub_1414e77a0(a3);
        a3->f0x0_8 = 1;
        return;
    case 2:
        v3 = a2->f0x20_8;
        sub_1414e77a0(a3);
        a3->f0x8_8 = v3;
        a3->f0x0_8 = 2;
        return;
    case 3:
        sub_141524260(a3, a2->f0x20_32); return;
    case 4:
        sub_141524260(a3, a2->f0x20_32); return;
    case 5:
        sub_14152b730(a3, a2->f0x20_64); return;
    case 6:
        if (((uint8_t)(v1 >> 6) & 1) == 0) {
            v4 = (struct s_141534a60_32 *)sub_1413c4da0(a1->f0x618_64, a2->f0x20_64);
            v4->f0x18_32 = v4->f0x18_32 + 1;
        } else {
            v4 = (struct s_141534a60_32 *)a2->f0x20_64;
            v4->f0x18_32 = v4->f0x18_32 + 1;
        }
        break;
    case 7:
        if (((uint8_t)(v1 >> 6) & 1) == 0) {
            v4 = (struct s_141534a60_32 *)sub_1413c50e0(a1->f0x618_64, a2->f0x20_64, 0xffffffffffffffff);
            v4->f0x18_32 = v4->f0x18_32 + 1;
        } else {
            v4 = *(ptr_u *)(a2->f0x20_64 - 8);
            v4->f0x18_32 = v4->f0x18_32 + 1;
        }
        break;
    case 8: case 9:
        v5 = (struct s_141534a60_32 *)a2->f0x20_64;
        sub_141522040(a3, v5 == NULL ? 0 : (uint64_t)v5 - 32); return;
    case 10:
        sub_141521f90(a3, a2->f0x20_64);
        return;
    default:
        __unreachable();
    }
    if (a3->f0x0_8 >= 5) {
        sub_1414e77a0(a3);
    }
    a3->f0x0_8 = 5;
    a3->f0x8_64 = (uint64_t)v4;
    v6 = v4->f0x18_32;
    v4->f0x18_32 = v6;
    if (v6 == 0) {
        sub_1413c5580(v4); return;
    }
    return;
}
