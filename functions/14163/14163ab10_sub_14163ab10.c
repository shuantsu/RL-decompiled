/* sub_14163ab10 @ 0x14163ab10
 * 168 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163ab34 sub_141652250
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14163ab10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163ab10_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ab10_2) == 16, "");

struct s_14163ab10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163ab10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ab10_0) == 136, "");

struct s_141652250_1; /* likely: accessed elsewhere (types.h) */

struct s_14163ab10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ab10_32) == 488, "");

struct s_14163ab10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ab10_33) == 124, "");

// 0x14163ab10 sub_14163ab10 (168 bytes)
// likely: the result (heuristic)
int32_t sub_14163ab10(struct s_14163ab10_0 *a1, struct s_141652250_1 *a2, struct s_14163ab10_2 *a3)
{
    struct s_14163ab10_32 *v1;
    struct s_14163ab10_33 *v2;
    uint32_t v3;

    v1 = (struct s_14163ab10_32 *)a1->f0x80_64;
    if (a3->f0xc_32 == 0 && a3->f0x8_32 == 0 && a3->f0x0_32 == 0) {
        return 2;
    }
    v2 = (struct s_14163ab10_33 *)sub_141652250(v1, a2, a3);
    if (v2 == NULL) {
        return 2;
    }
    v3 = v2->f0x78_32 - 1;
    if (v3 > 8) {
        return (uint32_t)((uint64_t)v2 != v1->f0x1e0_64) + 2;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        return 5;
    case 1:
        return 6;
    case 2:
        return 7;
    case 3:
        return 8;
    case 4:
        return 9;
    case 5: case 6: case 7:
        break;
    case 8:
        return 2;
    default:
        __unreachable();
    }
    return (uint32_t)((uint64_t)v2 != v1->f0x1e0_64) + 2;
}
