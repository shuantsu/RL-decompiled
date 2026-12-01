/* class_141ccedf0::vf87 @ 0x14086d330
 * name: class_141ccedf0::vf87 (vtable); C name class_141ccedf0__vf87
 * 294 bytes, 12 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086d347 sub_1406cdf00
 *   0x14086d36d sub_1403b9c30
 *   0x14086d37a sub_1406cdf00
 *   0x14086d3b0 sub_14060dcb0
 *   0x14086d3c1 sub_140312940
 *   0x14086d3d5 sub_1402d3fe0
 *   0x14086d3ea sub_140324820
 *   0x14086d3fc sub_140312940
 *   0x14086d410 sub_1402d3fe0
 *   0x14086d425 sub_140324820
 *   0x14086d439 sub_1406fd070
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb38a8 u"None"
 *   0x141cb38b8 "Loaded and Visible"
 *   0x141cb38d0 "Beginning of Level"
 * class: class_141ccedf0 (slot 87, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 87 of 0x141ccedf0 vtable_141ccedf0 [code]
 * interface:
 *   signature: i64@rax class_141ccedf0__vf87(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccedf0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x100_64 */

struct s_14086d330_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14086d330_32 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* struct s_1406fd070_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d330_16) == 264, "");

struct s_14086d330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086d330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d330_32) == 136, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406fd070_0; /* likely: accessed elsewhere (types.h) */

struct s_1406fd070_1; /* likely: accessed elsewhere (types.h) */

// 0x14086d330 class_141ccedf0__vf87 (294 bytes)
// likely: the result (heuristic)
struct s_14086d330_16 *class_141ccedf0__vf87(struct class_141ccedf0 *this)
{
    uint64_t v1, v3, v6, v8;
    struct s_14086d330_16 *v2;
    struct s_14086d330_32 *v4;
    struct s_1402d3fe0_1 *v5;
    struct s_1402d3fe0_1 *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = sub_1406cdf00();
    v2 = (struct s_14086d330_16 *)sub_1403b9c30(this, this, this->f0x40_64, u"None", 0, v1, 0);
    if (v2 != NULL) {
        v3 = sub_1406cdf00();
        if (v3 != 0) {
            v4 = (struct s_14086d330_32 *)v2->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while ((uint64_t)v4 != v3) {
                    v4 = (struct s_14086d330_32 *)v4->f0x80_64;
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
    sub_1406fd070(v2->f0x100_64, this->f0x100_64);
    return v2;
}
