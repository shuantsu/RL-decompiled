/* class_141c16d48::vf224 @ 0x140816310
 * name: class_141c16d48::vf224 (vtable); C name class_141c16d48__vf224
 * 572 bytes, 28 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140816372 sub_140324c10
 *   0x140816393 memcpy (import)
 *   0x1408163ac sub_1403c4d50
 *   0x1408163ea sub_140324c10
 *   0x14081640b memcpy (import)
 *   0x140816419 sub_1403c4d50
 *   0x140816434 sub_140396190
 *   0x14081644a wcschr (import)
 *   0x14081646f wcschr (import)
 *   0x140816486 wcschr (import)
 *   0x1408164a8 sub_140398300
 *   0x1408164da (indirect)
 *   0x1408164eb sub_140324820
 *   0x140816501 sub_140324820
 *   0x140816517 sub_140324820
 *   0x14081652d sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca3188 u"NoLiftCenter"
 *   0x141ca31a8 u"UnrealEd"
 *   0x141ca31c0 "MapCheck_Message_NoLiftCenter"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ca282c g_141ca282c addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141c16d48 (slot 224, introduced)
 * vtable slots:
 *   slot 224 of 0x141c16d48 vtable_141c16d48 [code]
 * interface:
 *   signature: void class_141c16d48__vf224(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c16d48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x388_64 */

struct s_140816310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816310_32) == 168, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140816310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816310_33) == 8, "");

struct s_140816310_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816310_34) == 4, "");

// 0x140816310 class_141c16d48__vf224 (572 bytes)
// likely: that there is no result (heuristic)
void class_141c16d48__vf224(struct class_141c16d48 *this)
{
    uint64_t v1, v4, v6, v7, v9, v12, v13, v14, v15;
    struct s_1403c4d90_0 *v2;
    uint32_t v3;
    int32_t v5, v8;
    struct s_140816310_34 *v10;
    void *v11;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    if (this->f0x388_64 != 0) {
        return;
    }
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e70 + 160);
    if (this->f0x38_32 != -1) {
        v2 = (void *)this + 72;
        sub_1403c4d50(v2, &local_68);
        v3 = *(uint32_u *)local_60;
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 16;
        *(uint32_u *)&local_60[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_68 = v4;
        v5 = *(uint32_u *)local_60;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_60;
        }
        v2 = (void *)this + 72;
    }
    v6 = v3 != 0 ? local_68 : (uint64_t)&g_141a682c0;
    if (this->f0x38_32 != -1) {
        sub_1403c4d50(v2, &local_58);
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 16;
        *(uint32_u *)&local_50[4] = 16;
        v7 = sub_140324c10(0, 32, 8) /* likely */;
        local_58 = v7;
        v8 = *(uint32_u *)local_50;
        if (v8 != 0) {
            memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
        }
    }
    v9 = *(uint64_u *)sub_140396190(&local_38, "MapCheck_Message_NoLiftCenter", u"UnrealEd", 0);
    if (v9 == 0) {
        v9 = (uint64_t)&g_141ca282c;
    } else {
        v10 = (struct s_140816310_34 *)wcschr(v9, 96) /* likely */;
        if (v10 != NULL) {
            if ((uint64_t)v10 > v9 && *(uint16_u *)((void *)v10 - 2) == 92) {
                if (v10->f0x2_16 != 0) {
                    v10 = (struct s_140816310_34 *)wcschr((void *)v10 + 2, 96) /* likely */;
                    if (v10 == NULL) goto L_b19;
                }
            }
            v10->f0x0_16 = 37;
            v11 = (void *)wcschr(v10, 126) /* likely */;
            if (v11 != NULL) {
                *(uint16_u *)v11 = 115;
            }
        }
    }
L_b19:
    sub_140398300(&local_48, v9, v6) /* likely */;
    ((fn_t)v1)(*(uint64_u *)&g_1423b8e70, 2, this, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"NoLiftCenter", 0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v12 = local_48;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v13 = local_38;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v14 = local_58;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v15 = local_68;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
