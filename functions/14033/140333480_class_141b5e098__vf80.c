/* class_141b5e098::vf80 @ 0x140333480
 * name: class_141b5e098::vf80 (vtable); C name class_141b5e098__vf80
 * 959 bytes, 48 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403334b9 sub_140338d40
 *   0x140333505 (indirect)
 *   0x140333513 sub_1402d2af0
 *   0x14033352b strcpy_s (import)
 *   0x14033354b sub_14038f780
 *   0x140333578 sub_140324c10
 *   0x14033359b memcpy (import)
 *   0x1403335ab sub_1403c4d50
 *   0x1403335ca sub_1402d2af0
 *   0x1403335e2 strcat_s (import)
 *   0x140333601 sub_14038f780
 *   0x140333616 sub_140324820
 *   0x14033362f strcat_s (import)
 *   0x14033365e sub_140324c10
 *   0x140333681 memcpy (import)
 *   0x140333691 sub_1403c4d50
 *   0x1403336a9 sub_1402d2af0
 *   0x1403336c1 strcat_s (import)
 *   0x1403336e6 sub_14038f780
 *   0x1403336fb sub_140324820
 *   0x140333722 sub_1403a6150
 *   0x1403337ca _stricmp (import)
 *   0x14033381d __security_check_cookie
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b5bd40 "exec"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de610 g_1423de610 read 8
 *   0x1423de648 g_1423de648 addr
 *   0x1423de650 g_1423de650 read 8
 *   0x1423de658 g_1423de658 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * class: class_141b5e098 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141b5e098 vtable_141b5e098 [code]
 * interface:
 *   signature: void class_141b5e098__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8b970::vf8 at 0x14033de79, through class_141a8b970::vf80 (vf80_DumpTempAllocsToFile)
 */
struct class_141b5e098; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x130_32, f0x138_16, f0x158_64 */

struct s_140333480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[340];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333480_32) == 404, "");

struct s_140333480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333480_33) == 144, "");

struct s_140333480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333480_34) == 144, "");

struct s_140333480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333480_35) == 144, "");

struct s_140333480_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333480_36) == 8, "");

// 0x140333480 class_141b5e098__vf80 (959 bytes)
// likely: that there is no result (heuristic)
void class_141b5e098__vf80(struct class_141b5e098 *this)
{
    struct s_140333480_32 *v1;
    uint64_t v2, v7, v11, v13, v17, v19, v21, v22, v29, v31;
    uint16_t v3;
    struct s_140333480_33 *v4;
    void *v5, *v10, *v16, *v24, *v26, *v28;
    uint32_t v6, v12, v23, v27;
    int32_t v8, v14, v20, v25, v30;
    struct s_140333480_34 *v9;
    struct s_140333480_35 *v15;
    struct s_140333480_36 *v18;
    uint64_t local_5e8;
    uint8_t local_5e0[8];
    uint8_t local_5d8[4];
    uint8_t local_5d4[132];
    uint64_t local_550;
    uint8_t local_548[4];
    uint8_t local_544[132];
    uint64_t local_4c0;
    uint8_t local_4b8[4];
    uint8_t local_4b4[132];
    uint64_t local_430;
    uint8_t local_428[1024];

    v1 = (struct s_140333480_32 *)sub_140338d40(this);
    if ((this->f0x130_32 & 0x400) == 0 || (v1->f0x190_32 & 0x4000) != 0) {
        v2 = (uint64_t)sub_1403737a0;
    } else {
        v3 = this->f0x138_16;
        if (v3 == 0) {
            v4 = (struct s_140333480_33 *)sub_1402d2af0(local_5d8, VCALL(v1, 87)(v1) /* likely */);
            strcpy_s(local_428, 1024, v4->f0x88_64) /* likely */;
            v5 = (void *)local_550;
            if (v5 != NULL) {
                *(uint8_t *)v5 = 0;
                if (local_550 != (uint64_t)local_5d4) {
                    sub_14038f780();
                }
            }
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_5e8);
                v6 = *(uint32_u *)local_5e0;
            } else {
                local_5e8 = 0;
                *(uint32_u *)local_5e0 = 16;
                *(uint32_u *)&local_5e0[4] = 16;
                v7 = sub_140324c10(0, 32, 8) /* likely */;
                local_5e8 = v7;
                v8 = *(uint32_u *)local_5e0;
                if (v8 == 0) {
                    v6 = v8;
                } else {
                    memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                    v6 = *(uint32_u *)local_5e0;
                }
            }
            v9 = (struct s_140333480_34 *)sub_1402d2af0(local_548, v6 != 0 ? local_5e8 : (uint64_t)&g_141a682c0);
            strcat_s(local_428, 1024, v9->f0x88_64) /* likely */;
            v10 = (void *)local_4c0;
            if (v10 != NULL) {
                *(uint8_t *)v10 = 0;
                if (local_4c0 != (uint64_t)local_544) {
                    sub_14038f780();
                }
            }
            *(uint64_u *)local_5e0 = 0;
            v11 = local_5e8;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            strcat_s(local_428, 1024, "exec") /* likely */;
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_5e8);
                v12 = *(uint32_u *)local_5e0;
            } else {
                local_5e8 = 0;
                *(uint32_u *)local_5e0 = 16;
                *(uint32_u *)&local_5e0[4] = 16;
                v13 = sub_140324c10(0, 32, 8) /* likely */;
                local_5e8 = v13;
                v14 = *(uint32_u *)local_5e0;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_5e0;
                }
            }
            v15 = (struct s_140333480_35 *)sub_1402d2af0(local_4b8, v12 != 0 ? local_5e8 : (uint64_t)&g_141a682c0);
            strcat_s(local_428, 1024, v15->f0x88_64) /* likely */;
            v16 = (void *)local_430;
            if (v16 != NULL) {
                *(uint8_t *)v16 = 0;
                if (local_430 != (uint64_t)local_4b4) {
                    sub_14038f780();
                }
            }
            *(uint64_u *)local_5e0 = 0;
            v17 = local_5e8;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
            if (v1->f0x38_32 == -1) {
                v18 = (struct s_140333480_36 *)sub_1403a6150(&local_5e8, u"<uninitialized>", 1);
            } else {
                v18 = (void *)v1 + 72;
            }
            v19 = v18->f0x0_64;
            v20 = *(uint64_u *)&g_1423de658;
            if (v20 == 0) {
                v21 = 0;
                this->f0x158_64 = v21;
                return;
            }
            v22 = *(uint64_u *)&g_1423de650;
            v23 = *(uint32_u *)(((v22 == 0 ? (uint64_t)&g_1423de648 : 0) | v22) + ((((int64_t)v20 - 1) & (int32_t)v19) << 2));
            if (v23 == -1) {
                v21 = 0;
                this->f0x158_64 = v21;
                return;
            }
            v24 = *(ptr_u *)&g_1423de610;
            v25 = v23;
            for (;;) {
                v26 = v24 + (int64_t)v25 * 24;
                if (*(uint64_u *)v26 == v19) break;
                v27 = *(uint32_u *)(v26 + 16);
                if (v27 == -1) {
                    this->f0x158_64 = 0;
                    return;
                }
                v25 = v27;
            }
            if (v26 == NULL) {
                v21 = 0;
                this->f0x158_64 = v21;
                return;
            }
            v28 = *(ptr_u *)(v26 + 8);
            if (v28 == NULL) {
                v21 = 0;
                this->f0x158_64 = v21;
                return;
            }
            v29 = *(uint64_u *)v28;
            if (v29 == 0) {
                v21 = 0;
                this->f0x158_64 = v21;
                return;
            }
            v30 = 0;
            v31 = 0;
            for (;;) {
                if ((uint32_t)_stricmp(local_428, v29) /* likely */ == 0) break;
                v31 = v31 + 1;
                v29 = *(uint64_u *)(v28 + (v31 << 4));
                if (v29 == 0) {
                    this->f0x158_64 = 0;
                    return;
                }
                v30 = v30 + 1;
            }
            v21 = *(uint64_u *)(v28 + ((int64_t)v30 << 4) + 8);
            this->f0x158_64 = v21;
            return;
        }
        v2 = *(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3));
    }
    this->f0x158_64 = v2;
    return;
}
