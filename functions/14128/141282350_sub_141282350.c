/* sub_141282350 @ 0x141282350
 * source (likely, from 2 reporter calls): crypto\property\property.c:655-678
 * 541 bytes, 26 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141282360 __chkstk
 *   0x1412823b5 sub_1411eccf0
 *   0x1412823cc sub_14000b4e0
 *   0x1412823de sub_141249590
 *   0x1412823f7 sub_1412caaa0
 *   0x141282411 sub_1412cab10
 *   0x141282442 sub_1411f1080
 *   0x141282453 sub_141281e90
 *   0x14128248c sub_1411e16d0
 *   0x1412824c7 (indirect)
 *   0x1412824d9 memcpy (import)
 *   0x1412824e5 sub_1411f14a0
 *   0x1412824f2 sub_141281e90
 *   0x1412824fd sub_140ce9a60
 *   0x14128251e (indirect)
 *   0x141282534 sub_1411e1720
 *   0x14128253d sub_1411eccb0
 *   0x141282556 __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f9d7b0 "crypto\\property\\property.c"
 * interface:
 *   signature: i32@rax sub_141282350(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141282280_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141282350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1412cab10_0 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282350_0) == 40, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cab10_0; /* likely: accessed elsewhere (types.h) */

struct s_141282350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ce9a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282350_32) == 24, "");

struct s_140ce9a60_0; /* likely: accessed elsewhere (types.h) */

struct s_141281e90_0; /* likely: accessed elsewhere (types.h) */

struct s_141282350_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282350_33) == 40, "");

// 0x141282350 sub_141282350 (541 bytes)
// likely: the result (heuristic)
int32_t sub_141282350(struct s_141282350_0 *a1, uint64_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5, v8, v10, v12;
    void *v2, *v11;
    struct s_1412cab10_0 *v3;
    struct s_141282350_32 *v4;
    struct s_141281e90_0 *v6;
    uint32_t v7;
    struct s_141282350_33 *v9;
    struct s_141281e90_0 *v13;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;

    __chkstk();
    if (a3 < 1 || a1 == NULL || a4 == NULL || a2 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411eccf0(a1->f0x20_64) == 0) {
        return 0;
    }
    if (a1->f0x18_32 != 0) {
        local_90 = 0;
        v1 = sub_14000b4e0();
        v2 = (void *)a1->f0x0_64;
        local_88 = (uint32_t)v1 == 0 ? 1 : (uint32_t)v1;
        sub_141249590(v2);
        v3 = (struct s_1412cab10_0 *)a1->f0x10_64;
        a1->f0x18_32 = 0;
        sub_1412caaa0(v3, sub_141281e60, local_98) /* likely */;
        a1->f0x8_64 = local_90;
    }
    v4 = (struct s_141282350_32 *)sub_1412cab10(a1->f0x10_64, (int64_t)a3);
    if (v4 != NULL) {
        v5 = a5;
        if (v5 == 0) {
            local_78 = (uint64_t)a4;
            local_80 = a2;
            v6 = (struct s_141281e90_0 *)sub_1411f1080(v4->f0x10_64, &local_80) /* likely */;
            if (v6 == NULL) {
                v7 = 1;
                sub_1411eccb0(a1->f0x20_64);
                return v7;
            }
            sub_141281e90(v6);
            a1->f0x8_64 = a1->f0x8_64 - 1;
            v7 = 1;
            sub_1411eccb0(a1->f0x20_64);
            return v7;
        }
        v8 = 0xffffffffffffffff;
        for (;;) {
            if (*(uint8_t *)(a4 + v8 + 1) != 0) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v9 = (struct s_141282350_33 *)sub_1411e16d0(v8 + 49);
        if (v9 != NULL) {
            v10 = a6;
            v11 = (void *)v9 + 40;
            v12 = a7;
            v9->f0x8_64 = (uint64_t)v11;
            v9->f0x18_64 = v10;
            v9->f0x20_64 = v12;
            v9->f0x0_64 = a2;
            v9->f0x10_64 = v5;
            if ((uint32_t)((fn_t)v10)(v5, v11, v12) /* likely */ != 0) {
                memcpy(v9->f0x8_64, a4, v8 + 2) /* likely */;
                v13 = (struct s_141281e90_0 *)sub_1411f14a0(v4->f0x10_64, v9);
                if (v13 != NULL) {
                    sub_141281e90(v13);
                    v7 = 1;
                    sub_1411eccb0(a1->f0x20_64);
                    return v7;
                }
                if ((uint32_t)sub_140ce9a60(v4->f0x10_64) == 0) {
                    a1->f0x8_64 = a1->f0x8_64 + 1;
                    if (a1->f0x8_64 < 500) {
                        v7 = 1;
                        sub_1411eccb0(a1->f0x20_64);
                        return v7;
                    }
                    a1->f0x18_32 = 1;
                    v7 = 1;
                    sub_1411eccb0(a1->f0x20_64);
                    return v7;
                }
                ((fn_t)v9->f0x20_64)(v9->f0x10_64) /* likely */;
            }
        }
    }
    sub_1411e1720();
    v7 = 0;
    sub_1411eccb0(a1->f0x20_64);
    return v7;
}
