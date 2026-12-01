/* class_141e19ad8::vf11 @ 0x140d39280
 * name: class_141e19ad8::vf11 (vtable); C name class_141e19ad8__vf11
 * 613 bytes, 26 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d392a2 sub_140d438d0
 *   0x140d392d8 sub_140396550
 *   0x140d392ed sub_140324820
 *   0x140d392ff sub_140d43490
 *   0x140d39342 sub_140396550
 *   0x140d3935f sub_140396550
 *   0x140d39377 sub_140396550
 *   0x140d3939b sub_140324c10
 *   0x140d39424 sub_140398300
 *   0x140d3944b sub_1402d7bd0
 *   0x140d39469 sub_140324c10
 *   0x140d39489 memcpy (import)
 *   0x140d3949e sub_140324820
 *   0x140d394b2 sub_1403e4290
 *   0x140d394c0 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141e19bd0 u"Update Workshop Item Received: bIOFailure: %i, Result: %s"
 *   0x141e19c50 u"Update Workshop Item Received: FAILED!!!!"
 *   0x141e19cb0 u"Update Workshop Item Received: SUCCESS!!!!"
 *   0x141e19d10 u"By submitting this item, you agree to the workshop terms of ..."
 *   0x141e19e80 u"%I64d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250ddb0 g_14250ddb0 read 8
 * class: class_141e19ad8 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e19ad8 vtable_141e19ad8 [code]
 * interface:
 *   signature: i32@rax class_141e19ad8__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e19ad8::vf10 at 0x140d46aaf, through class_141e19ad8::vf11
 */
struct class_141e19ad8; /* likely: a class, its layout is in types.h; fields used here: f0x40_32 */

struct s_140d39280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39280_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d39280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d39280_34 * */
    uint8_t _pad_0x58[2840];
    uint32_t f0xb70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39280_33) == 2932, "");

struct s_140d39280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d39280_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39280_34) == 136, "");

struct s_140d39280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39280_35) == 110, "");

struct s_140d39280_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39280_36) == 248, "");

// 0x140d39280 class_141e19ad8__vf11 (613 bytes)
// likely: the result (heuristic)
int32_t class_141e19ad8__vf11(struct class_141e19ad8 *this, void *a2, uint32_t a3)
{
    uint32_t v1, v9, v10;
    struct s_140d39280_32 *v2;
    uint64_t v3, v4, v6, v13, v14;
    struct s_140d39280_33 *v5;
    struct s_140d39280_34 *v7;
    struct s_140d39280_35 *v8;
    int32_t v11, v12;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = *(uint32_u *)a2;
    this->f0x40_32 = v1;
    v2 = (struct s_140d39280_32 *)sub_140d438d0(&local_28, v1);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Update Workshop Item Received: bIOFailure: %i, Result: %s", a3, v3) /* likely */;
    *(uint64_u *)local_20 = 0;
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = *(ptr_u *)&g_1424fb810;
    if (v5 != NULL) {
        v6 = sub_140d43490();
        if (v6 != 0) {
            v7 = (struct s_140d39280_34 *)v5->f0x50_64;
            if (v7 == NULL) {
                v5 = NULL;
            } else {
                while ((uint64_t)v7 != v6) {
                    v7 = (struct s_140d39280_34 *)v7->f0x80_64;
                    if (v7 == NULL) {
                        v5 = NULL;
                        break;
                    }
                }
            }
        }
    }
    if (a3 == 0 || v5 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Update Workshop Item Received: SUCCESS!!!!") /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"By submitting this item, you agree to the workshop terms of service. You need to accept terms of service on the web page in.") /* likely */;
        local_28 = 0;
        *(uint32_u *)local_20 = 55;
        *(uint32_u *)&local_20[4] = 55;
        v8 = (struct s_140d39280_35 *)sub_140324c10(0, 110, 8) /* likely */;
        local_28 = (uint64_t)v8;
        *(uint64_u *)v8 = 0x70007400740068;
        *(uint64_u *)((void *)v8 + 8) = 0x73002f002f003a;
        *(uint64_u *)((void *)v8 + 16) = 0x6d006100650074;
        *(uint64_u *)((void *)v8 + 24) = 0x6d006d006f0063;
        *(uint64_u *)((void *)v8 + 32) = 0x740069006e0075;
        *(uint64_u *)((void *)v8 + 40) = 0x6f0063002e0079;
        *(uint64_u *)((void *)v8 + 48) = 0x680073002f006d;
        *(uint64_u *)((void *)v8 + 56) = 0x64006500720061;
        *(uint64_u *)((void *)v8 + 64) = 0x65006c00690066;
        *(uint64_u *)((void *)v8 + 72) = 0x690066002f0073;
        *(uint64_u *)((void *)v8 + 80) = 0x6500640065006c;
        *(uint64_u *)((void *)v8 + 88) = 0x6c006900610074;
        v8->f0x60_64 = 0x69003f002f0073;
        v8->f0x68_32 = 0x3d0064;
        v8->f0x6c_16 = 0;
        sub_140398300(&local_38, u"%I64d", *(uint64_u *)(*(uint64_u *)&g_14250ddb0 + 240)) /* likely */;
        v9 = *(uint32_u *)local_30;
        if (v9 == 0) {
            v10 = 55;
        } else {
            v11 = v9 + 54;
            *(uint32_u *)local_20 = v11;
            if (v11 < 56) {
                v12 = v9;
            } else {
                v13 = sub_1402d7bd0((uint32_t)v11, 55, 2);
                *(uint32_u *)&local_20[4] = v13;
                if (v8 != NULL || (int32_t)v13 >= 1) {
                    v8 = (struct s_140d39280_35 *)sub_140324c10(v8, (uint32_t)(v13 << 1), 8) /* likely */;
                    local_28 = (uint64_t)v8;
                }
                v12 = *(uint32_u *)local_30;
            }
            memcpy((void *)v8 + 108, local_38, (int64_t)v12 << 1) /* likely */;
            v10 = v11;
        }
        *(uint64_u *)local_30 = 0;
        v14 = local_38;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        sub_1403e4290(v10 != 0 ? (uint64_t)v8 : (uint64_t)&g_141a682c0, 0, 0);
        if (v8 != NULL) {
            sub_140324820(v8) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Update Workshop Item Received: FAILED!!!!") /* likely */;
    }
    v5->f0xb70_32 = v5->f0xb70_32 | 1;
    return 1;
}
