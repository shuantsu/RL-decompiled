/* sub_14160c9d0 @ 0x14160c9d0
 * 466 bytes, 29 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160ca27 sub_141625100
 *   0x14160ca82 int AK::ReadBytesSkip::Count(void)
 *   0x14160caab sub_140cf6040
 *   0x14160caea sub_141650600
 *   0x14160caf1 sub_141650390
 *   0x14160cb3a sub_141543270
 *   0x14160cb5e sub_141543270
 *   0x14160cb7d sub_141650600
 *   0x14160cb84 sub_141650390
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142050f80 "flash.media.SoundTransform"
 * interface:
 *   signature: void sub_14160c9d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160c9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14160c9d0_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_140337750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c9d0_0) == 96, "");

struct s_14160c9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14160c9d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c9d0_32) == 136, "");

struct s_14160c9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[247];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c9d0_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14160c9d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c9d0_34) == 80, "");

struct s_140337750_0; /* likely: accessed elsewhere (types.h) */

// 0x14160c9d0 sub_14160c9d0 (466 bytes)
// likely: that there is no result (heuristic)
void sub_14160c9d0(struct s_14160c9d0_0 *a1, void *a2)
{
    struct s_14160c9d0_32 *v1;
    struct s_14160c9d0_33 *v2;
    uint32_t v3, v9, v11, v12, v13;
    struct s_14160c9d0_34 *v4, *v10;
    bool v5;
    struct s_140337750_0 *v6, *v8;
    uint64_t v7;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_14160c9d0_32 *)a1->f0x28_64;
    local_48 = 0;
    local_40 = 0;
    v2 = (struct s_14160c9d0_33 *)v1->f0x80_64;
    sub_141625100(v2, "flash.media.SoundTransform", v2->f0x1a8_64, &local_48, 0, 0, 1) /* likely */;
    if (v2->f0xb0_8 == 0) {
        v3 = local_48 & 0x1f;
        if (v3 != 0) {
            v4 = (struct s_14160c9d0_34 *)local_38;
            if (v3 - 12 > 3 || v4 != NULL) {
                v5 = v4 == NULL;
                if (!v5) {
                    v4->f0x20_32 = v4->f0x20_32 + 1;
                    v4->f0x20_32 = v4->f0x20_32 & 0x8fbfffff;
                }
                v6 = (struct s_140337750_0 *)a1->f0x58_64;
                if (v6 != NULL) {
                    local_28 = 0;
                    local_20 = 0;
                    v7 = AK__ReadBytesSkip__Count(v6);
                    v8 = (struct s_140337750_0 *)a1->f0x58_64;
                    v4->f0x40_64 = v_sitof32to64x2((uint64_t)(uint32_t)((int32_t)v7 / 100));
                    v4->f0x48_64 = v_sitof32to64x2((uint64_t)(uint32_t)((int32_t)sub_140cf6040(v8) / 100));
                    v9 = local_28;
                    if ((uint8_t)(v9 & 0x1f) >= 10) {
                        if (((uint8_t)(v9 >> 9) & 1) == 0) {
                            sub_141650390(&local_28);
                        } else {
                            sub_141650600(&local_28);
                        }
                    }
                }
                if ((void *)shadow_0 != a2) {
                    if (!v5) {
                        v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
                    }
                    v10 = *(ptr_u *)a2;
                    if (v10 != NULL) {
                        if (((uint8_t)(uint64_t)v10 & 1) == 0) {
                            v11 = v10->f0x20_32;
                            if ((v11 & 0x3fffff) != 0) {
                                v10->f0x20_32 = v11 - 1;
                                sub_141543270(v10);
                            }
                        } else {
                            *(ptr_u *)a2 = (void *)v10 - 1;
                        }
                    }
                    *(ptr_u *)a2 = v4;
                }
                if (!v5 && ((uint8_t)(uint64_t)v4 & 1) == 0) {
                    v12 = v4->f0x20_32;
                    if ((v12 & 0x3fffff) != 0) {
                        v4->f0x20_32 = v12 - 1;
                        sub_141543270(v4);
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
    return;
}
