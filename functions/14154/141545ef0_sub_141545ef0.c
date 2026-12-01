/* sub_141545ef0 @ 0x141545ef0
 * 243 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141545f22 sub_14163b340
 *   0x141545f2a sub_14163f7e0
 *   0x141545f4f sub_141650600
 *   0x141545f56 sub_141650390
 *   0x141545f98 sub_141613380
 *   0x141545fa3 sub_14165b0e0
 *   0x141545fb3 sub_1413c5580
 *   0x141545fce sub_141622590
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141545ef0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141545ef0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545ef0_2) == 24, "");

struct s_141545ef0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545ef0_3) == 4, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141545ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545ef0_32) == 28, "");

// 0x141545ef0 sub_141545ef0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_141545ef0(uint64_t a1, struct s_141613380_2 *a2, struct s_141545ef0_2 *a3, struct s_141545ef0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_141545ef0_32 *v3;
    uint8_t local_18[16];

    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = a3->f0x10_64;
        if (v1 == sub_14163f7e0(sub_14163b340(a2))) {
            v2 = a4->f0x0_32;
            if ((uint8_t)(v2 & 0x1f) >= 10) {
                if (((uint8_t)(v2 >> 9) & 1) == 0) {
                    sub_141650390(a4);
                } else {
                    sub_141650600(a4);
                }
            }
            a4->f0x0_32 = a4->f0x0_32 & 0xffffffe4;
            a4->f0x0_32 = a4->f0x0_32 | 4;
            *(uint64_u *)local_18 = 0;
            *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_18;
            return;
        }
    }
    if (((uint8_t)a3->f0x0_32 & 0x1f) == 4) {
        sub_141622590(a4, a3);
    } else {
        sub_14165b0e0(a2, sub_141613380(local_18, 1004, a2));
        v3 = *(ptr_u *)&local_18[8];
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
            return;
        }
    }
    return;
}
