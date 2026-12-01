/* sub_14059c950 @ 0x14059c950
 * 835 bytes, 20 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059c994 (indirect)
 *   0x14059c9ba (indirect)
 *   0x14059c9ed (indirect)
 *   0x14059ca20 (indirect)
 *   0x14059ca60 (indirect)
 *   0x14059ca8c sub_1403ada40
 *   0x14059cab9 sub_1403b9410
 *   0x14059cadf sub_14038f5c0
 *   0x14059cb51 class_141b5e8a8::class_141b5e8a8
 *   0x14059cb78 sub_1403ad9a0
 *   0x14059cb84 sub_1403ae6f0
 *   0x14059cb97 sub_140599dc0
 *   0x14059cba5 sub_14033a060
 *   0x14059cc59 (indirect)
 *   0x14059cc77 sub_140396550
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c0329a u"Texture2DDynamic"
 *   0x141c03380 u"Invalid parameters specified for UTexture2DDynamic::Create()"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7a80 g_1424f7a80 read|write 8
 * interface:
 *   signature: void sub_14059c950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14059c950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c950_1) == 48, "");

struct s_14059c950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c950_0) == 88, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_14059c950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14059c950_33 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[124];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[107];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint8_t f0x158_8;
    uint8_t _pad_0x159[3];
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c950_32) == 356, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14059c950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14059c950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c950_33) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14059c950 sub_14059c950 (835 bytes)
// likely: that there is no result (heuristic)
void sub_14059c950(struct s_14059c950_0 *a1, struct s_14059c950_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10, *v15;
    uint64_t v2, v4, v6, v8, v12, v18;
    uint8_t v11;
    struct s_1403b9410_1 *v13;
    struct s_14059c950_32 *v14;
    struct class_141b5e8a8 *v16;
    struct class_141b5e8a8 *v17;
    struct s_14059c950_33 *v19;
    uint32_t v20, v21, v22, v23, v24;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_34 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_34) /* likely */;
    local_38 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    shadow_1 = 2;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_3 = shadow_3 != 0;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = shadow_1;
    if ((int32_t)local_34 >= 1 && (int32_t)local_38 >= 1) {
        v12 = *(uint64_u *)&g_1423b8e68;
        local_30 = 0;
        v13 = (struct s_1403b9410_1 *)sub_1403ada40();
        v14 = (struct s_14059c950_32 *)sub_1403b9410(a1->f0x50_64, v13, 0, 0x400000000000, 0, v12, 0, 0);
        if (v14 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v15 = *(ptr_u *)&g_1424f7a80;
        if (v15 == NULL) {
            v16 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            local_30 = (uint64_t)v16;
            if (v16 == NULL) {
                v17 = NULL;
            } else {
                v17 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v16, 0, 360, 0, 0, u"Texture2DDynamic", u"Engine", u"Engine", 0x408408400004000, class_141c08038__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424f7a80 = v17;
            v18 = *(uint64_u *)&g_142471e78;
            if (v18 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v18 = *(uint64_u *)&g_142471e78;
                v17 = *(ptr_u *)&g_1424f7a80;
            }
            sub_14033a060(sub_140599dc0(), v17, v18);
            v15 = *(ptr_u *)&g_1424f7a80;
            if (v15 == NULL) goto L_b17;
        }
        v19 = (struct s_14059c950_33 *)v14->f0x50_64;
        if (v19 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
        while (v19 != v15) {
            v19 = (struct s_14059c950_33 *)v19->f0x80_64;
            if (v19 == NULL) {
                *(uint64_u *)a3 = 0;
                return;
            }
        }
    L_b17:
        v14->f0xe0_8 = 0;
        v14->f0xe4_8 = 13;
        v20 = v14->f0x60_32 & 0xffffff7f;
        v21 = v20 | 0x18;
        v14->f0x60_32 = v21;
        v14->f0x60_32 = (shadow_3 != 0 ? v21 & 0xffffbfff : v20 | 0x4018) & 0xfffffffe;
        v22 = shadow_3;
        v23 = local_38;
        v14->f0x150_32 = local_34;
        v14->f0x154_32 = v23;
        v14->f0x158_8 = v11;
        v14->f0x15c_32 = 1;
        v24 = v14->f0x160_32;
        v14->f0x160_32 = ((v24 ^ v22) & 1) ^ v24;
        VCALL(v14, 82)(v14, v22) /* likely */;
        *(ptr_u *)a3 = v14;
        return;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Invalid parameters specified for UTexture2DDynamic::Create()") /* likely */;
    *(uint64_u *)a3 = 0;
    return;
}
