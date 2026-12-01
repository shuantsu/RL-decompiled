/* class_141d8ac00::vf82 @ 0x140c32030
 * name: class_141d8ac00::vf82 (vtable); C name class_141d8ac00__vf82
 * 581 bytes, 23 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3214c (indirect)
 *   0x140c32166 ordinal_15 (import)
 *   0x140c3218d sub_140398300
 *   0x140c321b5 sub_1403c4d50
 *   0x140c321e9 sub_140396550
 *   0x140c32200 sub_140324820
 *   0x140c32219 sub_140324820
 *   0x140c32244 (indirect)
 *   0x140c32255 __security_check_cookie
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d77ce0 u"Beacon (%s) host (%s) response was (%s) with %d reservations..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141d8aa80 u"PRR_PartyLimitReached"
 *   0x141d8aab0 u"PRR_IncorrectPlayerCount"
 *   0x141d8aae8 u"PRR_RequestTimedOut"
 *   0x141d8ab10 u"PRR_ReservationDuplicate"
 *   0x141d8ab48 u"PRR_ReservationNotFound"
 *   0x141d8ab78 u"PRR_ReservationAccepted"
 *   0x141d8aba8 u"PRR_ReservationDenied"
 *   0x141d8abd8 u"PRR_GeneralError"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250b2b0 g_14250b2b0 read 8
 * class: class_141d8ac00 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141d8ac00 vtable_141d8ac00 [code]
 * interface:
 *   signature: void class_141d8ac00__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8ac00::vf81 at 0x140c211ba, through class_141d8ac00::vf82
 */
struct class_141d8ac00; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x128_32 */

struct s_140c32030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32030_1) == 28, "");

struct s_140c32030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32030_32) == 8, "");

struct s_140c32030_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32030_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c32030 class_141d8ac00__vf82 (581 bytes)
// likely: that there is no result (heuristic)
void class_141d8ac00__vf82(struct class_141d8ac00 *this, struct s_140c32030_1 *a2)
{
    int64_t v1, v2, v3, v5;
    uint8_t v4, v12, v13, v14, v15;
    uint32_t v6, v8, v16;
    uint64_t v7, v9, v17, v19, v20, v21;
    void *v10;
    struct s_140c32030_32 *v11;
    struct s_140c32030_33 *v18;
    uint8_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_58[16];

    this->f0x128_32 = 0xbf800000;
    v1 = (int32_t)a2->f0x8_32;
    v2 = a2->f0x10_64;
    v3 = v2 + 1;
    if (v3 > v1) {
        a2->f0x18_32 = 1;
        v3 = v2;
        v4 = 0;
    } else {
        v4 = *(uint8_t *)(v2 + a2->f0x0_64);
        a2->f0x10_64 = v3;
    }
    v5 = v3 + 4;
    if (v5 > v1) {
        a2->f0x18_32 = 1;
        v6 = 0;
    } else {
        v7 = a2->f0x0_64 + v3;
        v6 = ((((*(uint8_t *)(v7 + 1) | ((uint32_t)*(uint8_t *)v7 << 8)) << 8) | *(uint8_t *)(v7 + 2)) << 8) | *(uint8_t *)(v7 + 3);
        a2->f0x10_64 = v5;
    }
    v8 = (uint32_t)v4 - 1;
    if (v8 > 6) {
        v9 = (uint64_t)u"PRR_GeneralError";
    } else {
        switch ((int64_t)(int32_t)v8) {
        case 0:
            v9 = (uint64_t)u"PRR_PartyLimitReached";
            break;
        case 1:
            v9 = (uint64_t)u"PRR_IncorrectPlayerCount";
            break;
        case 2:
            v9 = (uint64_t)u"PRR_RequestTimedOut";
            break;
        case 3:
            v9 = (uint64_t)u"PRR_ReservationDuplicate";
            break;
        case 4:
            v9 = (uint64_t)u"PRR_ReservationNotFound";
            break;
        case 5:
            v9 = (uint64_t)u"PRR_ReservationAccepted";
            break;
        case 6:
            v9 = (uint64_t)u"PRR_ReservationDenied";
            break;
        default:
            __unreachable();
        }
    }
    v10 = (void *)this->f0x70_64;
    v11 = (struct s_140c32030_32 *)VCALL(v10, 17)(v10, local_58, v3, v5) /* likely */;
    v12 = v11->f0x4_8;
    v13 = v11->f0x5_8;
    v14 = v11->f0x6_8;
    v15 = v11->f0x7_8;
    v16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v11->f0x2_16) /* likely */;
    sub_140398300(&local_80, u"%i.%i.%i.%i:%i", v12, v13, v14, v15, v16) /* likely */;
    v17 = *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0;
    v18 = (struct s_140c32030_33 *)sub_1403c4d50((void *)this + 132, &local_70);
    if (v18->f0x8_32 == 0) {
        v19 = (uint64_t)&g_141a682c0;
    } else {
        v19 = v18->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) host (%s) response was (%s) with %d reservations remaining", v19, v17, v9, v6) /* likely */;
    local_68 = 0;
    v20 = local_70;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_78 = 0;
    v21 = local_80;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    local_88 = v4;
    this->vt->vf69(this, *(uint64_u *)&g_14250b2b0, (void *)this + 336, &local_88, 0) /* likely */;
    return;
}
