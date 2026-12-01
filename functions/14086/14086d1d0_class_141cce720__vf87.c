/* class_141cce720::vf87 @ 0x14086d1d0
 * name: class_141cce720::vf87 (vtable); C name class_141cce720__vf87
 * 341 bytes, 15 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086d1e7 sub_1406cdf00
 *   0x14086d20d sub_1403b9c30
 *   0x14086d21a sub_1406cdf00
 *   0x14086d250 sub_14060dcb0
 *   0x14086d261 sub_140312940
 *   0x14086d275 sub_1402d3fe0
 *   0x14086d28a sub_140324820
 *   0x14086d29c sub_140312940
 *   0x14086d2b0 sub_1402d3fe0
 *   0x14086d2c5 sub_140324820
 *   0x14086d2dd sub_1406fd070
 *   0x14086d305 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb3868 u"None"
 *   0x141cb3878 "Loaded and Visible"
 *   0x141cb3890 "Beginning of Level"
 * class: class_141cce720 (slot 87, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 87 of 0x141cce720 vtable_141cce720 [code]
 * interface:
 *   signature: i64@rax class_141cce720__vf87(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cce720; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x100_64 */

struct s_14086d1d0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14086d1d0_32 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* struct s_14086d1d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d1d0_16) == 264, "");

struct s_14086d1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086d1d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d1d0_32) == 136, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_14086d1d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d1d0_33) == 16, "");

struct s_1406fd070_1; /* likely: accessed elsewhere (types.h) */

// 0x14086d1d0 class_141cce720__vf87 (341 bytes)
// likely: the result (heuristic)
struct s_14086d1d0_16 *class_141cce720__vf87(struct class_141cce720 *this)
{
    uint64_t v1, v3, v6, v8, v10;
    struct s_14086d1d0_16 *v2;
    struct s_14086d1d0_32 *v4;
    struct s_1402d3fe0_1 *v5;
    struct s_1402d3fe0_1 *v7;
    struct s_14086d1d0_33 *v9;
    uint64_t local_18;
    uint64_t local_10;

    v1 = sub_1406cdf00();
    v2 = (struct s_14086d1d0_16 *)sub_1403b9c30(this, this, this->f0x40_64, u"None", 0, v1, 0);
    if (v2 != NULL) {
        v3 = sub_1406cdf00();
        if (v3 != 0) {
            v4 = (struct s_14086d1d0_32 *)v2->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while ((uint64_t)v4 != v3) {
                    v4 = (struct s_14086d1d0_32 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        break;
                    }
                }
            }
        }
    }
    sub_14060dcb0((void *)v2 + 256, 1);
    v5 = (struct s_1402d3fe0_1 *)sub_140312940(&local_18, "Loaded and Visible");
    sub_1402d3fe0(v2->f0x100_64 + 16, v5);
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (struct s_1402d3fe0_1 *)sub_140312940(&local_18, "Beginning of Level");
    sub_1402d3fe0(v2->f0x100_64 + 88, v7);
    local_10 = 0;
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    sub_1406fd070(v2->f0x100_64 + 72, this->f0x100_64);
    v9 = (struct s_14086d1d0_33 *)v2->f0x100_64;
    v9->f0x8_32 = 0;
    if (v9->f0xc_32 != 0) {
        v9->f0xc_32 = 0;
        v10 = v9->f0x0_64;
        if (v10 != 0) {
            v9->f0x0_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    return v2;
}
