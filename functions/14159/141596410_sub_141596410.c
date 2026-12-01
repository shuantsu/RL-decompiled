/* sub_141596410 @ 0x141596410
 * 362 bytes, 22 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596445 sub_141613380
 *   0x141596450 sub_14165b0c0
 *   0x141596460 sub_1413c5580
 *   0x1415964a3 sub_141678fe0
 *   0x1415964bf sub_141577ab0
 *   0x141596512 sub_141678f60
 *   0x14159654f sub_141650600
 *   0x141596556 sub_141650390
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141596410(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141596410_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141596410_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_141613380_2 * */
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596410_0) == 40, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141596410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596410_32) == 28, "");

// 0x141596410 sub_141596410 (362 bytes)
// likely: the result (heuristic)
void *sub_141596410(struct s_141596410_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v6, v7, v10;
    uint64_t v2, v3;
    void *v4, *v5;
    struct s_141613380_2 *v8;
    struct s_141596410_32 *v9;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x8_8 == 0 || a3 < a1->f0x20_32) {
        v1 = a1->f0x20_32;
        if (a3 <= v1) {
            if (a3 == v1) {
                v2 = a3 + 1;
                if (*(uint8_t *)sub_141678fe0(a1, shadow_0) == 0) {
                    *(uint8_t *)a2 = 0;
                    return a2;
                }
                v3 = a1->f0x20_64;
                sub_141577ab0((void *)a1 + 24, v2);
                while (v3 < v2) {
                    *(uint32_u *)(a1->f0x18_64 + (v3 << 2)) = 0;
                    v3 = v3 + 1;
                }
            }
            v4 = (void *)a5;
            local_48 = 0;
            local_40 = 0;
            if (*(uint8_t *)sub_141678f60(a1, shadow_0, v4, a4, &local_48) /* likely */ != 0) {
                v5 = (void *)a1->f0x18_64;
                v6 = local_38;
                *(uint8_t *)a2 = 1;
                *(uint32_u *)(v5 + ((uint64_t)a3 << 2)) = v6;
            } else {
                *(uint8_t *)a2 = 0;
            }
            v7 = local_48;
            if ((uint8_t)(v7 & 0x1f) < 10) {
                return a2;
            }
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
                return a2;
            }
            sub_141650600(&local_48);
            return a2;
        }
    }
    v8 = (struct s_141613380_2 *)a1->f0x10_64;
    sub_14165b0c0(v8, sub_141613380(local_58, 1125, v8));
    v9 = (struct s_141596410_32 *)local_50;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
