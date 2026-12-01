/* sub_14160c650 @ 0x14160c650
 * 578 bytes, 38 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160c6b9 sub_141625100
 *   0x14160c713 sub_14135f680
 *   0x14160c721 sub_14135f700
 *   0x14160c779 sub_141543270
 *   0x14160c791 sub_1416862f0
 *   0x14160c7bd sub_141686540
 *   0x14160c7d7 sub_141686500
 *   0x14160c7e2 sub_141622880
 *   0x14160c80b sub_141543270
 *   0x14160c852 sub_141650600
 *   0x14160c859 sub_141650390
 *   0x14160c878 sub_141650600
 *   0x14160c885 sub_141650390
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142050e98 "flash.media.SoundChannel"
 * interface:
 *   signature: void sub_14160c650(i64 a0@rcx, i64 a1@rdx, f64 a2@xmm2, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622880_0; /* likely: accessed elsewhere (types.h) */

struct s_14160c650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14160c650_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_14135f680_0 * */
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64; /* struct s_14160c650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c650_0) == 136, "");

struct s_14160c650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14160c650_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c650_32) == 136, "");

struct s_14160c650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[247];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c650_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14160c650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint64_t f0x58_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c650_34) == 96, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14160c650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c650_35) == 80, "");

// 0x14160c650 sub_14160c650 (578 bytes)
// likely: that there is no result (heuristic)
void sub_14160c650(struct s_14160c650_0 *a1, struct s_141622880_0 *a2, double a3, uint32_t a4, uint64_t a5)
{
    struct s_14160c650_33 *v1;
    uint32_t v2, v8, v12, v13, v14;
    struct s_14160c650_34 *v3, *v7;
    bool v4;
    struct s_14135f680_0 *v5, *v9;
    struct s_14135f700_0 *v6, *v11;
    struct s_14160c650_35 *v10;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_68 = 0;
    local_60 = 0;
    local_48 = 0;
    local_40 = 0;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_141625100(v1, "flash.media.SoundChannel", v1->f0x1a8_64, &local_68, 0, 0, 1) /* likely */;
    if (v1->f0xb0_8 == 0) {
        v2 = local_68 & 0x1f;
        if (v2 != 0) {
            v3 = (struct s_14160c650_34 *)local_58;
            if (v2 - 12 > 3 || v3 != NULL) {
                v4 = v3 == NULL;
                if (!v4) {
                    v3->f0x20_32 = v3->f0x20_32 + 1;
                    v3->f0x20_32 = v3->f0x20_32 & 0x8fbfffff;
                }
                v5 = (struct s_14135f680_0 *)a1->f0x58_64;
                if (v5 != NULL) {
                    sub_14135f680(v5);
                }
                v6 = (struct s_14135f700_0 *)v3->f0x58_64;
                if (v6 != NULL) {
                    sub_14135f700(v6);
                }
                v3->f0x58_64 = a1->f0x58_64;
                if ((void *)shadow_0 != &a1->f0x80_64) {
                    if (!v4) {
                        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
                    }
                    v7 = (struct s_14160c650_34 *)a1->f0x80_64;
                    if (v7 != NULL) {
                        if (((uint8_t)(uint64_t)v7 & 1) == 0) {
                            v8 = v7->f0x20_32;
                            if ((v8 & 0x3fffff) != 0) {
                                v7->f0x20_32 = v8 - 1;
                                sub_141543270(v7);
                            }
                        } else {
                            a1->f0x80_64 = (uint64_t)v7 - 1;
                        }
                    }
                    a1->f0x80_64 = (uint64_t)v3;
                }
                v9 = (struct s_14135f680_0 *)a1->f0x58_64;
                if (v9 != NULL) {
                    sub_1416862f0(v9, f64_to_i32_trunc(a3), a4);
                }
                v10 = (struct s_14160c650_35 *)a5;
                if (v10 != NULL) {
                    v11 = (struct s_14135f700_0 *)v3->f0x58_64;
                    if (v11 != NULL) {
                        sub_141686540(v11, f64_to_i32_trunc(v10->f0x40_f64 * 100.0));
                        sub_141686500(v3->f0x58_64, f64_to_i32_trunc(v10->f0x48_f64 * 100.0));
                    }
                }
                sub_141622880(a2, v3);
                if (!v4 && ((uint8_t)(uint64_t)v3 & 1) == 0) {
                    v12 = v3->f0x20_32;
                    if ((v12 & 0x3fffff) != 0) {
                        v3->f0x20_32 = v12 - 1;
                        sub_141543270(v3);
                    }
                }
            }
        }
    }
    v13 = local_48;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    v14 = local_68;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) != 0) {
            sub_141650600(&local_68);
            return;
        }
        sub_141650390(&local_68);
    }
    return;
}
