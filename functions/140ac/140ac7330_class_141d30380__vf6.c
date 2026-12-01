/* class_141d30380::vf6 @ 0x140ac7330
 * name: class_141d30380::vf6 (vtable); C name class_141d30380__vf6
 * 563 bytes, 35 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac73a3 sub_1403ad960
 *   0x140ac73f1 sub_140324c10
 *   0x140ac7414 memcpy (import)
 *   0x140ac7424 sub_1403c4d50
 *   0x140ac7460 sub_1403963c0
 *   0x140ac7482 sub_140324820
 *   0x140ac74a1 sub_140324820
 *   0x140ac74ca sub_140324c10
 *   0x140ac74f7 sub_140324c10
 *   0x140ac7536 sub_140afae90
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d2f290 u"INVALID COMPONENT"
 *   0x141d2f2c0 u"Emitter::Resize> Invalid NewMaxActive (%d) for Emitter in PS..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d30380 (slot 6, introduced; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 6 of 0x141d30380 vtable_141d30380 [code]
 *   slot 6 of 0x141d30540 vtable_141d30540 [code]
 *   slot 6 of 0x141d30700 vtable_141d30700 [code]
 *   slot 6 of 0x141d39418 vtable_141d39418 [code]
 *   slot 6 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 6 of 0x141d39798 vtable_141d39798 [code]
 *   slot 6 of 0x141d39978 vtable_141d39978 [code]
 *   slot 6 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i32@rax class_141d30380__vf6(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf27 at 0x140ab6e75, through class_141d2e9e0::vf6
 * virtual caller (likely): class_141d30380::vf29 at 0x140abcde7, through class_141d30380::vf6
 * virtual caller (likely): class_141d30380::vf5 at 0x140ac2804, through class_141d30380::vf6
 * virtual caller (likely): class_141d30380::vf5 at 0x140ac2838, through class_141d30380::vf6
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac9087, through class_141d30380::vf6
 * virtual caller (likely): class_141d30380::vf27 at 0x140ac97b4, through class_141d30380::vf6
 * virtual caller (likely): class_141d39b60::vf28 at 0x140ae2ad6, through class_141d39b60::vf6
 * virtual caller (likely): class_141d39978::vf28 at 0x140ae397a, through class_141d39978::vf6
 * virtual callers: 1 more (xrefs --function)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x58_64, f0x60_64, f0x120_32, f0x128_32 */

struct s_140ac7330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2112];
    uint32_t f0x840_32;
    uint32_t f0x844_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7330_32) == 2120, "");

struct s_140ac7330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[548];
    uint64_t f0x260_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7330_33) == 616, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ac7330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7330_34) == 236, "");

// 0x140ac7330 class_141d30380__vf6 (563 bytes)
// likely: the result (heuristic)
int32_t class_141d30380__vf6(struct class_141d30380 *this, int32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v8, v12, v13, v14, v17;
    struct s_140ac7330_32 *v2;
    int32_t v3, v9, v15, v16, v18, v20;
    struct s_140ac7330_33 *v4;
    uint32_t v6, v10, v11;
    struct s_1403ad810_0 *v7;
    struct s_140ac7330_34 *v19;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (uint32_t)a2;
    shadow_3 = 0;
    v2 = *(ptr_u *)&g_1424fb810;
    v3 = v2->f0x840_32;
    if (v3 >= 1) {
        if (a2 >= 0) {
            if (a2 <= v3) goto L_140ac74ae;
            if (a2 <= (int32_t)v2->f0x844_32) {
                return 0;
            }
        }
        v4 = (struct s_140ac7330_33 *)this->f0x10_64;
        if (v4 == NULL) {
            v5 = (uint64_t)u"INVALID COMPONENT";
            v6 = 0;
        } else {
            v7 = (struct s_1403ad810_0 *)v4->f0x260_64;
            if (v7 == NULL) {
                if (v4->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v4 + 72, &local_38);
                } else {
                    local_38 = 0;
                    *(uint32_u *)local_30 = 16;
                    *(uint32_u *)&local_30[4] = 16;
                    v8 = sub_140324c10(0, 32, 8) /* likely */;
                    local_38 = v8;
                    v9 = *(uint32_u *)local_30;
                    if (v9 == 0) {
                        v10 = v9;
                        goto L_b12;
                    }
                    memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                }
                v10 = *(uint32_u *)local_30;
            L_b12:
                shadow_3 = 26;
                v5 = v10 != 0 ? local_38 : (uint64_t)&g_141a682c0;
                v6 = 26;
            } else {
                sub_1403ad960(v7, &local_28, 0);
                shadow_3 = 5;
                v5 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
                v6 = 5;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Emitter::Resize> Invalid NewMaxActive (%d) for Emitter in PSys %s", v1, v5) /* likely */;
        if (((uint8_t)v6 & 2) != 0) {
            v11 = v6 & 0xfffffffd;
            shadow_3 = v11;
            *(uint64_u *)local_30 = 0;
            v12 = local_38;
            if (v12 == 0) {
                v6 = v11;
            } else {
                sub_140324820(v12) /* likely */;
                local_38 = 0;
                v6 = v11;
            }
        }
        if (((uint8_t)v6 & 1) == 0) {
            return 0;
        }
        *(uint64_u *)local_20 = 0;
        v13 = local_28;
        if (v13 == 0) {
            return 0;
        }
        sub_140324820(v13) /* likely */;
        return 0;
    }
L_140ac74ae:
    if (a2 > (int32_t)this->f0x128_32) {
        this->f0x58_64 = sub_140324c10(this->f0x58_64, a2 * this->f0x120_32, 8) /* likely */;
        v14 = this->f0x60_64;
        if (v14 == 0) {
            this->f0x128_32 = 0;
        }
        this->f0x60_64 = sub_140324c10(v14, (uint32_t)((v1 << 1) + 2), 8) /* likely */;
        v15 = this->f0x128_32;
        v16 = v15;
        v17 = (int64_t)v15 << 1;
        while (v16 < a2) {
            *(uint16_u *)(v17 + this->f0x60_64) = v16;
            v18 = v16 + 1;
            v16 = v18;
            v17 = v17 + 2;
        }
        this->f0x128_32 = a2;
    }
    if (a3 != 0) {
        v19 = (struct s_140ac7330_34 *)sub_140afae90(this->f0x8_64, 0);
        v20 = this->f0x128_32;
        if (v20 > (int32_t)v19->f0xe8_32) {
            v19->f0xe8_32 = v20;
        }
    }
    return 1;
}
