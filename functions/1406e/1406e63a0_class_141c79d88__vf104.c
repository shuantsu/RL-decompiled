/* class_141c79d88::vf104 @ 0x1406e63a0
 * name: class_141c79d88::vf104 (vtable); C name class_141c79d88__vf104
 * 764 bytes, 30 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e63e9 sub_1403ada40
 *   0x1406e6415 sub_1403b9410
 *   0x1406e6448 sub_1403a9c70
 *   0x1406e645a (indirect)
 *   0x1406e6488 sub_1403a9c70
 *   0x1406e649a (indirect)
 *   0x1406e64cf sub_140324c10
 *   0x1406e64f0 memcpy (import)
 *   0x1406e64fe sub_1403ab3f0
 *   0x1406e6527 sub_140396550
 *   0x1406e653a sub_140324820
 *   0x1406e6570 sub_140324c10
 *   0x1406e6591 memcpy (import)
 *   0x1406e65a2 sub_1403ab3f0
 *   0x1406e65c7 sub_1403963c0
 *   0x1406e65da sub_140324820
 *   0x1406e6615 sub_140324c10
 *   0x1406e6636 memcpy (import)
 *   0x1406e6644 sub_1403ab3f0
 *   0x1406e666d sub_140396550
 *   0x1406e6680 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141c781f0 u"Failed to PostInit() online subsytem (%s)"
 *   0x141c78300 u"Failed to init online subsytem (%s)"
 *   0x141c78350 u"Failed to create online subsytem (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1424fbe88 g_1424fbe88 read 8
 *   0x1424fc390 g_1424fc390 read 8
 * class: class_141c79d88 (slot 104, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 104 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 104 of 0x141e151f8 vtable_141e151f8 [code]
 * interface:
 *   signature: void class_141c79d88__vf104(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79d88::vf79 at 0x1406e5afe, through class_141c79d88::vf104
 * virtual caller (likely): class_141c79d88::vf79 at 0x1406e5ba8, through class_141c79d88::vf104
 * virtual caller (likely): class_141e151f8::vf79 at 0x140d2f69b, through class_141e151f8::vf104
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x570_64, f0xa60_64 */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1406e63a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e63a0_32) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406e63a0 class_141c79d88__vf104 (764 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__vf104(struct class_141c79d88 *this)
{
    struct s_1403ab3f0_0 *v1, *v4;
    struct s_1403b9410_1 *v2;
    struct s_1406e63a0_32 *v3, *v10, *v16;
    uint32_t v5, v11, v17;
    uint64_t v6, v8, v9, v12, v14, v15, v18, v20;
    int32_t v7, v13, v19;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423c1724 != 0 || *(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    v1 = (struct s_1403ab3f0_0 *)this->f0x570_64;
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)shadow_1 = 0;
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (struct s_1406e63a0_32 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    this->f0xa60_64 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = (struct s_1403ab3f0_0 *)this->f0x570_64;
        if (v4 != NULL) {
            sub_1403ab3f0(v4, &local_28, 0);
            v5 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v6 = sub_140324c10(v4, 10, 8) /* likely */;
            local_28 = v6;
            v7 = *(uint32_u *)local_20;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_20;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create online subsytem (%s)", v5 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v8 = local_28;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    } else {
        *(uint32_u *)shadow_1 = 0;
        v9 = *(uint64_u *)(v3->f0x0_64 + 536);
        ((fn_t)v9)(v3, sub_1403a9c70(v3, *(uint64_u *)&g_1424fbe88, 0), shadow_1, 0) /* likely */;
        v10 = (struct s_1406e63a0_32 *)this->f0xa60_64;
        if (*(uint32_u *)shadow_1 != 1) {
            if (v10 != NULL) {
                sub_1403ab3f0(v10, &local_28, 0);
                v11 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 5;
                *(uint32_u *)&local_20[4] = 5;
                v12 = sub_140324c10(0, 10, 8) /* likely */;
                local_28 = v12;
                v13 = *(uint32_u *)local_20;
                if (v13 == 0) {
                    v11 = v13;
                } else {
                    memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                    v11 = *(uint32_u *)local_20;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to init online subsytem (%s)", v11 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_20 = 0;
            v14 = local_28;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            this->f0xa60_64 = 0;
        } else {
            *(uint32_u *)shadow_1 = 0;
            v15 = *(uint64_u *)(v10->f0x0_64 + 536);
            ((fn_t)v15)(v10, sub_1403a9c70(v10, *(uint64_u *)&g_1424fc390, 0), shadow_1, 0) /* likely */;
            if (*(uint32_u *)shadow_1 != 0) {
                return;
            }
            v16 = (struct s_1406e63a0_32 *)this->f0xa60_64;
            if (v16 != NULL) {
                sub_1403ab3f0(v16, &local_28, 0);
                v17 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 5;
                *(uint32_u *)&local_20[4] = 5;
                v18 = sub_140324c10(v16, 10, 8) /* likely */;
                local_28 = v18;
                v19 = *(uint32_u *)local_20;
                if (v19 == 0) {
                    v17 = v19;
                } else {
                    memcpy(v18, u"None", (int64_t)v19 << 1) /* likely */;
                    v17 = *(uint32_u *)local_20;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to PostInit() online subsytem (%s)", v17 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_20 = 0;
            v20 = local_28;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            this->f0xa60_64 = 0;
        }
    }
    return;
}
