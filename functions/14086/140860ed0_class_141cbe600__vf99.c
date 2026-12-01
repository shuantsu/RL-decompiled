/* class_141cbe600::vf99 @ 0x140860ed0
 * name: class_141cbe600::vf99 (vtable); C name class_141cbe600__vf99
 * 629 bytes, 25 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140860f10 sub_140871680
 *   0x140860f1b sub_14085b670
 *   0x140860f4f sub_14094d1d0
 *   0x140860f79 sub_14094d1d0
 *   0x140860fdc sub_14094d1d0
 *   0x140860ff7 (indirect)
 *   0x140861031 sub_1403c4d50
 *   0x140861069 sub_140396550
 *   0x140861080 sub_140324820
 *   0x1408610ce sub_1403a9c70
 *   0x1408610e1 (indirect)
 *   0x14086111b sub_14094d1d0
 * structure: 14 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb31f0 u"Activated %s %i %i %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fbf68 g_1424fbf68 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbe600 (slot 99, overrides class_141c813f8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbe600 vtable_141cbe600 [code]
 * interface:
 *   signature: void class_141cbe600__vf99(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbe600; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_32, f0x190_8 */

struct s_14085b670_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140860ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1160];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860ed0_32) == 1164, "");

struct s_140860ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860ed0_33) == 1160, "");

struct s_140860ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[100];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860ed0_34) == 208, "");

struct s_140860ed0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140860ed0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860ed0_35) == 1608, "");

struct s_140860ed0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_140860ed0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860ed0_36) == 672, "");

struct s_140860ed0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860ed0_37) == 8, "");

struct s_140860ed0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860ed0_38) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140860ed0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1160];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860ed0_39) == 1164, "");

// 0x140860ed0 class_141cbe600__vf99 (629 bytes)
// likely: that there is no result (heuristic)
void class_141cbe600__vf99(struct class_141cbe600 *this)
{
    int32_t v1, v3, v8, v19;
    void *v2, *v5, *v9;
    uint64_t v4, v15, v16, v18;
    uint32_t v6, v13, v17;
    struct s_140860ed0_34 *v7;
    int64_t v10;
    struct s_140860ed0_36 *v11;
    struct s_140860ed0_37 *v12;
    struct s_140860ed0_38 *v14;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)&this->f0x180_64;
    if ((int32_t)this->f0x188_32 < 1) {
        shadow_0 = (uint64_t)&this->f0x180_64;
    } else {
        v1 = 0;
        do {
            v2 = (void *)(((int64_t)v1 << 4) + this->f0x180_64);
            sub_14085b670(this, sub_140871680(v2, *(uint64_u *)(v2 + 8)));
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < (int32_t)this->f0x188_32);
    }
    if ((this->f0x190_8 & 1) == 0) {
        return;
    }
    if (*(int32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1160) < 1) {
        return;
    }
    shadow_1 = 0;
    v4 = 0;
    v5 = (void *)this + 384;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v4 + *(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1152));
        if (v7 == NULL) goto continue_b23;
        v8 = this->f0x188_32;
        if (v8 >= 1) {
            v9 = *(ptr_u *)v5;
            v10 = 0;
            do {
                if ((uint64_t)v7 == *(uint64_u *)v9 || v7->f0x60_64 == *(uint64_u *)(v9 + 8)) goto continue_b23;
                v10 = v10 + 1;
                v9 = v9 + 16;
            } while (v10 < v8);
        }
        v7->f0xcc_32 = v7->f0xcc_32 & 0xfffffe7f;
        v11 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
        if (v11 == NULL) goto continue_b23;
        do {
            v12 = (struct s_140860ed0_37 *)VCALL(v11, 179)(v11) /* likely */;
            if (v12 == NULL) goto continue_b21;
            v13 = v7->f0xcc_32;
            v14 = (struct s_140860ed0_38 *)sub_1403c4d50((void *)v7 + 96, &local_68);
            if (v14->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v14->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 758, u"Activated %s %i %i %i", v15, (v13 >> 7) & 1, (v13 >> 8) & 1, (v13 >> 9) & 1) /* likely */;
            local_60 = 0;
            v16 = local_68;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_68 = 0;
            }
            local_58 = (uint64_t)v7;
            v17 = v7->f0xcc_32;
            local_50 = (v17 >> 7) & 1;
            local_4c = (v17 >> 8) & 1;
            local_48 = (v17 >> 9) & 1;
            v18 = *(uint64_u *)(v12->f0x0_64 + 536);
            ((fn_t)v18)(v12, sub_1403a9c70(v12, *(uint64_u *)&g_1424fbf68, 0), &local_58, 0) /* likely */;
        continue_b21:
            v11 = (struct s_140860ed0_36 *)v11->f0x298_64;
        } while (v11 != NULL);
        v4 = shadow_1;
        v5 = (void *)shadow_0;
    continue_b23:
        v19 = v6 + 1;
        v4 = v4 + 8;
        shadow_1 = v4;
        if (v19 < *(int32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1160)) {
            v6 = v19;
        } else {
            break;
        }
    }
    return;
}
