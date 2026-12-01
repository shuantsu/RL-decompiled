/* sub_1413ab060 @ 0x1413ab060
 * 773 bytes, 24 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ab0ac sub_140cd92e0
 *   0x1413ab0cd sub_14144d150
 *   0x1413ab1e7 (indirect)
 *   0x1413ab323 sub_1413abfb0
 *   0x1413ab34a __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142530528 g_142530528 read 8
 * interface:
 *   signature: i64@rax sub_1413ab060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ab060_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct class_3710 * */
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[1584];
            uint64_t f0x658_64; /* pointer */
            uint64_t f0x660_64; /* pointer */
            uint8_t _pad_0x668[128];
            uint8_t f0x6e8_8;
            uint8_t f0x6e9_8;
            uint8_t f0x6ea_8;
            uint8_t f0x6eb_8;
            uint8_t _pad_0x6ec[4];
            uint64_t f0x6f0_64;
            uint64_t f0x6f8_64;
            uint64_t f0x700_64;
            uint64_t f0x708_64;
            uint64_t f0x710_64;
            uint64_t f0x718_64;
            uint64_t f0x720_64;
            uint64_t f0x728_64;
            uint64_t f0x730_64;
            uint64_t f0x738_64;
            uint64_t f0x740_64;
            uint64_t f0x748_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1768];
            uint16_t f0x6e8_16;
            uint16_t f0x6ea_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab060_0) == 1872, "");

struct class_142009098; /* likely: a class, its layout is in types.h */

struct s_14144d7b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413ab060 sub_1413ab060 (773 bytes)
// likely: the result (heuristic)
struct s_1413ab060_0 *sub_1413ab060(struct s_1413ab060_0 *a1, void *a2, struct class_142009098 *a3, uint16_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t v2;
    void *v3, *v9;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = *(uint64_u *)&g_142530528 + 560;
    v2 = (uint8_t)sub_140cd92e0(v1);
    a1->f0x18_64 = v2;
    a1->f0x20_64 = ((uint64_t)1 << (v2 & 0x3f)) - 1;
    sub_14144d150((void *)a1 + 40, v2);
    a1->f0x658_64 = (uint64_t)&a1->f0x658_64;
    a1->f0x660_64 = (uint64_t)&a1->f0x658_64;
    v3 = (void *)a1 + 1640;
    v4 = 8;
    for (;;) {
        *(ptr_u *)v3 = v3;
        *(ptr_u *)(v3 + 8) = v3;
        v5 = v4 - 1;
        if (v4 != 1) {
            v3 = v3 + 16;
            v4 = v5;
        } else {
            break;
        }
    }
    a1->f0x6ea_16 = v5;
    v6 = a6 + 4095;
    a1->f0x6e8_8 = (uint8_t)(a4 >> 4) & 1;
    v7 = v6 & 0xfffffffffffff000;
    v8 = a7 - 1;
    a1->f0x6f8_64 = v7;
    a1->f0x6e9_8 = (uint8_t)(a4 >> 5) & 1;
    v9 = (void *)a1->f0x8_64;
    a1->f0x700_64 = (v8 + v7) / v7 * v7;
    a1->f0x708_64 = a8;
    a1->f0x740_64 = a9;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    a1->f0x6f0_64 = 4096;
    a1->f0x710_64 = 0;
    a1->f0x718_64 = 0;
    a1->f0x720_64 = 0;
    a1->f0x728_64 = 0;
    a1->f0x730_64 = 0;
    a1->f0x738_64 = 0;
    a1->f0x748_64 = 0;
    VCALL(v9, 3)(v9, &local_40) /* likely */;
    v10 = local_30;
    v11 = local_28;
    v12 = v10 < 4096 ? 4096 : v10;
    a1->f0x6eb_8 = *(uint8_t *)local_18;
    v13 = a1->f0x6f8_64 - 1;
    local_30 = v12;
    a1->f0x6f0_64 = v12;
    v14 = local_20;
    v15 = (v13 + v12) / v12 * v12;
    a1->f0x710_64 = v11;
    a1->f0x6f8_64 = v15;
    if (v14 != 0) {
        v16 = (v14 + 4095) & 0xfffffffffffff000;
        local_20 = v16;
        if (v15 > v16) {
            a1->f0x6f8_64 = v16;
            a1->f0x6e8_16 = 0;
        }
    }
    v17 = a1->f0x708_64;
    v18 = v12 << 5;
    if (v17 < v18 && v17 != 0) {
        a1->f0x708_64 = v18;
    }
    if (v11 != 0) {
        if (a1->f0x708_64 > v11) {
            a1->f0x708_64 = v11;
        }
        if (a1->f0x708_64 - 1 <= 4094) {
            a1->f0x708_64 = 4096;
        }
        if (a1->f0x6f8_64 > v11) {
            a1->f0x6f8_64 = (v11 + 4095) & 0xfffffffffffff000;
        }
        if (v12 > v11) {
            a1->f0x6f0_64 = (v11 + 4095) & 0xfffffffffffff000;
        }
        if (a1->f0x700_64 > v11) {
            a1->f0x700_64 = v11;
        }
        a1->f0x6e9_8 = 0;
    }
    v19 = a1->f0x700_64;
    if (v19 == 0) {
        a1->f0x6ea_8 = 1;
    } else {
        a1->f0x6ea_8 = sub_1413abfb0(a1, v19, v1, a1->f0x6f8_64, local_48) != 0;
    }
    return a1;
}
