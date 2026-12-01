/* sub_1415974b0 @ 0x1415974b0
 * 249 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415974d9 (indirect)
 *   0x141597574 sub_1413c4ca0
 *   0x141597589 sub_1413c4ac0
 *   0x141597599 sub_1413c5580
 * structure: 3 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022ca4 "LT"
 *   0x142022ca8 "TR"
 *   0x142022cac "LB"
 *   0x142022cb0 "RB"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1420168a4 g_1420168a4 addr
 *   0x142022c98 g_142022c98 addr
 *   0x142022c9c g_142022c9c addr
 *   0x142022ca0 g_142022ca0 addr
 * interface:
 *   signature: void sub_1415974b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415974b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415974b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415974b0_0) == 48, "");

struct s_1415974b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415974b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415974b0_32) == 136, "");

struct s_1415974b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415974b0_35 * */
    uint8_t _pad_0x18[704];
    uint64_t f0x2d8_64; /* struct s_1415974b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415974b0_33) == 736, "");

struct s_1415974b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415974b0_34) == 24, "");

struct s_1415974b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415974b0_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415974b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415974b0_36) == 28, "");

struct s_1415974b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415974b0_37) == 28, "");

// 0x1415974b0 sub_1415974b0 (249 bytes)
// likely: that there is no result (heuristic)
void sub_1415974b0(struct s_1415974b0_0 *a1, void *a2)
{
    struct s_1415974b0_33 *v1;
    void *v2, *v4;
    uint32_t v3, v9;
    struct s_1415974b0_35 *v5;
    uint64_t v6;
    struct s_1415974b0_36 *v7;
    struct s_1415974b0_37 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = *(ptr_u *)(v1->f0x2d8_64 + 16);
    v3 = (uint32_t)VCALL(v2, 17)(v2, a2, v1) /* likely */ - 1;
    if (v3 > 7) {
        v4 = (void *)&g_141f45ceb;
    } else {
        switch ((int64_t)(int32_t)v3) {
        case 0:
            v4 = (void *)&g_142022c98;
            break;
        case 1:
            v4 = (void *)&g_1420168a4;
            break;
        case 2:
            v4 = (void *)&g_142022c9c;
            break;
        case 3:
            v4 = (void *)&g_142022ca0;
            break;
        case 4:
            v4 = (void *)"LT";
            break;
        case 5:
            v4 = (void *)"TR";
            break;
        case 6:
            v4 = (void *)"LB";
            break;
        case 7:
            v4 = (void *)"RB";
            break;
        default:
            __unreachable();
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
    v6 = 0xffffffffffffffff;
    do {
        v6 = v6 + 1;
    } while (*(uint8_t *)(v4 + v6) != 0);
    v7 = (struct s_1415974b0_36 *)sub_1413c4ca0(v5->f0x1f8_64, v4, v6, 0);
    shadow_0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_1413c4ac0(a2, &shadow_0);
    v8 = (struct s_1415974b0_37 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    return;
}
