/* class_14207d4d0::vf79 @ 0x14185c340
 * name: class_14207d4d0::vf79 (vtable); C name class_14207d4d0__vf79
 * 593 bytes, 17 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffae4, unwind sub_1419ffaf0
 * calls:
 *   0x14185c394 sub_141773420
 *   0x14185c3a5 sub_1418049f0
 *   0x14185c4d7 sub_141857e60
 *   0x14185c514 sub_14181c300
 *   0x14185c526 (indirect)
 *   0x14185c53b sub_141804ad0
 *   0x14185c544 sub_1417734d0
 *   0x14185c559 sub_141804ad0
 *   0x14185c562 sub_1417734d0
 *   0x14185c571 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14207d4d0 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i8@rax class_14207d4d0__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185c340_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c340_1) == 60, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14185c340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
    uint64_t f0x558_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c340_32) == 1376, "");

struct s_14185c340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185c340_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c340_33) == 16, "");

struct s_14185c340_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14185c340_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c340_34) == 80, "");

struct s_14185c340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c340_35) == 137, "");

struct s_141804ad0_1; /* likely: accessed elsewhere (types.h) */

// 0x14185c340 class_14207d4d0__vf79 (593 bytes)
// likely: the result (heuristic)
int8_t class_14207d4d0__vf79(struct class_14207d4d0 *this, struct s_14185c340_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v6, *v8;
    struct s_14185c340_32 *v3;
    uint32_t v4, v5;
    uint8_t v7;
    struct s_14185c340_34 *v9;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_84[8];
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint32_t local_50;

    local_98 = 0xfffffffffffffffe;
    v1 = a5;
    v2 = (void *)this + 664;
    local_90 = (uint64_t)v2;
    sub_141773420(v2);
    local_a0 = (uint64_t)this;
    v3 = (struct s_14185c340_32 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
    local_a8 = (uint64_t)v3;
    if (v3->f0x554_32 != 0) {
        v3->f0x554_32 = 0;
    }
    local_7c = a2->f0xc_32;
    local_78 = a2->f0x10_32;
    local_74 = a2->f0x14_32;
    if (a2 == NULL) {
        *(uint64_u *)local_84 = 0;
        local_88 = 0;
    } else {
        local_88 = a2->f0x0_32;
        *(uint32_u *)local_84 = a2->f0x4_32;
        *(uint32_u *)&local_84[4] = a2->f0x8_32;
    }
    if ((uint64_t)a2 == 0xffffffffffffffe8) {
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)local_58 = 0;
        local_50 = 0x3f800000;
        *(uint32_u *)local_60 = 0x3f800000;
        *(uint32_u *)local_70 = 0x3f800000;
    } else {
        *(uint32_u *)local_70 = a2->f0x18_32;
        *(uint32_u *)&local_68[4] = a2->f0x1c_32;
        *(uint32_u *)local_58 = a2->f0x20_32;
        *(uint32_u *)&local_70[4] = a2->f0x24_32;
        *(uint32_u *)local_60 = a2->f0x28_32;
        *(uint32_u *)&local_58[4] = a2->f0x2c_32;
        *(uint32_u *)local_68 = a2->f0x30_32;
        *(uint32_u *)&local_60[4] = a2->f0x34_32;
        local_50 = a2->f0x38_32;
    }
    v4 = a3 & 1;
    sub_141857e60((void *)this + 608, (void *)v3 + 1536, (void *)v3 + 1360, &local_88, ((uint8_t)a3 & 2) == 0 ? v4 : v4 | 2, a4) /* likely */;
    v5 = v3->f0x554_32;
    v6 = (void *)v3->f0x558_64;
    for (;;) {
        if (v5 == 0) {
            sub_141804ad0(this->f0x280_64, local_a8);
            sub_1417734d0(v2);
            v7 = 0;
            break;
        }
        v5 = v5 - 1;
        v8 = v6 + 8;
        v9 = *(ptr_u *)(*(uint64_u *)v6 + 8);
        if ((*(uint8_t *)(v9->f0x48_64 + 136) & 1) != 0) {
            v6 = v8;
            continue;
        }
        if (v1 != 0) {
            if ((uint32_t)sub_14181c300(this, v1, (void *)v9 + 392) /* likely */ == 0) {
                v6 = v8;
                continue;
            }
        }
        if ((uint8_t)VCALL(v9, 39)(v9, a2) /* likely */ != 0) {
            sub_141804ad0(this->f0x280_64, local_a8);
            sub_1417734d0(v2);
            v7 = 1;
            break;
        }
        v6 = v8;
    }
    return v7;
}
