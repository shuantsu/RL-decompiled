/* class_141d30380::vf18 @ 0x140ac6d30
 * name: class_141d30380::vf18 (vtable); C name class_141d30380__vf18
 * 383 bytes, 24 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419db940
 * calls:
 *   0x140ac6d73 sub_140afae90
 *   0x140ac6db9 sub_1403ad960
 *   0x140ac6de0 sub_1403ab3f0
 *   0x140ac6e18 sub_1403963c0
 *   0x140ac6e39 sub_140324820
 *   0x140ac6e5e sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d2f348 u"INVALID PSYS!"
 *   0x141d2f370 u"Emitter w/ mismatched SubUV settings: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141d30380 (slot 18, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 18 of 0x141d30380 vtable_141d30380 [code]
 *   slot 18 of 0x141d30540 vtable_141d30540 [code]
 *   slot 18 of 0x141d30700 vtable_141d30700 [code]
 *   slot 18 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 18 of 0x141d39798 vtable_141d39798 [code]
 *   slot 18 of 0x141d39978 vtable_141d39978 [code]
 *   slot 18 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i32@rax class_141d30380__vf18(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf5 at 0x140ac26bf, through class_141d30380::vf18
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x30_32, f0x118_32 */

struct s_140ac6d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6d30_32) == 132, "");

struct s_140ac6d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ac6d30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6d30_33) == 112, "");

struct s_140ac6d30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6d30_34) == 124, "");

struct s_140ac6d30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6d30_35) == 616, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ac6d30 class_141d30380__vf18 (383 bytes)
// likely: the result (heuristic)
int32_t class_141d30380__vf18(struct class_141d30380 *this)
{
    struct s_140ac6d30_32 *v1;
    uint32_t v2, v3, v4, v10, v11, v12, v14;
    struct s_140ac6d30_33 *v5;
    uint8_t v6;
    struct s_140ac6d30_35 *v7;
    uint64_t v8, v13, v15;
    struct s_1403ad810_0 *v9;
    int32_t v16;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (struct s_140ac6d30_32 *)this->f0x8_64;
    if ((int32_t)v1->f0x80_32 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (v2 != 0) break;
        v5 = (struct s_140ac6d30_33 *)sub_140afae90(v1, v3);
        if (v5 == NULL) goto continue_b19;
        v6 = *(uint8_t *)(v5->f0x68_64 + 123);
        if ((int32_t)v3 < 1) {
            if (v6 == 0) goto continue_b19;
        } else {
            if (v6 == 0) goto continue_b19;
            v7 = (struct s_140ac6d30_35 *)this->f0x10_64;
            if (v7 == NULL) {
                v8 = (uint64_t)u"INVALID PSYS!";
            } else {
                v9 = (struct s_1403ad810_0 *)v7->f0x260_64;
                if (v9 == NULL) {
                    sub_1403ab3f0(v7, &local_38, 0);
                    v10 = v4 | 0x22;
                    shadow_0 = v10;
                    v8 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
                    v4 = v10;
                } else {
                    sub_1403ad960(v9, &local_28, 0);
                    v11 = v4 | 0x11;
                    shadow_0 = v11;
                    v8 = *(uint32_u *)local_20 != v2 ? local_28 : (uint64_t)&g_141a682c0;
                    v4 = v11;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Emitter w/ mismatched SubUV settings: %s", v8) /* likely */;
            if (((uint8_t)v4 & 2) != 0) {
                v12 = v4 & 0xfffffffd;
                shadow_0 = v12;
                *(uint64_u *)local_30 = 0;
                v13 = local_38;
                if (v13 == 0) {
                    v4 = v12;
                } else {
                    sub_140324820(v13) /* likely */;
                    local_38 = 0;
                    v4 = v12;
                }
            }
            if (((uint8_t)v4 & 1) != 0) {
                v14 = v4 & 0xfffffffe;
                shadow_0 = v14;
                *(uint64_u *)local_20 = 0;
                v15 = local_28;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    local_28 = 0;
                }
                v4 = v14;
            }
        }
        v2 = 1;
    continue_b19:
        v16 = v3 + 1;
        v1 = (struct s_140ac6d30_32 *)this->f0x8_64;
        if (v16 >= (int32_t)v1->f0x80_32) {
            if (v2 != 0) break;
            return 0;
        }
        v3 = v16;
    }
    this->f0x30_32 = this->f0x118_32;
    return 28;
}
