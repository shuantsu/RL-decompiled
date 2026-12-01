/* class_141c828a0::vf78 @ 0x140720f50
 * name: class_141c828a0::vf78 (vtable); C name class_141c828a0__vf78
 * 719 bytes, 34 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140720fe0 sub_14038f5c0
 *   0x140721055 class_141b5e8a8::class_141b5e8a8
 *   0x14072107b sub_1403ad9a0
 *   0x140721087 sub_1403ae6f0
 *   0x14072109a sub_1406c51e0
 *   0x1407210a8 sub_14033a060
 *   0x140721117 (indirect)
 *   0x140721127 (indirect)
 *   0x14072116d sub_14071fa80
 *   0x1407211b0 (indirect)
 *   0x1407211d4 sub_140707ef0
 *   0x1407211e1 sub_14072f450
 *   0x1407211f6 sub_140324820
 * structure: 20 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7e532 u"InterpTrackFaceFX"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd860 g_1424fd860 read|write 8
 * class: class_141c828a0 (slot 78, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 78 of 0x141c828a0 vtable_141c828a0 [code]
 *   slot 78 of 0x141c82de8 vtable_141c82de8 [code]
 * interface:
 *   signature: void class_141c828a0__vf78(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140720f50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140707ef0_0 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720f50_2) == 120, "");

struct class_141c828a0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32 */

struct s_140720f50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140720f50_33 * */
    uint8_t _pad_0x58[104];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720f50_32) == 193, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140720f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140720f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720f50_33) == 136, "");

struct s_140720f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140720f50_34) == 193, "");

struct s_14072f450_0; /* likely: accessed elsewhere (types.h) */

struct s_140707ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x140720f50 class_141c828a0__vf78 (719 bytes)
// likely: that there is no result (heuristic)
void class_141c828a0__vf78(struct class_141c828a0 *this, uint128_t a2, struct s_140720f50_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v19, v21;
    int32_t v2, v4, v15, v16, v17;
    uint64_t v3, v6, v9, v20, v22, v24;
    struct s_140720f50_32 *v5, *v11;
    struct class_141b5e8a8 *v7;
    struct class_141b5e8a8 *v8;
    void *v10, *v14, *v18;
    struct s_140720f50_33 *v12;
    bool v13;
    struct s_14072f450_0 *v23;
    uint32_t local_a8;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    v1 = a4;
    v2 = 1;
    do {
        local_68 = 0;
        if ((int32_t)this->f0x70_32 < 1) break;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + this->f0x68_64);
            v6 = *(uint64_u *)(v3 + a3->f0x70_64);
            if ((v5->f0xc0_8 & 0x84) != 0) goto continue_b22;
            if (*(uint64_u *)&g_1424fd860 == 0) {
                v7 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                local_60 = (uint64_t)v7;
                if (v7 == NULL) {
                    v8 = NULL;
                } else {
                    v8 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v7, 0, 256, 0, 0, u"InterpTrackFaceFX", u"Engine", u"Engine", 0x408408400004000, class_141c844d0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424fd860 = v8;
                v9 = *(uint64_u *)&g_142471e78;
                if (v9 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v9 = *(uint64_u *)&g_142471e78;
                    v8 = *(ptr_u *)&g_1424fd860;
                }
                sub_14033a060(sub_1406c51e0(), v8, v9);
                v1 = shadow_3;
                a3 = (struct s_140720f50_2 *)shadow_2;
            }
            v10 = *(ptr_u *)&g_1424fd860;
            if (v10 == NULL) {
                local_68 = 1;
                v11 = v5;
            } else {
                v12 = (struct s_140720f50_33 *)v5->f0x50_64;
                while (v12 != NULL) {
                    if (v12 == v10) {
                        local_68 = 1;
                        v11 = v5;
                        goto L_b17;
                    }
                    v12 = (struct s_140720f50_33 *)v12->f0x80_64;
                }
                v11 = NULL;
            }
        L_b17:
            v13 = v2 == 2;
            if (!(v13 ^ (v11 != NULL))) {
                v14 = (void *)v5->f0x0_64;
                if (v1 == 0) {
                    VTCALL(v14, 91)(v5, v13, v6, a5) /* likely */;
                } else {
                    VTCALL(v14, 90)(v5, v13, v6) /* likely */;
                }
            }
        continue_b22:
            v15 = v4 + 1;
            v3 = v3 + 8;
            v4 = v15;
        } while (v4 < (int32_t)this->f0x70_32);
        if (local_68 == 0) break;
        v16 = v2 + 1;
        v2 = v16;
    } while (v2 < 3);
    local_a8 = a5;
    sub_14071fa80(this, a2, a3, v1);
    if (v1 == 0) {
        return;
    }
    v17 = this->f0x70_32;
    if (v17 < 1) {
        return;
    }
    v18 = (void *)this->f0x68_64;
    v19 = 0;
    v20 = v17;
    for (;;) {
        v21 = (*(uint8_t *)(*(uint64_u *)v18 + 192) & 8) != 0 ? 1 : v19;
        v18 = v18 + 8;
        v22 = v20 - 1;
        if (v20 != 1) {
            v19 = v21;
            v20 = v22;
        } else {
            break;
        }
    }
    if (v21 != 0) {
        v23 = (struct s_14072f450_0 *)VCALL(a3, 78)(a3, v18, v22) /* likely */;
        if (v23 != NULL) {
            local_60 = 0;
            local_58 = 0;
            sub_140707ef0(a3->f0x40_64, &local_60, 1);
            sub_14072f450(v23, &local_60);
            local_58 = 0;
            v24 = local_60;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
            }
        }
    }
    return;
}
