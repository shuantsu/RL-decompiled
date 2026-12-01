/* sub_1403b1ef0 @ 0x1403b1ef0
 * 665 bytes, 29 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b1f2d sub_140397f90
 *   0x1403b1f53 sub_140397f90
 *   0x1403b1f7b sub_140338f40
 *   0x1403b1f87 sub_14033a0d0
 *   0x1403b1fa2 sub_1403bd850
 *   0x1403b1fba sub_14032a870
 *   0x1403b1ff0 sub_1403ada50
 *   0x1403b201b sub_140396550
 *   0x1403b2025 sub_1402dbf50
 *   0x1403b203c sub_1403bd850
 *   0x1403b2059 sub_14032a870
 *   0x1403b20a6 (indirect)
 *   0x1403b20d7 (indirect)
 *   0x1403b2114 (indirect)
 *   0x1403b2129 sub_1403b19b0
 *   0x1403b2149 __security_check_cookie
 *   0x1403b216c sub_140396550
 *   0x1403b2182 sub_140396550
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b72d50 u"Unrecognized property %s on class %s"
 *   0x141b72da0 u"Unrecognized class or object %s"
 *   0x141b72de0 u"Unexpected input; format is 'set [class or object name] [pro..."
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: void sub_1403b1ef0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14032a870_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b1ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1ef0_32) == 156, "");

struct s_1403b1ef0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_14032a870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1ef0_33) == 88, "");

struct s_1403b1ef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1ef0_34) == 156, "");

// 0x1403b1ef0 sub_1403b1ef0 (665 bytes)
// likely: that there is no result (heuristic)
void sub_1403b1ef0(uint64_t a1, struct s_140396550_0 *a2, uint32_t a3)
{
    void *v1, *v5, *v6, *v8;
    struct s_14032a870_0 *v2;
    struct s_1403b1ef0_33 *v3;
    struct s_1403b1ef0_34 *v4;
    struct s_1403b1ef0_32 *v7;
    uint64_t local_458;
    uint64_t local_450;
    uint32_t local_448;
    uint32_t local_444;
    uint32_t local_440;
    uint64_t local_438;
    uint8_t local_428[512];
    uint8_t local_228[512];

    local_458 = a1;
    if ((uint32_t)sub_140397f90(&local_458, local_428, 256, 1) == 0) {
        sub_140396550(a2, 768, u"Unexpected input; format is 'set [class or object name] [property name] [value]") /* likely */;
        return;
    }
    if ((uint32_t)sub_140397f90(&local_458, local_228, 256, 1) == 0) {
        sub_140396550(a2, 768, u"Unexpected input; format is 'set [class or object name] [property name] [value]") /* likely */;
        return;
    }
    v1 = *(ptr_u *)&g_1423de378;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(ptr_u *)&g_1423de378;
    }
    v2 = (struct s_14032a870_0 *)sub_1403bd850(v1, 0xffffffffffffffff, local_428, 0);
    if (v2 == NULL) {
        v3 = (struct s_1403b1ef0_33 *)sub_1403bd850(sub_1402dbf50(), 0xffffffffffffffff, local_428, 0);
        if (v3 == NULL) {
            sub_140396550(a2, 768, u"Unrecognized class or object %s", local_428) /* likely */;
        } else {
            v4 = (struct s_1403b1ef0_34 *)sub_14032a870(v3->f0x50_64, local_228);
            if (v4 == NULL) {
                return;
            }
            v5 = (void *)local_458;
            while (*(uint16_u *)v5 == 32) {
                v5 = v5 + 2;
                local_458 = (uint64_t)v5;
            }
            if (!((v3->f0x10_32 >> 9) & 1) && a3 != 0) {
                VCALL(v3, 17)(v3, v4) /* likely */;
                v5 = (void *)local_458;
            }
            VCALL(v4, 90)(v4, v5, (void *)v3 + (int32_t)v4->f0x98_32, 1, v3, 0, 0) /* likely */;
            if (!((v3->f0x10_32 >> 9) & 1) && a3 != 0) {
                v6 = (void *)v3->f0x0_64;
                local_450 = (uint64_t)v4;
                local_448 = 0;
                local_444 = 1;
                local_440 = 0xffffffff;
                local_438 = 0;
                VTCALL(v6, 18)(v3, &local_450) /* likely */;
                sub_1403b19b0(v3, v4, 0xffffffff);
            }
        }
    } else {
        v7 = (struct s_1403b1ef0_32 *)sub_14032a870(v2, local_228);
        if (v7 == NULL) {
            sub_140396550(a2, 768, u"Unrecognized property %s on class %s", local_228, local_428) /* likely */;
        } else {
            v8 = (void *)local_458;
            while (*(uint16_u *)v8 == 32) {
                v8 = v8 + 2;
                local_458 = (uint64_t)v8;
            }
            sub_1403ada50(v8, v2, v7, v7->f0x98_32, a3) /* likely */;
        }
    }
    return;
}
