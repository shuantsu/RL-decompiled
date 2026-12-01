/* sub_14108c4b0 @ 0x14108c4b0
 * 932 bytes, 28 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108c4f9 sub_140ff4bd0
 *   0x14108c514 sub_140ff65a0
 *   0x14108c523 sub_140ff63d0
 *   0x14108c54a sub_140fb09f0
 *   0x14108c576 sub_140f9a400
 *   0x14108c5e1 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14108c647 class_141f21c18::class_141f21c18
 *   0x14108c691 sub_14100f460
 *   0x14108c6e4 sub_140ff4e50
 *   0x14108c74c (indirect)
 *   0x14108c758 sub_140ff3fe0
 *   0x14108c760 sub_1410299f0
 *   0x14108c775 sub_141029cd0
 *   0x14108c796 sub_140fb0d00
 *   0x14108c7a4 sub_140f9a400
 *   0x14108c7d7 sub_140fe3150
 *   0x14108c7f9 sub_140ff3ec0
 *   0x14108c832 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax sub_14108c4b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108c4b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108c4b0_1) == 8, "");

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct s_14108c4b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108c4b0_32) == 24, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct class_141f21c18; /* likely: a class, its layout is in types.h; fields used here: f0x268_32 */

struct s_140fe3150_0; /* likely: accessed elsewhere (types.h) */

// 0x14108c4b0 sub_14108c4b0 (932 bytes)
// likely: the result (heuristic)
int32_t sub_14108c4b0(void *a1, struct s_14108c4b0_1 *a2, uint64_t a3, struct s_140fe3150_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    void *v1, *v6, *v25;
    uint64_t v2, v3, v17, v20;
    struct s_14108c4b0_32 *v4;
    struct s_140f9a400_0 *v5;
    uint8_t v7, v10, v15, v21, v29;
    uint128_t v8, v9, v11, v12, v16;
    struct class_141f21c18 *v13;
    uint32_t v14, v18, v22, v28;
    struct class_141f21c18 *v19, *v24, *v26;
    bool v23;
    struct s_140f9a400_0 *v27;
    uint64_t local_418;
    uint8_t local_3e8;
    uint8_t local_3e7;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint32_t local_3d8;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint32_t local_388;
    uint32_t local_384;
    uint8_t local_378[16];
    uint32_t local_368;
    uint128_t local_358;
    uint32_t local_348;
    uint8_t local_338[16];
    uint64_t local_328;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint128_t local_300;
    uint128_t local_2f0;
    uint128_t local_2e0;
    uint128_t local_2d0;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b4;
    uint8_t local_288[576];
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a12;
    local_3e7 = 0;
    *(uint64_u *)v1 = 0;
    v2 = sub_140ff4bd0(a2, 0, &local_3dc);
    local_3e8 = v2;
    sub_140ff65a0(local_378, a2, a4, &local_3e0);
    v3 = sub_140ff63d0(*(uint32_u *)local_378, &local_3e4);
    v4 = (struct s_14108c4b0_32 *)a6;
    local_3d8 = v3;
    if ((uint32_t)v3 != 2) {
        *(uint32_u *)local_3c8 = 0;
        sub_140fb09f0(local_338);
        v5 = (struct s_140f9a400_0 *)local_318;
        v6 = (void *)v4->f0x0_64;
        local_304 = v4->f0x14_32;
        local_310 = v4->f0x8_64;
        local_308 = v4->f0x10_32;
        local_328 = (uint64_t)a4;
        if (v5 != NULL) {
            sub_140f9a400(v5);
        }
        if (v6 != NULL) {
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        }
        v7 = local_48 & 0xfb;
        v8 = *(uint128_u *)local_3c8;
        v9 = *(uint128_u *)local_3b8;
        local_2c0 = local_388;
        local_2b4 = a10;
        v10 = v7 | (a7 << 2);
        local_318 = (uint64_t)v6;
        local_300 = v8;
        local_48 = v10;
        v11 = *(uint128_u *)local_3a8;
        local_2f0 = v9;
        local_2bc = 0;
        v12 = *(uint128_u *)local_398;
        local_2e0 = v11;
        local_2d0 = v12;
        v13 = (struct class_141f21c18 *)AK__MemoryMgr__Malloc(0, 960) /* likely */;
        if (v13 == NULL) {
            *(uint64_u *)v1 = 0;
            *(uint8_t *)&a12 = 0;
            v14 = 2;
            v15 = 0;
        } else {
            v16 = *(uint128_u *)local_378;
            v17 = shadow_0;
            local_348 = local_368;
            v18 = a9;
            local_358 = v16;
            v19 = (struct class_141f21c18 *)class_141f21c18__ctor(v13, local_338, v17, a2, shadow_2, a8, &local_358, v18, a11);
            *(ptr_u *)v1 = v19;
            *(uint8_t *)&a12 = 0;
            if (v19 == NULL) {
                v14 = 2;
                v15 = 0;
            } else {
                v20 = sub_14100f460((void *)v19 + 24, local_3e0, 0, (uint8_t)v2, &local_3e4, local_288, &a12);
                if ((uint32_t)v20 != 1) {
                    v14 = v20;
                    v15 = 0;
                } else {
                    if ((uint8_t)a12 == 0 || local_3dc == 0) {
                        v21 = 1;
                    } else {
                        v21 = 0;
                    }
                    v22 = (uint32_t)sub_140ff4e50(a2, a4, *(uint32_u *)local_378, local_3d8, local_3e8, &local_3e4, *(uint64_u *)v1, v21);
                    local_3e7 = 1;
                    v23 = v22 == 1;
                    local_3e8 = v23;
                    if (v22 != 1) {
                        v14 = v22;
                        v15 = v23;
                    } else {
                        v24 = *(ptr_u *)v1;
                        *(uint16_u *)&local_3c8[8] = 0xff00;
                        *(uint64_u *)&local_3b8[8] = 0;
                        *(uint32_u *)local_3a8 = 0;
                        *(ptr_u *)local_3c8 = a4;
                        *(uint32_u *)&local_3a8[4] = v24->f0x268_32;
                        *(uint32_u *)&local_3a8[8] = a10;
                        v25 = (void *)a2->f0x0_64;
                        *(ptr_u *)local_398 = v24;
                        *(uint32_u *)&local_3a8[12] = 0;
                        VTCALL(v25, 39)(a2, local_3c8, (void *)v24 + 144, 0, 1) /* likely */;
                        v26 = *(ptr_u *)v1;
                        sub_140ff3fe0(v26);
                        sub_1410299f0(v26);
                        sub_141029cd0(v26, a5, 0, 1);
                        v14 = v22;
                        v15 = local_3e8;
                    }
                }
            }
        }
        sub_140fb0d00(local_288);
        v27 = (struct s_140f9a400_0 *)local_318;
        if (v27 != NULL) {
            sub_140f9a400(v27);
        }
        if (v14 == 1) {
            return v14;
        }
        if (v15 != 0) goto L_b23;
    } else {
        v14 = 3;
    }
    v28 = v4->f0x14_32;
    if (v28 != 0) {
        sub_140fe3150(*(uint64_u *)&g_142517c18, v28, *(uint64_u *)v1, a4, &a12);
    }
L_b23:
    v29 = local_3e7;
    a12 = *(uint64_u *)v1;
    sub_140ff3ec0(a2, &a12, v29, a4);
    *(uint64_u *)v1 = 0;
    if (v14 != 3) {
        local_3e4 = 30;
    }
    local_384 = 0;
    *(uint32_u *)local_3c8 = 0;
    local_418 = (uint64_t)local_3c8;
    AK__TempAlloc__DumpTempAllocsToFile();
    return v14;
}
