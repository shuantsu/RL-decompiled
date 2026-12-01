/* sub_141317650 @ 0x141317650
 * 663 bytes, 18 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141317662 __chkstk
 *   0x1413176fe sub_1413172e0
 *   0x14131777d sub_1413174a0
 *   0x141317793 sub_1413174a0
 *   0x1413177a9 sub_1413174a0
 *   0x1413177c6 sub_1413174a0
 *   0x1413177ee memset (import)
 *   0x1413177fa sub_141317430
 *   0x141317823 sub_1411f59d0
 *   0x14131784e sub_1411f5a10
 *   0x141317878 sub_1411f5a10
 *   0x1413178ad sub_1411f5a10
 *   0x1413178ce __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14239ef60 g_14239ef60 arg
 * interface:
 *   signature: i32@rax sub_141317650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141317430_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141317650_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1411f5a10_0 * */
            uint8_t _pad_0x8[32];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[59];
            uint8_t f0x64_8;
            uint8_t f0x65_8;
            uint8_t f0x66_8;
            uint8_t f0x67_8;
            uint16_t f0x68_16;
            uint8_t f0x6a_8;
            uint8_t f0x6b_8;
            uint8_t _pad_0x6c[12];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317650_0) == 176, "");

struct s_1411f5a10_0; /* likely: accessed elsewhere (types.h) */

// 0x141317650 sub_141317650 (663 bytes)
// likely: the result (heuristic)
int32_t sub_141317650(struct s_141317650_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v7;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;

    __chkstk();
    v1 = (void *)a6;
    local_90 = a2;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    v2 = a1->f0x28_64;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)local_68 = 0;
    local_88 = 0;
    local_80 = 0;
    local_70 = 0;
    local_60 = 0;
    local_98 = 16;
    *(uint8_t *)&local_78[3] = 1;
    *(uint8_t *)&local_68[3] = 2;
    if ((uint32_t)sub_1413172e0(a1, (void *)a1 + 128, &local_88, v2 == 16 ? (uint32_t)32 : 48) == 0) {
    L_b16:
        return 0;
    }
    v3 = (void *)local_90;
    v4 = a2 != 0 ? a3 : 0;
    v5 = a4 != NULL ? a5 : 0;
    v6 = v1 != NULL ? a7 : 0;
    v7 = v6 + v5 + v4;
    a1->f0x64_8 = (uint8_t)(v7 >> 24);
    a1->f0x65_8 = (uint8_t)(v7 >> 16);
    a1->f0x66_8 = (uint8_t)(v7 >> 8);
    a1->f0x67_8 = v7;
    a1->f0x68_16 = 0;
    a1->f0x6a_8 = 0;
    a1->f0x6b_8 = a1->f0x28_8 + 16;
    a1->f0x78_64 = 8;
    if ((uint32_t)sub_1413174a0(a1, v3, v4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1413174a0(a1, a4, v5) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1413174a0(a1, v1, v6) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1413174a0(a1, &g_14239ef60, 1) == 0) {
        return 0;
    }
    v8 = a1->f0x78_64;
    if (v8 != 0) {
        memset((void *)a1 + 100 + v8, 0, 16 - v8) /* likely */;
        if ((uint32_t)sub_141317430(a1, (void *)a1 + 100) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1411f59d0(a1->f0x0_64, 0, 0, (void *)a1 + 128, 0, 0xffffffff) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411f5a10(a1->f0x0_64, (void *)a1 + 128, &local_98, (void *)a1 + 128 + a1->f0x28_64, 16) == 0 || local_98 != 16) {
        return 0;
    }
    if ((uint32_t)sub_1411f5a10(a1->f0x0_64, (void *)a1 + 144, &local_98, (void *)a1 + 128, 16) == 0 || local_98 != 16) {
        return 0;
    }
    if (a1->f0x28_64 != 16) {
        if ((uint32_t)sub_1411f5a10(a1->f0x0_64, (void *)a1 + 160, &local_98, (void *)a1 + 144, 16) == 0 || local_98 != 16) goto L_b16;
    }
    return 1;
}
