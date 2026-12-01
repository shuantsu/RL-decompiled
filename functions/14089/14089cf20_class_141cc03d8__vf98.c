/* class_141cc03d8::vf98 @ 0x14089cf20
 * name: class_141cc03d8::vf98 (vtable); C name class_141cc03d8__vf98
 * 582 bytes, 33 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf3f0, unwind sub_1419cf420
 * calls:
 *   0x14089cf8a sub_140312940
 *   0x14089cfb8 _wcsicmp (import)
 *   0x14089cfe2 sub_140398300
 *   0x14089d012 sub_140324c10
 *   0x14089d06b sub_140324820
 *   0x14089d083 sub_140324820
 *   0x14089d099 sub_140324820
 *   0x14089d0c5 class_141c540e0::class_141c540e0
 *   0x14089d0ee (indirect)
 *   0x14089d109 sub_140324820
 *   0x14089d11a sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141cb18f0 u"SHOT NAME=%s"
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cae067 g_141cae067 arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141cc03d8 (slot 98, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 98 of 0x141cc03d8 vtable_141cc03d8 [code]
 * interface:
 *   signature: i32@rax class_141cc03d8__vf98(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc03d8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x1a0_64, f0x1a8_32, f0x1b0_32 */

struct s_14089cf20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cf20_32) == 1896, "");

struct s_14089cf20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cf20_33) == 10, "");

struct s_14089cf20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_14089cf20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cf20_34) == 1912, "");

struct s_14089cf20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cf20_35) == 168, "");

struct s_14089cf20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_14089cf20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cf20_36) == 1912, "");

struct s_14089cf20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cf20_37) == 112, "");

struct s_14089cf20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cf20_38) == 36, "");

// 0x14089cf20 class_141cc03d8__vf98 (582 bytes)
// likely: the result (heuristic)
int32_t class_141cc03d8__vf98(struct class_141cc03d8 *this, float a2)
{
    float v1;
    uint32_t v2, v7, v10, v11, v20;
    uint64_t v3, v4, v6, v8, v9, v12, v13, v14, v16, v18, v19;
    struct s_14089cf20_33 *v5;
    struct s_14089cf20_35 *v15;
    void *v17;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = this->f0x1b0_f32 - a2;
    this->f0x1b0_f32 = v1;
    if (!(0.0f >= v1)) {
        v2 = 0;
    } else {
        if (*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888) != 0) {
            sub_140312940(&local_88, &g_141cae067);
            v3 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
            if (this->f0x1a8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = this->f0x1a0_64;
            }
            if ((uint32_t)_wcsicmp(v4, v3) /* likely */ == 0) {
                local_78 = 0;
                local_70 = 5;
                local_6c = 5;
                v5 = (struct s_14089cf20_33 *)sub_140324c10(0, 10, 8) /* likely */;
                local_78 = (uint64_t)v5;
                v5->f0x0_64 = 0x54004f00480053;
                v5->f0x8_16 = 0;
                v6 = (uint64_t)&local_78;
                v7 = 2;
            } else {
                if (this->f0x1a8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = this->f0x1a0_64;
                }
                sub_140398300(&local_98, u"SHOT NAME=%s", v8) /* likely */;
                v5 = (struct s_14089cf20_33 *)local_98;
                v6 = (uint64_t)&local_98;
                v7 = 5;
            }
            local_68 = (uint64_t)v5;
            *(uint64_u *)v6 = 0;
            v9 = v6 + 8;
            v10 = *(uint32_u *)v9;
            local_60 = v10;
            local_5c = *(uint32_u *)(v6 + 12);
            *(uint64_u *)v9 = 0;
            if (((uint8_t)v7 & 2) != 0) {
                v11 = v7 & 0xfffffffd;
                shadow_1 = v11;
                v12 = local_78;
                if (v12 == 0) {
                    v7 = v11;
                } else {
                    sub_140324820(v12) /* likely */;
                    v7 = v11;
                }
            }
            if (((uint8_t)v7 & 1) != 0) {
                local_90 = 0;
                v13 = local_98;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                    local_98 = 0;
                }
            }
            *(uint64_u *)local_80 = 0;
            v14 = local_88;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_88 = 0;
            }
            v15 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v16 = v15->f0xa0_64;
            }
            class_141c540e0__ctor((struct class_141c540e0 *)&local_58, v16);
            v17 = (void *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1904) + 104);
            VCALL(v17, 0)(v17, v10 != 0 ? (uint64_t)v5 : (uint64_t)&g_141a682c0, &local_58) /* likely */;
            local_58 = (uint64_t)&g_141a68160;
            local_38 = 0;
            v18 = local_40;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_40 = 0;
            }
            if (v5 != NULL) {
                sub_140324820(v5) /* likely */;
            }
        }
        v19 = this->f0x100_64 + 32;
        v20 = *(uint32_u *)v19;
        if (((uint8_t)v20 & 2) == 0 && (((uint8_t)v20 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            *(uint32_u *)v19 = v20 | 1;
        }
        v2 = 1;
    }
    return v2;
}
