/* sub_141618210 @ 0x141618210
 * 170 bytes, 16 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141618226 sub_14135f700
 *   0x141618252 (indirect)
 *   0x141618270 sub_141650390
 *   0x14161829c sub_141543270
 *   0x1416182aa sub_14135f720
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141618210(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141618210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f720_0 * */
    uint64_t f0x18_64; /* struct s_141618210_32 * */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618210_0) == 104, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141618210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618210_32) == 36, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141618210 sub_141618210 (170 bytes)
// likely: that there is no result (heuristic)
void sub_141618210(struct s_141618210_0 *a1)
{
    struct s_14135f700_0 *v1;
    uint32_t v2, v4, v7;
    void *v3, *v5;
    struct s_141618210_32 *v6;
    struct s_14135f720_0 *v8;

    v1 = (struct s_14135f700_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = a1->f0x38_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 56);
        } else {
            v3 = (void *)a1->f0x40_64;
            v4 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v4 - 1;
            if (v4 == 1) {
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, v3) /* likely */;
            }
            a1->f0x38_32 = a1->f0x38_32 & 0xfffffde0;
            a1->f0x40_64 = 0;
            a1->f0x48_64 = 0;
            a1->f0x50_64 = 0;
        }
    }
    v6 = (struct s_141618210_32 *)a1->f0x18_64;
    if (v6 != NULL) {
        if (((uint8_t)(uint64_t)v6 & 1) == 0) {
            v7 = v6->f0x20_32;
            if ((v7 & 0x3fffff) != 0) {
                v6->f0x20_32 = v7 - 1;
                sub_141543270(v6);
            }
        } else {
            a1->f0x18_64 = (uint64_t)v6 - 1;
        }
    }
    v8 = (struct s_14135f720_0 *)a1->f0x10_64;
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    return;
}
