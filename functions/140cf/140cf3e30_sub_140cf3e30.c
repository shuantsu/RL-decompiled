/* sub_140cf3e30 @ 0x140cf3e30
 * 1697 bytes, 63 blocks, 471 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140cf3e8c sub_141389a70
 *   0x140cf3e91 sub_14039f4d0
 *   0x140cf3ea4 sub_140398300
 *   0x140cf3ecb sub_140395e10
 *   0x140cf3ede sub_140324820
 *   0x140cf3f1c (indirect)
 *   0x140cf3f35 (indirect)
 *   0x140cf3f79 (indirect)
 *   0x140cf3f92 (indirect)
 *   0x140cf3fd2 (indirect)
 *   0x140cf3feb (indirect)
 *   0x140cf400b sub_141386e80
 *   0x140cf4037 (indirect)
 *   0x140cf4050 (indirect)
 *   0x140cf4073 sub_141386e80
 *   0x140cf409f (indirect)
 *   0x140cf40b8 (indirect)
 *   0x140cf40db sub_141386e80
 *   0x140cf4107 (indirect)
 *   0x140cf4120 (indirect)
 *   0x140cf4143 sub_141386e80
 *   0x140cf416f (indirect)
 *   0x140cf4188 (indirect)
 *   0x140cf41ab sub_141386e80
 *   0x140cf41d7 (indirect)
 *   0x140cf41f0 (indirect)
 *   0x140cf4216 sub_141386e80
 *   0x140cf4242 (indirect)
 *   0x140cf425b (indirect)
 *   0x140cf427e sub_141386e80
 *   0x140cf42aa (indirect)
 *   0x140cf42c3 (indirect)
 *   0x140cf42e6 sub_141386e80
 *   0x140cf4312 (indirect)
 *   0x140cf432b (indirect)
 *   0x140cf434c sub_141386e80
 *   0x140cf4378 (indirect)
 *   0x140cf4391 (indirect)
 *   0x140cf43c4 sub_140324c10
 *   0x140cf43e5 memcpy (import)
 *   0x140cf43f6 sub_140d022c0
 *   0x140cf4409 sub_140324820
 *   0x140cf444d (indirect)
 *   0x140cf4466 (indirect)
 *   0x140cf4477 sub_140324820
 *   0x140cf4495 (indirect)
 *   0x140cf44b5 (indirect)
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140cf3e30: likely: the text leaves out a computation its likely facts hide: select at 0x140cf3ff6 from icmp at 0x140cf3ff6 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140cf400b
 * strings:
 *   0x141dfcd70 "LoadingScreen"
 *   0x141dfcd80 "flash.utils.getDefinitionByName"
 *   0x141dfcda0 u"%sGame"
 *   0x141dfcdb0 u"Loading"
 *   0x141dfcdc0 "inputType"
 *   0x141dfcdd0 "bDisplayGenericBackground"
 *   0x141dfcdf0 "mapVariantIcon"
 *   0x141dfce00 "loadingText"
 *   0x141dfce10 "mapNameText"
 *   0x141dfce20 "mapVariantText"
 *   0x141dfce30 "playlistText"
 *   0x141dfce40 "protipMessage"
 *   0x141dfce50 "protipTitle"
 *   0x141dfce60 "playerCountText"
 *   0x141dfce70 "language"
 *   0x141dfce80 "buildEdition"
 *   (2 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141dff7e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140cf3e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf3e30_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64; /* struct s_140ce5560_1 * */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3e30_1) == 156, "");

struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce5560_1; /* likely: accessed elsewhere (types.h) */

// 0x140cf3e30 sub_140cf3e30 (1697 bytes)
// likely: that there is no result (heuristic)
void sub_140cf3e30(struct class_141dff7e8 *this, struct s_140cf3e30_1 *a2)
{
    uint64_t v1, v10, v30, v32, v35;
    uint32_t v2, v7;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v33, *v34, *v36, *v37;
    struct s_140ce5560_1 *v29;
    int32_t v31;
    uint32_t local_d8;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint8_t local_b0[4];
    uint8_t local_a8[8];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[4];
    uint64_t local_78;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[4];
    uint64_t local_28;

    local_38 = 0;
    *(uint32_u *)local_30 = 6;
    local_28 = (uint64_t)"LoadingScreen";
    local_88 = 0;
    *(uint32_u *)local_80 = 0;
    local_d8 = 1;
    sub_141389a70(this->f0x40_64, "flash.utils.getDefinitionByName", local_98, local_48) /* likely */;
    sub_140398300(&local_68, u"%sGame", sub_14039f4d0()) /* likely */;
    sub_140395e10(&local_58, u"Loading", *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0);
    *(uint64_u *)local_60 = 0;
    v1 = local_68;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    v2 = a2->f0x0_8;
    local_b8 = 0;
    *(uint32_u *)local_b0 = 3;
    *(uint32_u *)local_a8 = v2;
    v3 = (void *)local_88;
    VCALL(v3, 5)(v3, local_78, "inputType", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v4 = (void *)local_b8;
        VCALL(v4, 2)(v4, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = 4;
    *(uint32_u *)local_a8 = (a2->f0x98_32 >> 1) & 1;
    v5 = (void *)local_88;
    VCALL(v5, 5)(v5, local_78, "bDisplayGenericBackground", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v6 = (void *)local_b8;
        VCALL(v6, 2)(v6, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    v7 = a2->f0x88_8;
    local_b8 = 0;
    *(uint32_u *)local_b0 = 3;
    *(uint32_u *)local_a8 = v7;
    v8 = (void *)local_88;
    VCALL(v8, 5)(v8, local_78, "mapVariantIcon", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v9 = (void *)local_b8;
        VCALL(v9, 2)(v9, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    v10 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
    local_b8 = 0;
    *(uint32_u *)local_b0 = 0;
    sub_141386e80(this->f0x40_64, local_c8, v10);
    v11 = (void *)local_88;
    VCALL(v11, 5)(v11, local_78, "loadingText", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v12 = (void *)local_b8;
        VCALL(v12, 2)(v12, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = 0;
    sub_141386e80(this->f0x40_64);
    v13 = (void *)local_88;
    VCALL(v13, 5)(v13, local_78, "mapNameText", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v14 = (void *)local_b8;
        VCALL(v14, 2)(v14, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = 0;
    sub_141386e80(this->f0x40_64);
    v15 = (void *)local_88;
    VCALL(v15, 5)(v15, local_78, "mapVariantText", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v16 = (void *)local_b8;
        VCALL(v16, 2)(v16, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = 0;
    sub_141386e80(this->f0x40_64);
    v17 = (void *)local_88;
    VCALL(v17, 5)(v17, local_78, "playlistText", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v18 = (void *)local_b8;
        VCALL(v18, 2)(v18, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = 0;
    sub_141386e80(this->f0x40_64);
    v19 = (void *)local_88;
    VCALL(v19, 5)(v19, local_78, "protipMessage", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v20 = (void *)local_b8;
        VCALL(v20, 2)(v20, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = 0;
    sub_141386e80(this->f0x40_64);
    v21 = (void *)local_88;
    VCALL(v21, 5)(v21, local_78, "protipTitle", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v22 = (void *)local_b8;
        VCALL(v22, 2)(v22, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = 0;
    sub_141386e80(this->f0x40_64);
    v23 = (void *)local_88;
    VCALL(v23, 5)(v23, local_78, "playerCountText", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v24 = (void *)local_b8;
        VCALL(v24, 2)(v24, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = 0;
    sub_141386e80(this->f0x40_64);
    v25 = (void *)local_88;
    VCALL(v25, 5)(v25, local_78, "language", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v26 = (void *)local_b8;
        VCALL(v26, 2)(v26, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = 0;
    sub_141386e80(this->f0x40_64);
    v27 = (void *)local_88;
    VCALL(v27, 5)(v27, local_78, "buildEdition", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
    if ((*(uint8_t *)local_b0 & 0x40) != 0) {
        v28 = (void *)local_b8;
        VCALL(v28, 2)(v28, local_c8, *(uint64_u *)local_a8) /* likely */;
    }
    v29 = (struct s_140ce5560_1 *)a2->f0x90_64;
    if (v29 != NULL) {
        local_68 = 0;
        *(uint32_u *)local_60 = 26;
        *(uint32_u *)&local_60[4] = 26;
        v30 = sub_140324c10(0, 52, 8) /* likely */;
        local_68 = v30;
        v31 = *(uint32_u *)local_60;
        if (v31 != 0) {
            memcpy(v30, u"ExternalBackgroundTexture", (int64_t)v31 << 1) /* likely */;
        }
        sub_140d022c0(this->f0x40_64, &local_68, v29);
        *(uint64_u *)local_60 = 0;
        v32 = local_68;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
        }
        local_b8 = 0;
        *(uint32_u *)local_b0 = 4;
        *(uint32_u *)local_a8 = a2->f0x98_32 & 1;
        v33 = (void *)local_88;
        VCALL(v33, 5)(v33, local_78, "bSetBackgroundVisible", local_c8, (uint8_t)(*(uint32_u *)local_80 & 0x8f) == 10) /* likely */;
        if ((*(uint8_t *)local_b0 & 0x40) != 0) {
            v34 = (void *)local_b8;
            VCALL(v34, 2)(v34, local_c8, *(uint64_u *)local_a8) /* likely */;
        }
    }
    *(uint64_u *)local_50 = 0;
    v35 = local_58;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        local_58 = 0;
    }
    if ((*(uint8_t *)local_80 & 0x40) != 0) {
        v36 = (void *)local_88;
        VCALL(v36, 2)(v36, local_98, local_78) /* likely */;
        local_88 = 0;
    }
    *(uint32_u *)local_80 = 0;
    if ((*(uint8_t *)local_30 & 0x40) != 0) {
        v37 = (void *)local_38;
        VCALL(v37, 2)(v37, local_48, local_28) /* likely */;
    }
    return;
}
