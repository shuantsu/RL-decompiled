/* class_141c3c318::vf52 @ 0x1400c8ca0
 * name: class_141c3c318::vf52 (vtable); C name class_141c3c318__vf52
 * 1448 bytes, 49 blocks, 335 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c9250, unwind sub_1400c92e0, unwind sub_1400c9360, unwind sub_1400c93f0, unwind sub_1400c9470, unwind sub_1400c9500, unwind sub_1400c9580
 * calls:
 *   0x1400c8d0d (indirect)
 *   0x1400c8d28 (indirect)
 *   0x1400c8d90 (indirect)
 *   0x1400c8d9d (indirect)
 *   0x1400c8da7 (indirect)
 *   0x1400c8db7 (indirect)
 *   0x1400c8dc9 (indirect)
 *   0x1400c8ded sub_14170a484
 *   0x1400c8e0f sub_140085710
 *   0x1400c8e21 sub_14170a418
 *   0x1400c8e3f (indirect)
 *   0x1400c8e84 sub_14008fc90
 *   0x1400c8eb0 (indirect)
 *   0x1400c8ef5 sub_14008fc90
 *   0x1400c8f21 (indirect)
 *   0x1400c8f66 sub_14008fc90
 *   0x1400c8fe1 memmove (import)
 *   0x1400c8ff6 memcpy (import)
 *   0x1400c9012 memcpy (import)
 *   0x1400c9048 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400c9063 _CxxThrowException (import)
 *   0x1400c90d0 memmove (import)
 *   0x1400c90e5 memcpy (import)
 *   0x1400c9101 memcpy (import)
 *   0x1400c9137 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400c9152 _CxxThrowException (import)
 *   0x1400c91bf memmove (import)
 *   0x1400c91d4 memcpy (import)
 *   0x1400c91f0 memcpy (import)
 *   0x1400c9226 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400c9241 _CxxThrowException (import)
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142000858 "StreamTransformationFilter: PKCS_PADDING cannot be used with..."
 *   0x142000896 "StreamTransformationFilter: W3C_PADDING cannot be used with "
 *   0x1420008d3 "StreamTransformationFilter: ONE_AND_ZEROS_PADDING cannot be ..."
 *   0x142001785 "BlockPaddingScheme"
 *   0x142001a2f "eInfoTypeUtil::TypeName(void) [t = CryptoPP::BlockPaddingSch..."
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x142000894 g_142000894 addr
 *   0x142000895 g_142000895 addr
 *   0x1420008d1 g_1420008d1 addr
 *   0x1420008d2 g_1420008d2 addr
 *   0x142000919 g_142000919 addr
 *   0x14229ca10 g_14229ca10 arg
 *   0x14251df90 g_14251df90 write|arg 8
 *   0x14251df98 g_14251df98 write 4
 *   0x14251dfa0 g_14251dfa0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * class: class_141c3c318 (slot 52, overrides class_141c3c118::vf52) [likely]
 * vtable slots:
 *   slot 52 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i32@rax class_141c3c318__vf52(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf8 at 0x1400c6f17, through class_141c3c118::vf52
 */
struct class_141ffeec8; /* likely: a class, its layout is in types.h */

struct class_141c3c318; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xcc_32 */

struct s_1400c8ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c8ca0_32) == 96, "");

struct s_1400c8ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c8ca0_33) == 100, "");

// 0x1400c8ca0 class_141c3c318__vf52 (1448 bytes)
// likely: the result (heuristic)
int32_t class_141c3c318__vf52(struct class_141c3c318 *this, struct class_141ffeec8 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1400c8ca0_32 *gs_base; // = gs_base at entry
    uint64_t v1, v5, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29,
        v30, v31, v32, v33, v37, v40, v41;
    uint32_t v2, v6, v7, v39;
    uint8_t v3;
    void *v4, *v8, *v17, *v26, *v35, *v36, *v38;
    uint128_t v16, v25, v34;
    uint64_t local_148;
    uint64_t local_108;
    uint64_t local_c8;
    uint8_t local_88[16];
    uint128_t local_78;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251dfa0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dfa0);
        if (*(uint32_u *)&g_14251dfa0 == -1) {
            *(ptr_u *)&g_14251df90 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::BlockPaddingSchemeDef::BlockPaddingScheme]";
            *(uint32_u *)&g_14251df98 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dfa0);
        }
    }
    v1 = a2->vt->vf1(a2, "BlockPaddingScheme", &g_14251df90, local_88) /* likely */;
    v2 = *(uint32_u *)local_88;
    if (this->f0xcc_32 < 2) {
        v3 = 0;
    } else {
        v4 = (void *)this->f0xc0_64;
        v5 = VCALL(v4, 10)(v4) /* likely */;
        v3 = (uint32_t)v5 == 0;
    }
    v6 = (uint64_t)v3 << 1;
    v7 = v2 == 5 ? v6 : ((uint8_t)v1 != 0 ? v2 : v6);
    this->f0xc8_32 = v7;
    if (v3 == 0) {
        if (v7 == 4) {
            v8 = (void *)this->f0xc0_64;
            VCALL(v8, 2)(v8, &local_60) /* likely */;
            v9 = local_50;
            v10 = local_48;
            if (v10 - v9 > 59) {
                local_50 = v9 + 60;
                if (v10 < 16) {
                    v11 = (uint64_t)&local_60;
                } else {
                    v11 = local_60;
                }
                if (v11 > (uint64_t)&g_1420008d1) {
                    v12 = 60;
                } else if (v11 + v9 < (uint64_t)"StreamTransformationFilter: W3C_PADDING cannot be used with ") {
                    v12 = 60;
                } else if (v11 > (uint64_t)"StreamTransformationFilter: W3C_PADDING cannot be used with ") {
                    v12 = v11 + 0xfffffffebdfff76a;
                } else {
                    v12 = 0;
                }
                memmove(v11 + 60, v11, v9 + 1) /* likely */;
                memcpy(v11, "StreamTransformationFilter: W3C_PADDING cannot be used with ", v12) /* likely */;
                memcpy(v11 + v12, (void *)&g_1420008d2 + v12, 60 - v12) /* likely */;
                v13 = (uint64_t)&local_60;
                v14 = (uint64_t)&local_50;
                v15 = (uint64_t)&local_48;
            } else {
                v13 = sub_14008fc90(&local_60, 60, v9, 0, "StreamTransformationFilter: W3C_PADDING cannot be used with ", 60) /* likely */;
                v14 = v13 + 16;
                v15 = v13 + 24;
            }
            v16 = *(uint128_u *)v13;
            local_78 = *(uint128_u *)(v13 + 16);
            *(uint128_u *)local_88 = v16;
            *(uint64_u *)v14 = 0;
            *(uint64_u *)v15 = 15;
            *(uint8_t *)v13 = 0;
            class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_108, 1, local_88);
            local_108 = (uint64_t)&g_141c3bf80;
            _CxxThrowException(&local_108, &g_14229ca10) /* likely */;
            __trap("ud");
        }
        if (v7 == 3) {
            v17 = (void *)this->f0xc0_64;
            VCALL(v17, 2)(v17, &local_60) /* likely */;
            v18 = local_50;
            v19 = local_48;
            if (v19 - v18 > 69) {
                local_50 = v18 + 70;
                if (v19 < 16) {
                    v20 = (uint64_t)&local_60;
                } else {
                    v20 = local_60;
                }
                if (v20 > 0x142000918) {
                    v21 = 70;
                } else if (v20 + v18 < (uint64_t)"StreamTransformationFilter: ONE_AND_ZEROS_PADDING cannot be used with ") {
                    v21 = 70;
                } else if (v20 > (uint64_t)"StreamTransformationFilter: ONE_AND_ZEROS_PADDING cannot be used with ") {
                    v21 = v20 + 0xfffffffebdfff72d;
                } else {
                    v21 = 0;
                }
                memmove(v20 + 70, v20, v18 + 1) /* likely */;
                memcpy(v20, "StreamTransformationFilter: ONE_AND_ZEROS_PADDING cannot be used with ", v21) /* likely */;
                memcpy(v20 + v21, (void *)&g_142000919 + v21, 70 - v21) /* likely */;
                v22 = (uint64_t)&local_60;
                v23 = (uint64_t)&local_50;
                v24 = (uint64_t)&local_48;
            } else {
                v22 = sub_14008fc90(&local_60, 70, v18, 0, "StreamTransformationFilter: ONE_AND_ZEROS_PADDING cannot be used with ", 70) /* likely */;
                v23 = v22 + 16;
                v24 = v22 + 24;
            }
            v25 = *(uint128_u *)v22;
            local_78 = *(uint128_u *)(v22 + 16);
            *(uint128_u *)local_88 = v25;
            *(uint64_u *)v23 = 0;
            *(uint64_u *)v24 = 15;
            *(uint8_t *)v22 = 0;
            class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_c8, 1, local_88);
            local_c8 = (uint64_t)&g_141c3bf80;
            _CxxThrowException(&local_c8, &g_14229ca10) /* likely */;
            __trap("ud");
        }
        if (v7 == 2) {
            v26 = (void *)this->f0xc0_64;
            VCALL(v26, 2)(v26, &local_60) /* likely */;
            v27 = local_50;
            v28 = local_48;
            if (v28 - v27 > 60) {
                local_50 = v27 + 61;
                if (v28 < 16) {
                    v29 = (uint64_t)&local_60;
                } else {
                    v29 = local_60;
                }
                if (v29 > (uint64_t)&g_142000894) {
                    v30 = 61;
                } else if (v29 + v27 < (uint64_t)"StreamTransformationFilter: PKCS_PADDING cannot be used with ") {
                    v30 = 61;
                } else if (v29 > (uint64_t)"StreamTransformationFilter: PKCS_PADDING cannot be used with ") {
                    v30 = v29 + 0xfffffffebdfff7a8;
                } else {
                    v30 = 0;
                }
                memmove(v29 + 61, v29, v27 + 1) /* likely */;
                memcpy(v29, "StreamTransformationFilter: PKCS_PADDING cannot be used with ", v30) /* likely */;
                memcpy(v29 + v30, (void *)&g_142000895 + v30, 61 - v30) /* likely */;
                v31 = (uint64_t)&local_60;
                v32 = (uint64_t)&local_50;
                v33 = (uint64_t)&local_48;
            } else {
                v31 = sub_14008fc90(&local_60, 61, v27, 0, "StreamTransformationFilter: PKCS_PADDING cannot be used with ", 61) /* likely */;
                v32 = v31 + 16;
                v33 = v31 + 24;
            }
            v34 = *(uint128_u *)v31;
            local_78 = *(uint128_u *)(v31 + 16);
            *(uint128_u *)local_88 = v34;
            *(uint64_u *)v32 = 0;
            *(uint64_u *)v33 = 15;
            *(uint8_t *)v31 = 0;
            class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_148, 1, local_88);
            local_148 = (uint64_t)&g_141c3bf80;
            _CxxThrowException(&local_148, &g_14229ca10) /* likely */;
            __trap("ud");
        }
    }
    v35 = (void *)a5;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = this->f0xcc_32;
    v36 = (void *)this->f0xc0_64;
    v37 = VCALL(v36, 10)(v36) /* likely */;
    v38 = *(ptr_u *)v36;
    if ((uint32_t)v37 == 0) {
        if ((uint32_t)VTCALL(v38, 4)(v36) /* likely */ < 2) {
            v39 = 0;
            *(uint64_u *)v35 = v39;
            return v39;
        }
        v40 = VCALL(v36, 15)(v36) /* likely */;
        if (v7 < 2 || (uint8_t)v40 != 0) {
            v39 = 0;
            *(uint64_u *)v35 = v39;
            return v39;
        }
        v41 = VCALL(v36, 4)(v36) /* likely */;
    } else {
        v41 = VTCALL(v38, 10)(v36) /* likely */;
    }
    v39 = v41;
    *(uint64_u *)v35 = v39;
    return v39;
}
