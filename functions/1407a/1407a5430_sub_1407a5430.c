/* sub_1407a5430 @ 0x1407a5430
 * 624 bytes, 22 blocks, 143 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1407a5489 atexit
 *   0x1407a54ba sub_140324c10
 *   0x1407a54d2 sub_14080a340
 *   0x1407a54ee powf (import)
 *   0x1407a5514 sub_1407afcb0
 *   0x1407a5544 sub_1407904c0
 *   0x1407a5561 (indirect)
 *   0x1407a55db sqrt (import)
 *   0x1407a55e4 sub_1407db970
 *   0x1407a55f5 sub_14080a340
 *   0x1407a5604 sub_14080a340
 *   0x1407a5631 sub_1407a6030
 *   0x1407a5666 sub_14080a340
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1407a5430: likely: the text leaves out a computation its likely facts hide: fconvert at 0x1407a55e0 from fsqrt at 0x1407a55d2 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1407a55e4
 * globals:
 *   0x1424fe0e8 g_1424fe0e8 read 4
 *   0x1424fe220 g_1424fe220 read|write|arg|stored 8
 *   0x1424fe228 g_1424fe228 write 4,8
 *   0x1424fe22c g_1424fe22c read|write 4
 *   0x1424fe230 g_1424fe230 read|write 4
 * interface:
 *   signature: i64@rax sub_1407a5430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407afcb0_2; /* likely: accessed elsewhere (types.h) */

struct s_1407a5430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5430_1) == 12, "");

struct s_1407a5430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[912];
    uint64_t f0x398_64; /* struct s_1407a6370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5430_0) == 928, "");

struct s_1407a5430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5430_32) == 1372, "");

struct s_1407a5430_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5430_33) == 24, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a5430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5430_34) == 1388, "");

struct s_1407a5430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5430_35) == 1388, "");

struct s_1407a5430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5430_36) == 76, "");

struct s_1407a5430_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5430_37) == 76, "");

struct s_1407a5430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5430_38) == 1388, "");

// 0x1407a5430 sub_1407a5430 (624 bytes)
// likely: the result (heuristic)
uint64_t sub_1407a5430(struct s_1407a5430_0 *a1, struct s_1407a5430_1 *a2, struct s_1407afcb0_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_1407a5430_32 *v5;
    uint128_t v6, v14, v15, v16;
    bool v7;
    struct s_1407a5430_33 *v8;
    struct s_1407a6370_0 *v9;
    float v10, v11, v12, v13, v17, v19;
    struct s_1407a5430_36 *v18;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0;
    shadow_0 = 0;
    v1 = *(uint32_u *)&g_1424fe230;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe230 = v1 | 1;
        *(uint64_u *)&g_1424fe220 = 0;
        *(uint64_u *)&g_1424fe228 = 0;
        atexit(sub_141a10b10);
    }
    v2 = *(uint32_u *)&g_1424fe22c;
    *(uint32_u *)&g_1424fe228 = 0;
    if (v2 <= -1 && v2 != 0) {
        v3 = *(uint64_u *)&g_1424fe220;
        *(uint32_u *)&g_1424fe22c = 0;
        if (v3 != 0) {
            *(uint64_u *)&g_1424fe220 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    v4 = a1->f0x398_64;
    v5 = (struct s_1407a5430_32 *)sub_14080a340();
    v6 = powf(2.0f, v_sitof32x4((uint128_t)a5)) /* likely */;
    sub_1407afcb0(v4, a2, a3, v5->f0x558_f32 / as_f32((uint32_t)v6), &g_1424fe220);
    sub_1407904c0(&g_1424fe220, &local_48, &shadow_0, 0, 1, (void *)a1 + 1072, 0);
    v7 = shadow_0 != 0;
    if ((uint32_t)VCALL(a1, 229)(a1, a2, 0.0) /* likely */ != 0) {
        if (!v7) {
            v8 = *(ptr_u *)&g_1424fe220;
            v9 = (struct s_1407a6370_0 *)a1->f0x398_64;
            v10 = v8->f0x4_f32 - v8->f0x10_f32;
            v11 = v8->f0x0_f32 - v8->f0xc_f32;
            v12 = v8->f0x8_f32 - v8->f0x14_f32;
            v13 = v10 * v10 + v11 * v11 + v12 * v12;
            v14 = v_fconvert32to64x2((uint64_t)as_u32(v13));
            if (0.0 > as_f64((uint64_t)v14)) {
                sqrt(v14, v14, v13, /*out xmm0*/ &v15) /* likely */;
            } else {
                v15 = v_fsqrt64x2(v14);
            }
            sub_1407db970(insert128(v15, as_u32((float)as_f64((uint64_t)v15)), 0, 32), /*out xmm0*/ &v16);
            if (*(uint32_u *)&g_1424fe0e8 == 0) {
                v17 = f32_min_x86(as_f32((uint32_t)v16), *(float_u *)(sub_14080a340() + 1384));
            } else {
                v17 = *(float_u *)(sub_14080a340() + 1384);
            }
            v18 = (struct s_1407a5430_36 *)sub_1407a6030(v9, &g_1424fe220, -1.0f, 1, v17, 0xbf800000);
            if (v18 == NULL) {
                return (uint64_t)v18;
            }
            v18->f0x40_64 = a2->f0x0_64;
            v18->f0x48_32 = a2->f0x8_32;
            return (uint64_t)v18;
        }
        v19 = *(float_u *)(shadow_0 + 72) - a2->f0x8_f32;
        if (!(*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v19) & 0x7fffffff))) {
            return 0;
        }
    }
    if (a4 == NULL) {
        return 0;
    }
    *(uint32_u *)a4 = 1;
    return 0;
}
