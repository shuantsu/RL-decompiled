/* sub_1416689c0 @ 0x1416689c0
 * 328 bytes, 16 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141668a03 sub_141640f40
 *   0x141668a12 sub_141576ad0
 *   0x141668a6b (indirect)
 *   0x141668a85 sub_141650390
 *   0x141668ad6 sub_141613380
 *   0x141668ae8 sub_14165ad40
 *   0x141668af8 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416689c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416689c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416689c0_32 * */
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416689c0_0) == 160, "");

struct s_1416689c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416689c0_32) == 32, "");

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416689c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416689c0_33) == 28, "");

// 0x1416689c0 sub_1416689c0 (328 bytes)
// likely: that there is no result (heuristic)
void sub_1416689c0(struct s_1416689c0_0 *a1)
{
    struct s_1416689c0_32 *v1, *v9;
    uint32_t v2, v3, v6, v10, v12;
    uint8_t v4;
    struct s_1416689c0_33 *v5;
    uint64_t v7;
    void *v8, *v11, *v13;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (struct s_1416689c0_32 *)a1->f0x48_64;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 == 0 || (v2 - 12 <= 3 && v1->f0x10_64 == 0)) {
        v3 = v2 - 12;
        if (v3 > 3) {
            v4 = 0;
        } else {
            v4 = v1->f0x10_64 == 0;
        }
        sub_14165ad40(a1, sub_141613380(local_18, (uint32_t)((int32_t)-(int32_t)(v4 != 0) + 1010), a1), &g_142025580);
        v5 = (struct s_1416689c0_33 *)local_10;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
        }
        return;
    }
    sub_141576ad0((void *)a1 + 144, sub_141640f40());
    v7 = (a1->f0x98_64 << 5) + a1->f0x90_64;
    v8 = (void *)(v7 - 32);
    *(uint128_u *)v8 = *(uint128_u *)v1;
    *(uint128_u *)(v7 - 16) = *(uint128_u *)&v1->f0x10_64;
    v1->f0x0_32 = 0;
    v9 = (struct s_1416689c0_32 *)a1->f0x48_64;
    v10 = v9->f0x0_32;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(v9);
        } else {
            v11 = (void *)v9->f0x8_64;
            v12 = *(uint32_u *)v11;
            *(uint32_u *)v11 = v12 - 1;
            if (v12 == 1) {
                v13 = *(ptr_u *)&g_14251f348;
                VCALL(v13, 12)(v13, v11) /* likely */;
            }
            v9->f0x0_32 = v9->f0x0_32 & 0xfffffde0;
            v9->f0x8_64 = 0;
            v9->f0x10_64 = 0;
            v9->f0x18_64 = 0;
        }
    }
    a1->f0x48_64 = a1->f0x48_64 - 32;
    *(uint32_u *)v8 = *(uint32_u *)v8 | 0x100;
    return;
}
