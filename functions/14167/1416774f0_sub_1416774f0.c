/* sub_1416774f0 @ 0x1416774f0
 * 148 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141677533 sub_141671d30
 *   0x14167755a sub_141613380
 *   0x141677565 sub_14165b0e0
 *   0x14167757a sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416774f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416774f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416774f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416774f0_0) == 48, "");

struct s_1416774f0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416774f0_3) == 24, "");

struct s_141671d30_1; /* likely: accessed elsewhere (types.h) */

struct s_1416774f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416774f0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416774f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416774f0_33) == 28, "");

// 0x1416774f0 sub_1416774f0 (148 bytes)
// likely: that there is no result (heuristic)
void sub_1416774f0(struct s_1416774f0_0 *a1, struct s_141671d30_1 *a2, uint64_t a3, struct s_1416774f0_3 *a4)
{
    uint32_t v1, v4;
    struct s_141613380_2 *v2;
    struct s_1416774f0_33 *v3;
    uint8_t local_18[8];
    uint64_t local_10;

    if ((uint32_t)a3 != 0) {
        v1 = a4->f0x0_32 & 0x1f;
        if (v1 != 0 && (v1 - 12 > 3 || a4->f0x10_64 != 0) && (v1 > 11 || v1 - 5 <= 2)) {
            sub_141671d30((void *)a1 + 64, a2, a3, a4, a1);
            return;
        }
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v2, sub_141613380(local_18, 1034, v2));
    v3 = (struct s_1416774f0_33 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
