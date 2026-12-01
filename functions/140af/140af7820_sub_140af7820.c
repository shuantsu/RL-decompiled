/* sub_140af7820 @ 0x140af7820
 * 2433 bytes, 39 blocks, 464 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbd70, unwind sub_1419dbd90, unwind sub_1419dbdb0, unwind sub_1419dbdd0, unwind sub_1419dbdf0, unwind sub_1419dbe10, unwind sub_1419dbe30
 * calls:
 *   0x140af786b sub_14038f5c0
 *   0x140af788c class_141d301d8::class_141d301d8
 *   0x140af7969 sub_140af2720
 *   0x140af7974 sub_140b29c50
 *   0x140af7983 sub_14038f5c0
 *   0x140af79a4 class_141d301d8::class_141d301d8
 *   0x140af7a8f sub_140af2720
 *   0x140af7aca sub_140b29c50
 *   0x140af7ad9 sub_14038f5c0
 *   0x140af7af3 class_141d471c0::class_141d471c0
 *   0x140af7b0d sub_140af2720
 *   0x140af7bdc sub_140b299f0
 *   0x140af7bee sub_14038f5c0
 *   0x140af7c0b class_141d2e888::class_141d2e888
 *   0x140af7c4d class_141d2e950::class_141d2e950
 *   0x140af7c76 sub_140af2720
 *   0x140af7cd7 sub_140324c10
 *   0x140af7ced memcpy (import)
 *   0x140af7d12 sub_140324c10
 *   0x140af7ed2 sub_140b29970
 *   0x140af7ee4 sub_14038f5c0
 *   0x140af7f01 class_141d2e888::class_141d2e888
 *   0x140af7f41 class_141d39000::class_141d39000
 *   0x140af7f6d sub_140af2720
 *   0x140af8010 sub_14032c7d0
 *   0x140af8023 sub_1403ed920
 *   0x140af8036 sub_1403ed920
 *   0x140af8049 sub_1403ed920
 *   0x140af805c sub_1403ed920
 *   0x140af806f sub_1403ed920
 *   0x140af8082 sub_14032c7d0
 *   0x140af8095 sub_1403ed920
 *   0x140af80a0 sub_140b29970
 *   0x140af80af sub_14038f5c0
 *   0x140af80cc class_141d39090::class_141d39090
 *   0x140af80e2 class_141d39080::class_141d39080
 *   0x140af8109 sub_140af2810
 *   0x140af8123 (indirect)
 *   0x140af812d sub_14038f5c0
 *   0x140af814a class_141d39090::class_141d39090
 *   0x140af8160 class_141d39080::class_141d39080
 *   0x140af8172 sub_140af2810
 *   0x140af8184 (indirect)
 * structure: 17 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2e958 g_141d2e958 stored
 *   0x141d30258 g_141d30258 stored
 *   0x141d30260 g_141d30260 stored
 *   0x141d302e8 g_141d302e8 stored
 *   0x141d302f0 g_141d302f0 stored
 *   0x141d39008 g_141d39008 stored
 *   0x141d39088 g_141d39088 stored
 *   0x141d39128 g_141d39128 stored
 *   0x141d391c0 g_141d391c0 stored
 * interface:
 *   signature: i64@rax sub_140af7820(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af7820_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[180];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint8_t f0x150_8;
            uint8_t _pad_0x151[3];
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad1_0xdc[4];
            uint64_t f0xe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7820_1) == 360, "");

struct s_140af7820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140af7820_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140af7820_32 * */
    uint8_t _pad_0x28[400];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7820_0) == 452, "");

struct class_141d30260; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64, f0xe0_32, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_32, f0x11c_32, f0x120_64, f0x128_64, f0x130_64, f0x138_32, f0x140_8, … (25 in all) */

struct s_140af7820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ab9220_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7820_32) == 112, "");

struct s_140ab9220_1; /* likely: accessed elsewhere (types.h) */

struct class_141d302f0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64, f0xe0_32, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_32, f0x11c_32, f0x120_64, f0x128_64, f0x130_64, f0x138_32, f0x140_8, … (31 in all) */

struct class_141d471c0; /* likely: a class, its layout is in types.h; fields used here: f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, f0x18c_32, f0x190_8, f0x194_32, f0x198_64, f0x1a0_32 */

struct s_140af7820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7820_33) == 668, "");

struct class_141d2e958; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0x178_32, f0x17c_32, f0x180_32, f0x188_64, f0x190_32, f0x194_32, f0x198_32, f0x19c_32, f0x1a0_32, … (48 in all) */

struct class_141d39008; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, f0x18c_32, f0x190_32, f0x194_32, f0x198_32, … (22 in all) */

struct class_141d39128; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x1c0_32 */

struct class_141d391c0; /* likely: a class, its layout is in types.h */

// 0x140af7820 sub_140af7820 (2433 bytes)
// likely: the result (heuristic)
uint64_t sub_140af7820(struct s_140af7820_0 *a1, struct s_140af7820_1 *a2, uint32_t a3)
{
    uint32_t v1, v8;
    struct class_141d2e8d8 *v2;
    struct class_141d471c0 *v3;
    int32_t v4, v7;
    struct s_140af7820_33 *v5;
    uint64_t v6, v9;

    v1 = a2->f0x8_32 - 1;
    if (v1 > 8) {
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v2 = (struct class_141d2e8d8 *)sub_14038f5c0(408) /* likely */;
        if (v2 != NULL) {
            class_141d301d8__ctor((struct class_141d301d8 *)v2, *(uint64_u *)(a1->f0x20_64 + 104));
            v2->vt = (void *)&g_141d30260;
            *(uint64_u *)((void *)v2 + 216) = 0;
            *(uint32_u *)((void *)v2 + 224) = 0;
            *(uint64_u *)((void *)v2 + 232) = 0;
            *(uint64_u *)((void *)v2 + 240) = 0;
            *(uint64_u *)((void *)v2 + 248) = 0;
            *(uint64_u *)((void *)v2 + 256) = 0;
            *(uint64_u *)((void *)v2 + 264) = 0;
            *(uint64_u *)((void *)v2 + 272) = 0;
            *(uint32_u *)((void *)v2 + 280) = 0x3f800000;
            *(uint32_u *)((void *)v2 + 284) = 0x3f800000;
            *(uint64_u *)((void *)v2 + 288) = 0x3f800000;
            *(uint64_u *)((void *)v2 + 296) = 0;
            *(uint64_u *)((void *)v2 + 304) = 0;
            *(uint32_u *)((void *)v2 + 312) = 0;
            *(uint8_t *)((void *)v2 + 320) = 0;
            *(uint64_u *)((void *)v2 + 324) = 0;
            *(uint64_u *)((void *)v2 + 332) = 1;
            *(uint8_t *)((void *)v2 + 340) = 0;
            *(uint64_u *)((void *)v2 + 344) = 0;
            *(uint64_u *)((void *)v2 + 352) = 0;
            *(uint32_u *)((void *)v2 + 360) = 0;
            *(uint8_t *)((void *)v2 + 364) = 0;
            *(uint64_u *)((void *)v2 + 392) = 0;
            *(ptr_u *)((void *)v2 + 208) = (void *)&g_141d30258;
            *(uint64_u *)((void *)v2 + 400) = 0;
        }
        sub_140af2720((void *)v2 + 208, a2);
        sub_140b29c50(v2, a3);
        break;
    case 1:
        v2 = (struct class_141d2e8d8 *)sub_14038f5c0(424) /* likely */;
        if (v2 != NULL) {
            class_141d301d8__ctor((struct class_141d301d8 *)v2, *(uint64_u *)(a1->f0x20_64 + 104));
            v2->vt = (void *)&g_141d302f0;
            *(uint64_u *)((void *)v2 + 216) = 0;
            *(uint32_u *)((void *)v2 + 224) = 0;
            *(uint64_u *)((void *)v2 + 232) = 0;
            *(uint64_u *)((void *)v2 + 240) = 0;
            *(uint64_u *)((void *)v2 + 248) = 0;
            *(uint64_u *)((void *)v2 + 256) = 0;
            *(uint64_u *)((void *)v2 + 264) = 0;
            *(uint64_u *)((void *)v2 + 272) = 0;
            *(uint32_u *)((void *)v2 + 280) = 0x3f800000;
            *(uint32_u *)((void *)v2 + 284) = 0x3f800000;
            *(uint64_u *)((void *)v2 + 288) = 0x3f800000;
            *(uint64_u *)((void *)v2 + 296) = 0;
            *(uint64_u *)((void *)v2 + 304) = 0;
            *(uint32_u *)((void *)v2 + 312) = 0;
            *(uint8_t *)((void *)v2 + 320) = 0;
            *(uint64_u *)((void *)v2 + 324) = 0;
            *(uint64_u *)((void *)v2 + 332) = 1;
            *(uint8_t *)((void *)v2 + 340) = 0;
            *(uint64_u *)((void *)v2 + 344) = 0;
            *(uint64_u *)((void *)v2 + 352) = 0;
            *(uint32_u *)((void *)v2 + 360) = 0;
            *(uint8_t *)((void *)v2 + 364) = 0;
            *(uint64_u *)((void *)v2 + 392) = 0;
            *(ptr_u *)((void *)v2 + 208) = (void *)&g_141d302e8;
            *(uint64_u *)((void *)v2 + 400) = 0;
            *(uint64_u *)((void *)v2 + 408) = 0;
            *(uint64_u *)((void *)v2 + 416) = 0;
        }
        sub_140af2720((void *)v2 + 208, a2);
        *(uint32_u *)((void *)v2 + 400) = a2->f0xc0_32;
        *(uint32_u *)((void *)v2 + 404) = a2->f0xc4_32;
        *(uint32_u *)((void *)v2 + 408) = a2->f0xc8_32;
        *(uint32_u *)((void *)v2 + 412) = a2->f0xcc_32;
        sub_140b29c50(v2, a3);
        break;
    case 2:
        v3 = (struct class_141d471c0 *)sub_14038f5c0(576) /* likely */;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct class_141d2e8d8 *)class_141d471c0__ctor(v3, *(uint64_u *)(a1->f0x20_64 + 104));
        }
        sub_140af2720((void *)v2 + 184, a2);
        *(uint32_u *)((void *)v2 + 376) = a2->f0xc0_32;
        *(uint32_u *)((void *)v2 + 380) = a2->f0xc4_32;
        *(uint32_u *)((void *)v2 + 384) = a2->f0xc8_32;
        *(uint32_u *)((void *)v2 + 388) = a2->f0xcc_32;
        *(uint32_u *)((void *)v2 + 392) = a2->f0xd0_32;
        *(uint32_u *)((void *)v2 + 396) = a2->f0xd4_32;
        *(uint8_t *)((void *)v2 + 400) = a2->f0xd8_8;
        *(uint32_u *)((void *)v2 + 404) = a2->f0xdc_32;
        *(uint64_u *)((void *)v2 + 408) = a2->f0xe0_64;
        *(uint32_u *)((void *)v2 + 416) = a2->f0xe8_32;
        if (a1 == NULL) {
            return 0;
        }
        v4 = a1->f0x1c0_32;
        if (v4 != -1) {
            v5 = (struct s_140af7820_33 *)a1->f0x10_64;
            if (v4 < (int32_t)v5->f0x298_32) {
                v6 = *(uint64_u *)(v5->f0x290_64 + ((int64_t)v4 << 3));
                if (v6 != 0) {
                    sub_140b299f0(v2, a3, a1, a1->f0x1b8_64, v6, 0) /* likely */;
                }
            }
        }
        break;
    case 3: case 5:
        v2 = NULL;
        break;
    case 4:
        v2 = (struct class_141d2e8d8 *)sub_14038f5c0(560) /* likely */;
        if (v2 != NULL) {
            class_141d2e888__ctor((struct class_141d2e888 *)v2, *(uint64_u *)(a1->f0x20_64 + 104));
            *(uint32_u *)((void *)v2 + 24) = 0;
            *(uint64_u *)((void *)v2 + 32) = 0;
            *(uint64_u *)((void *)v2 + 136) = 0;
            *(uint64_u *)((void *)v2 + 144) = 0;
            *(uint32_u *)((void *)v2 + 168) = *(uint32_u *)((void *)v2 + 168) & 0xfffffffe;
            *(uint64_u *)((void *)v2 + 152) = 0;
            *(uint64_u *)((void *)v2 + 160) = 0;
            v2->vt = (void *)&g_141d2e958;
            class_141d2e950__ctor((struct class_141d2e950 *)((uint64_t)v2 + 184));
            *(uint64_u *)((void *)v2 + 544) = 0;
            *(uint32_u *)((void *)v2 + 552) = 0xffffffff;
        }
        sub_140af2720((void *)v2 + 184, a2);
        *(uint32_u *)((void *)v2 + 376) = a2->f0xc0_32;
        *(uint32_u *)((void *)v2 + 380) = a2->f0xc4_32;
        *(uint32_u *)((void *)v2 + 384) = a2->f0xc8_32;
        if ((uint64_t)v2 + 392 != (uint64_t)&a2->f0xd0_32) {
            v7 = a2->f0xd8_32;
            *(uint32_u *)((void *)v2 + 400) = 0;
            v8 = *(uint32_u *)((void *)v2 + 404);
            if (v7 < 1) {
                if (v8 != 0) {
                    *(uint32_u *)((void *)v2 + 404) = 0;
                    v9 = *(uint64_u *)((void *)v2 + 392);
                    if (v9 != 0) {
                        *(uint64_u *)((void *)v2 + 392) = sub_140324c10(v9, 0, 8) /* likely */;
                    }
                }
            } else {
                if (v8 != (uint32_t)v7) {
                    *(uint32_u *)((void *)v2 + 404) = v7;
                    *(uint64_u *)((void *)v2 + 392) = sub_140324c10(*(uint64_u *)((void *)v2 + 392), (uint32_t)(v7 << 2), 8) /* likely */;
                }
                memcpy(*(uint64_u *)((void *)v2 + 392), a2->f0xd0_64, (int64_t)(int32_t)a2->f0xd8_32 << 2) /* likely */;
                *(uint32_u *)((void *)v2 + 400) = a2->f0xd8_32;
            }
        }
        *(uint32_u *)((void *)v2 + 408) = a2->f0xe0_32;
        *(uint32_u *)((void *)v2 + 412) = a2->f0xe4_32;
        *(uint32_u *)((void *)v2 + 416) = a2->f0xe8_32;
        *(uint32_u *)((void *)v2 + 420) = a2->f0xec_32;
        *(uint32_u *)((void *)v2 + 424) = a2->f0xf0_32;
        *(uint32_u *)((void *)v2 + 428) = a2->f0xf4_32;
        *(uint32_u *)((void *)v2 + 432) = a2->f0xf8_32;
        *(uint32_u *)((void *)v2 + 436) = a2->f0xfc_32;
        *(uint32_u *)((void *)v2 + 440) = a2->f0x100_32;
        *(uint32_u *)((void *)v2 + 444) = a2->f0x104_32;
        *(uint32_u *)((void *)v2 + 448) = a2->f0x108_32;
        *(uint32_u *)((void *)v2 + 452) = a2->f0x10c_32;
        *(uint32_u *)((void *)v2 + 456) = a2->f0x110_32;
        *(uint32_u *)((void *)v2 + 460) = a2->f0x114_32;
        *(uint32_u *)((void *)v2 + 464) = a2->f0x118_32;
        *(uint32_u *)((void *)v2 + 468) = a2->f0x11c_32;
        *(uint32_u *)((void *)v2 + 472) = a2->f0x120_32;
        *(uint32_u *)((void *)v2 + 476) = a2->f0x124_32;
        *(uint32_u *)((void *)v2 + 480) = a2->f0x128_32;
        *(uint32_u *)((void *)v2 + 484) = a2->f0x12c_32;
        *(uint64_u *)((void *)v2 + 488) = a2->f0x130_64;
        *(uint32_u *)((void *)v2 + 496) = a2->f0x138_32;
        *(uint32_u *)((void *)v2 + 500) = a2->f0x13c_32;
        *(uint32_u *)((void *)v2 + 504) = a2->f0x140_32;
        *(uint32_u *)((void *)v2 + 508) = a2->f0x144_32;
        *(uint32_u *)((void *)v2 + 512) = a2->f0x148_32;
        *(uint32_u *)((void *)v2 + 516) = a2->f0x14c_32;
        *(uint8_t *)((void *)v2 + 520) = a2->f0x150_8;
        *(uint32_u *)((void *)v2 + 524) = a2->f0x154_32;
        *(uint32_u *)((void *)v2 + 528) = a2->f0x158_32;
        *(uint32_u *)((void *)v2 + 532) = a2->f0x15c_32;
        *(uint32_u *)((void *)v2 + 536) = a2->f0x160_32;
        *(uint32_u *)((void *)v2 + 540) = a2->f0x164_32;
        sub_140b29970(v2, a3);
        break;
    case 6:
        v2 = (struct class_141d2e8d8 *)sub_14038f5c0(568) /* likely */;
        if (v2 != NULL) {
            class_141d2e888__ctor((struct class_141d2e888 *)v2, *(uint64_u *)(a1->f0x20_64 + 104));
            *(uint32_u *)((void *)v2 + 24) = 0;
            *(uint64_u *)((void *)v2 + 32) = 0;
            *(uint64_u *)((void *)v2 + 136) = 0;
            *(uint64_u *)((void *)v2 + 144) = 0;
            *(uint32_u *)((void *)v2 + 168) = *(uint32_u *)((void *)v2 + 168) & 0xfffffffe;
            *(uint64_u *)((void *)v2 + 152) = 0;
            *(uint64_u *)((void *)v2 + 160) = 0;
            v2->vt = (void *)&g_141d39008;
            class_141d39000__ctor((struct class_141d39000 *)((uint64_t)v2 + 184));
            *(uint64_u *)((void *)v2 + 552) = 0;
            *(uint32_u *)((void *)v2 + 560) = 0xffffffff;
            *(uint32_u *)((void *)v2 + 564) = 0;
        }
        sub_140af2720((void *)v2 + 184, a2);
        *(uint32_u *)((void *)v2 + 376) = a2->f0xc0_32;
        *(uint32_u *)((void *)v2 + 380) = a2->f0xc4_32;
        *(uint32_u *)((void *)v2 + 384) = a2->f0xc8_32;
        *(uint32_u *)((void *)v2 + 388) = a2->f0xcc_32;
        *(uint32_u *)((void *)v2 + 392) = a2->f0xd0_32;
        *(uint32_u *)((void *)v2 + 396) = a2->f0xd4_32;
        *(uint32_u *)((void *)v2 + 400) = a2->f0xd8_32;
        *(uint32_u *)((void *)v2 + 404) = a2->f0xdc_32;
        *(uint32_u *)((void *)v2 + 408) = a2->f0xe0_32;
        *(uint32_u *)((void *)v2 + 412) = a2->f0xe4_32;
        *(uint32_u *)((void *)v2 + 416) = a2->f0xe8_32;
        *(uint32_u *)((void *)v2 + 420) = a2->f0xec_32;
        sub_14032c7d0((void *)v2 + 424, (void *)a2 + 240);
        sub_1403ed920((void *)v2 + 440, (void *)a2 + 256);
        sub_1403ed920((void *)v2 + 456, (void *)a2 + 272);
        sub_1403ed920((void *)v2 + 472, (void *)a2 + 288);
        sub_1403ed920((void *)v2 + 488, (void *)a2 + 304);
        sub_1403ed920((void *)v2 + 504, (void *)a2 + 320);
        sub_14032c7d0((void *)v2 + 520, (void *)a2 + 336);
        sub_1403ed920((void *)v2 + 536, (void *)a2 + 352);
        sub_140b29970(v2, a3);
        break;
    case 7:
        v2 = (struct class_141d2e8d8 *)sub_14038f5c0(464) /* likely */;
        if (v2 != NULL) {
            class_141d39090__ctor((struct class_141d39090 *)v2, *(uint64_u *)(a1->f0x20_64 + 104));
            v2->vt = (void *)&g_141d39128;
            class_141d39080__ctor((struct class_141d39080 *)((uint64_t)v2 + 224));
            *(ptr_u *)((void *)v2 + 224) = (void *)&g_141d39088;
            *(uint32_u *)((void *)v2 + 448) = 0;
        }
        sub_140af2810((void *)v2 + 224, a2);
        *(uint32_u *)((void *)v2 + 448) = a2->f0xe0_32;
        VCALL(v2, 15)(v2, a3) /* likely */;
        break;
    case 8:
        v2 = (struct class_141d2e8d8 *)sub_14038f5c0(456) /* likely */;
        if (v2 != NULL) {
            class_141d39090__ctor((struct class_141d39090 *)v2, *(uint64_u *)(a1->f0x20_64 + 104));
            v2->vt = (void *)&g_141d391c0;
            class_141d39080__ctor((struct class_141d39080 *)((uint64_t)v2 + 224));
        }
        sub_140af2810((void *)v2 + 224, a2);
        VCALL(v2, 15)(v2, a3) /* likely */;
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v2;
}
