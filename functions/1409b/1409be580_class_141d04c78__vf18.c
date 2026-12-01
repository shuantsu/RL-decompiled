/* class_141d04c78::vf18 @ 0x1409be580
 * name: class_141d04c78::vf18 (vtable); C name class_141d04c78__vf18
 * 797 bytes, 41 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409be5a8 class_141b842f8::vf18
 *   0x1409be5de sub_140324c10
 *   0x1409be5ff memcpy (import)
 *   0x1409be60e sub_1403c4d50
 *   0x1409be62e wcsstr (import)
 *   0x1409be643 sub_140324820
 *   0x1409be665 sub_14086f180
 *   0x1409be681 sub_1409c4750
 *   0x1409be696 sub_1409c4750
 *   0x1409be6b9 sub_1409c4650
 *   0x1409be6d5 sub_1408669f0
 *   0x1409be6ef sub_1409c4750
 *   0x1409be704 sub_1409c4750
 *   0x1409be710 sub_140434480
 *   0x1409be73b sub_140324c10
 *   0x1409be75c memcpy (import)
 *   0x1409be76b sub_1403c4d50
 *   0x1409be78c wcsstr (import)
 *   0x1409be7bf sub_140324c10
 *   0x1409be7e0 memcpy (import)
 *   0x1409be7ef sub_1403c4d50
 *   0x1409be80d wcsstr (import)
 *   0x1409be837 sub_140324820
 *   0x1409be852 sub_140324820
 *   0x1409be874 sub_1409c4650
 *   0x1409be87e sub_140438e40
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cfbdf0 u"Shape"
 *   0x141cfbe00 u"ForceRadius"
 *   0x141cfbe18 u"ForceHeight"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d04c78 (slot 18, overrides class_141b842f8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141d04c78 vtable_141d04c78 [code]
 * interface:
 *   signature: void class_141d04c78__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d04c78; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x258_64, f0x260_64, f0x2d4_32, f0x2e4_32 */

struct s_1409be580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409be580_32) == 60, "");

struct s_1408669f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408669f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c4650_0; /* likely: accessed elsewhere (types.h) */

struct s_140434480_1; /* likely: accessed elsewhere (types.h) */

// 0x1409be580 class_141d04c78__vf18 (797 bytes)
// likely: that there is no result (heuristic)
void class_141d04c78__vf18(struct class_141d04c78 *this, void *a2)
{
    struct s_1409be580_32 *v1;
    uint32_t v2, v8, v11, v13, v16;
    uint64_t v3, v5, v6, v9, v14, v17, v18;
    int32_t v4, v10, v15;
    struct s_1409c4650_0 *v7, *v20;
    uint8_t v12;
    struct s_1408669f0_0 *v19, *v21;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[32];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    class_141b842f8__vf18((struct class_141b842f8 *)this, a2);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_58);
        v2 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 16;
        *(uint32_u *)&local_50[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_58 = v3;
        v4 = *(uint32_u *)local_50;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_50;
        }
    }
    v5 = wcsstr(v2 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"Shape") /* likely */;
    *(uint64_u *)local_50 = 0;
    v6 = local_58;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (v5 == 0) {
        v7 = (struct s_1409c4650_0 *)this->f0x258_64;
        if (v7 == NULL) {
            return;
        }
        if (sub_1409c4750(v7) == 0) {
            return;
        }
        sub_140434480(local_38, sub_1409c4750(this->f0x258_64));
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_48);
            v8 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v9 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v9;
            v10 = *(uint32_u *)local_40;
            if (v10 == 0) {
                v8 = v10;
            } else {
                memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                v8 = *(uint32_u *)local_40;
            }
        }
        shadow_1 = 61;
        if (wcsstr(v8 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"ForceRadius") /* likely */ != 0) {
            v11 = 61;
            v12 = 1;
        } else {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_58);
                v13 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v14 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v14;
                v15 = *(uint32_u *)local_50;
                if (v15 == 0) {
                    v13 = v15;
                } else {
                    memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                    v13 = *(uint32_u *)local_50;
                }
            }
            if (wcsstr(v13 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"ForceHeight") /* likely */ != 0) {
                v11 = 255;
                v12 = 1;
            } else {
                v11 = 255;
                v12 = 0;
            }
        }
        if (((uint8_t)v11 & 2) != 0) {
            v16 = v11 & 0xfffffffd;
            shadow_1 = v16;
            *(uint64_u *)local_50 = 0;
            v17 = local_58;
            if (v17 == 0) {
                v11 = v16;
            } else {
                sub_140324820(v17) /* likely */;
                local_58 = 0;
                v11 = v16;
            }
        }
        if (((uint8_t)v11 & 1) != 0) {
            *(uint64_u *)local_40 = 0;
            v18 = local_48;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
        }
        if (v12 != 0) {
            sub_1409c4650(this->f0x258_64, this->f0x2e4_32, this->f0x2d4_32);
        }
        sub_140438e40(local_38);
    } else {
        v19 = (struct s_1408669f0_0 *)this->f0x90_64;
        if (v19 != NULL) {
            sub_14086f180(v19, this->f0x260_64);
        }
        this->f0x260_64 = 0;
        v20 = (struct s_1409c4650_0 *)this->f0x258_64;
        if (v20 != NULL) {
            if (sub_1409c4750(v20) != 0) {
                this->f0x260_64 = sub_1409c4750(this->f0x258_64);
                sub_1409c4650(this->f0x258_64, this->f0x2e4_32, this->f0x2d4_32);
                v21 = (struct s_1408669f0_0 *)this->f0x90_64;
                if (v21 != NULL) {
                    sub_1408669f0(v21, this->f0x260_64);
                }
            }
        }
    }
    return;
}
