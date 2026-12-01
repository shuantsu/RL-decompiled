/* class_141cfe248::vf144 @ 0x1409b81f0
 * name: class_141cfe248::vf144 (vtable); C name class_141cfe248__vf144
 * 973 bytes, 26 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d21e0
 * calls:
 *   0x1409b8218 sub_14038f5c0
 *   0x1409b8263 sub_14096d970
 *   0x1409b8277 sub_1409862b0
 *   0x1409b831d sub_140969f20
 *   0x1409b8335 sub_140386ae0
 *   0x1409b8341 sub_140978fe0
 *   0x1409b834d sub_1409ab620
 *   0x1409b8375 sub_140983f60
 *   0x1409b83a2 (indirect)
 *   0x1409b83b3 (indirect)
 *   0x1409b83ce sub_14038f5c0
 *   0x1409b8442 class_141b5e8a8::class_141b5e8a8
 *   0x1409b8469 sub_1403ad9a0
 *   0x1409b8475 sub_1403ae6f0
 *   0x1409b8488 sub_1406c02a0
 *   0x1409b8496 sub_14033a060
 *   0x1409b84d6 (indirect)
 *   0x1409b84de sub_1409afec0
 *   0x1409b84f0 sub_1409b0100
 *   0x1409b84fb (indirect)
 *   0x1409b8528 sub_1402e5da0
 *   0x1409b853b (indirect)
 *   0x1409b854c (indirect)
 *   0x1409b855a (indirect)
 *   0x1409b857f free (import)
 *   0x1409b859a free (import)
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cfc162 u"NxForceFieldTornado"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425002d8 g_1425002d8 read|write 8
 * class: class_141cfe248 (slot 144, overrides class_141b7eaa0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141cfe248 vtable_141cfe248 [code]
 * interface:
 *   signature: void class_141cfe248__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf211 at 0x1409b3b13, through class_141cfe248::vf144
 */
struct class_141cfe248; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x26c_8, f0x274_8, f0x278_64, f0x2b0_64, f0x2b8_32 */

struct s_1409b81f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b81f0_32) == 36, "");

struct s_1409b81f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b81f0_33) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140978fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b81f0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b81f0_34) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409b81f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409b81f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b81f0_35) == 136, "");

struct s_1409afec0_0; /* likely: accessed elsewhere (types.h) */

struct class_141cfd358; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1409b81f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b81f0_36) == 88, "");

struct s_1409b81f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409b81f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b81f0_37) == 16, "");

struct s_1409b81f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b81f0_38) == 16, "");

struct s_1409b81f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b81f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b81f0_39) == 528, "");

struct s_1409b81f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b81f0_40) == 152, "");

// 0x1409b81f0 class_141cfe248__vf144 (973 bytes)
// likely: that there is no result (heuristic)
void class_141cfe248__vf144(struct class_141cfe248 *this)
{
    struct s_1409b81f0_32 *v1;
    struct s_14096d970_0 *v2;
    void *v3, *v5, *v7, *v14, *v15;
    uint64_t v4, v10, v16, v17;
    struct s_1409b81f0_34 *v6;
    struct class_141b5e8a8 *v8;
    struct class_141b5e8a8 *v9;
    uint32_t v11;
    struct s_1409b81f0_35 *v12;
    struct s_1409b81f0_36 *v13;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint16_t local_a8;
    uint8_t local_a4[16];
    uint64_t local_90;
    uint16_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;
    uint8_t local_34[28];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1409b81f0_32 *)sub_14038f5c0(36) /* likely */;
    shadow_0 = (uint64_t)v1;
    v1->f0x0_64 = 0x3f800000;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0x3f800000;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0x3f800000;
    this->f0x2b0_64 = (uint64_t)v1;
    v2 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 520);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_14096d970(v2);
    if (v3 == NULL) {
        return;
    }
    sub_1409862b0(v3);
    local_d8 = 0;
    *(uint128_u *)local_c8 = 0;
    local_b8 = 0;
    local_118 = 0x3f800000;
    local_108 = 0x3f800000;
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)local_f0 = 0;
    local_e0 = 0;
    local_d0 = 0;
    local_a8 = 0;
    *(uint64_u *)local_a4 = 0;
    *(uint64_u *)&local_a4[8] = 0;
    local_90 = 0;
    local_74 = 480;
    local_88 = 0;
    local_80 = 3;
    local_7c = 3;
    local_78 = 3;
    local_70 = 0;
    local_68 = 0;
    local_e8 = 0;
    local_84 = 2;
    if ((this->f0x26c_8 & 1) == 0) {
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v5 = NULL;
    } else {
        v4 = this->f0x274_8;
        v5 = (void *)this + 624;
    }
    *(uint128_u *)local_a4 = *(uint128_u *)sub_140969f20(local_128, v4, v5);
    sub_1409ab620(&local_58, sub_140978fe0(local_34, sub_140386ae0((void *)this + 156, local_128)));
    local_118 = local_58;
    local_108 = local_48;
    *(uint32_u *)local_f8 = local_38;
    v6 = (struct s_1409b81f0_34 *)sub_140983f60(local_128, (void *)this + 144);
    *(uint32_u *)&local_f8[4] = v6->f0x0_32;
    *(uint32_u *)local_f0 = v6->f0x4_32;
    *(uint32_u *)&local_f0[4] = v6->f0x8_32;
    this->vt->vf212_DumpTempAllocsToFile(this, &local_118) /* likely */;
    this->vt->vf214_DumpTempAllocsToFile(this, &local_118) /* likely */;
    v7 = *(ptr_u *)&g_1425002d8;
    if (v7 == NULL) {
        v8 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_0 = (uint64_t)v8;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v8, 0, 776, 0, 0, u"NxForceFieldTornado", u"Engine", u"Engine", 0x408408400004000, class_141d003e0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1425002d8 = v9;
        v10 = *(uint64_u *)&g_142471e78;
        if (v10 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v10 = *(uint64_u *)&g_142471e78;
            v9 = *(ptr_u *)&g_1425002d8;
        }
        sub_14033a060(sub_1406c02a0(), v9, v10);
        v7 = *(ptr_u *)&g_1425002d8;
        if (v7 == NULL) {
            v11 = 1;
            goto L_b17;
        }
    }
    v12 = (struct s_1409b81f0_35 *)this->f0x50_64;
    while (v12 != NULL) {
        if (v12 == v7) {
            v11 = 1;
            goto L_b17;
        }
        v12 = (struct s_1409b81f0_35 *)v12->f0x80_64;
    }
    v11 = 0;
L_b17:
    this->f0x278_64 = sub_1409afec0(VCALL(v3, 14)(v3, &local_118) /* likely */, v11);
    sub_1409b0100(this);
    v13 = (struct s_1409b81f0_36 *)this->vt->vf213_Bytes(this) /* likely */;
    if (v13 != NULL) {
        if (v13->f0x8_32 == 5) {
            shadow_0 = v13->f0x50_64;
            sub_1402e5da0((void *)this + 640, &shadow_0);
        }
        v14 = *(ptr_u *)(this->f0x278_64 + 8);
        v15 = *(ptr_u *)(*(uint64_u *)(VCALL(v14, 8)(v14) /* likely */ + 8) + 8);
        VCALL(v15, 1)(v15, v13) /* likely */;
        VCALL(v13, 0)(v13, 1) /* likely */;
    }
    this->f0x2b8_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) + 148);
    v16 = *(uint64_u *)&local_c8[8];
    if (v16 != 0) {
        free(v16) /* likely */;
    }
    *(uint64_u *)&local_c8[8] = 0;
    local_b8 = 0;
    v17 = local_d8;
    if (v17 != 0) {
        free(v17) /* likely */;
    }
    return;
}
