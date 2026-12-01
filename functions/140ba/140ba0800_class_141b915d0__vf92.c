/* class_141b915d0::vf92 @ 0x140ba0800
 * name: class_141b915d0::vf92 (vtable); C name class_141b915d0__vf92
 * 641 bytes, 23 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba0847 sub_140324c10
 *   0x140ba0868 memcpy (import)
 *   0x140ba0894 sub_140324c10
 *   0x140ba08b5 memcpy (import)
 *   0x140ba08c4 sub_1403c4d50
 *   0x140ba08ed sub_140396550
 *   0x140ba0900 sub_140324820
 *   0x140ba090a sub_1406c2b40
 *   0x140ba0912 sub_1403ada40
 *   0x140ba093e sub_1403b9410
 *   0x140ba0953 sub_140944470
 *   0x140ba0963 sub_1406d41e0
 *   0x140ba0976 sub_140324820
 *   0x140ba0983 sub_1402d35a0
 *   0x140ba0995 sub_140324820
 *   0x140ba09ab sub_140324820
 *   0x140ba09c1 sub_140324820
 *   0x140ba09e1 sub_1402d3fe0
 *   0x140ba0a27 sub_1402d7bd0
 *   0x140ba0a4f sub_140324c10
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d62d70 u"Creating child connection with %s parent"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b915d0 (slot 92, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 92 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 92 of 0x141b92480 vtable_141b92480 [code]
 *   slot 92 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 92 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: void class_141b915d0__vf92(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba0800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[68];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[100];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[45184];
    uint64_t f0xb1b8_64; /* pointer */
    uint32_t f0xb1c0_32;
    uint32_t f0xb1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba0800_1) == 45512, "");

struct class_141b915d0; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ba0800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[60];
    uint64_t f0xc0_64; /* struct class_318 * */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[100];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[45248];
    uint64_t f0xb1f8_64; /* struct s_140ba0800_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba0800_32) == 45568, "");

struct s_1406d41e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406d41e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba0800 class_141b915d0__vf92 (641 bytes)
// likely: that there is no result (heuristic)
void class_141b915d0__vf92(struct class_141b915d0 *this, struct s_140ba0800_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v10, v11, v12, v13, v17, v18;
    int32_t v3, v5, v14, v15, v16;
    struct s_1403b9410_0 *v7;
    struct s_1403b9410_1 *v8;
    struct s_140ba0800_32 *v9;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 != NULL) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_88);
            v1 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v2 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v2;
            v3 = *(uint32_u *)local_80;
            if (v3 == 0) {
                v1 = v3;
            } else {
                memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
                v1 = *(uint32_u *)local_80;
            }
        }
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 5;
        *(uint32_u *)&local_80[4] = 5;
        v4 = sub_140324c10(0, 10, 8) /* likely */;
        local_88 = v4;
        v5 = *(uint32_u *)local_80;
        if (v5 == 0) {
            v1 = v5;
        } else {
            memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
            v1 = *(uint32_u *)local_80;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Creating child connection with %s parent", v1 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_80 = 0;
    v6 = local_88;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    shadow_0 = 0;
    v7 = (struct s_1403b9410_0 *)sub_1406c2b40();
    v8 = (struct s_1403b9410_1 *)sub_1403ada40();
    v9 = (struct s_140ba0800_32 *)sub_1403b9410(v7, v8, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v9->f0xc0_64 = (uint64_t)this;
    sub_1406d41e0((void *)v9 + 208, sub_140944470(&local_78, 0));
    local_28 = 0;
    v10 = local_30;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_30 = 0;
    }
    sub_1402d35a0(local_40);
    local_48 = 0;
    v11 = local_50;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_50 = 0;
    }
    local_60 = 0;
    v12 = local_68;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_68 = 0;
    }
    local_70 = 0;
    v13 = local_78;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    v9->f0xc8_32 = a2->f0xc8_32;
    sub_1402d3fe0((void *)v9 + 224, (void *)a2 + 224);
    v9->f0xb1f8_64 = (uint64_t)a2;
    v9->f0x130_64 = a2->f0x130_64;
    v9->f0x80_32 = a2->f0x80_32;
    v14 = a2->f0xb1c0_32;
    v15 = v14 + 1;
    a2->f0xb1c0_32 = v15;
    v16 = a2->f0xb1c4_32;
    if (v15 > v16) {
        v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
        a2->f0xb1c4_32 = v17;
        v18 = a2->f0xb1b8_64;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            a2->f0xb1b8_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0xb1b8_64 + ((int64_t)v14 << 3)) = v9;
    return;
}
