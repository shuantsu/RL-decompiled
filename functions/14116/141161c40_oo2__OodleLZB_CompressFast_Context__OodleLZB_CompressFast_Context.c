/* oo2::OodleLZB_CompressFast_Context::OodleLZB_CompressFast_Context @ 0x141161c40
 * name: oo2::OodleLZB_CompressFast_Context::OodleLZB_CompressFast_Context (string, likely); C name oo2__OodleLZB_CompressFast_Context__OodleLZB_CompressFast_Context
 * source (likely, from 4 reporter calls): v:\devel\projects\oodle2\core\lzb.cpp:574, v:\devel\projects\oodle2\core\lzb_fast.inl:95, v:\devel\projects\oodle2\core\lzb_vfast.inl:68, v:\devel\projects\oodle2\core\lzb_fast_normal.inl:106
 * name from strings (likely, unique-among): "oo2::OodleLZB_CompressFast_Context::OodleLZB_CompressFast_Context" in v:\devel\projects\oodle2\core\lzb.cpp:574
 * also contains code of (likely, inlined): oo2::Encode_LZB_OneChunk_Fast_NoSlide_Preload (v:\devel\projects\oodle2\core\lzb_fast.inl:95), oo2::Encode_LZB_OneChunk_VeryFast_NoSlide_Preload (v:\devel\projects\oodle2\core\lzb_vfast.inl:68), oo2::Encode_LZB_OneChunk_Normal_New_Preload (v:\devel\projects\oodle2\core\lzb_fast_normal.inl:106)
 * 900 bytes, 42 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa600, unwind sub_1419fa620
 * calls:
 *   0x141161c80 (indirect)
 *   0x141161c91 sub_141124330
 *   0x141161d00 (indirect)
 *   0x141161d16 sub_141124330
 *   0x141161d38 sub_141123040
 *   0x141161d91 sub_141123380
 *   0x141161dc0 (indirect)
 *   0x141161f8f sub_141123040
 *   0x141161fa8 (indirect)
 * structure: 22 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f49458 "v:\\devel\\projects\\oodle2\\core\\lzb.cpp"
 *   0x141f49490 "m_tablePos != NULL"
 *   0x141f494b0 "oo2::OodleLZB_CompressFast_Context::OodleLZB_CompressFast_Co..."
 *   0x141f494f8 "LZB Overlap Preload"
 *   0x141f49510 "ptr == rawBufStart"
 *   0x141f49528 "oo2::Encode_LZB_OneChunk_Fast_NoSlide_Preload"
 *   0x141f49558 "v:\\devel\\projects\\oodle2\\core\\lzb_fast.inl"
 *   0x141f495b8 "oo2::Encode_LZB_OneChunk_VeryFast_NoSlide_Preload"
 *   0x141f495f0 "v:\\devel\\projects\\oodle2\\core\\lzb_vfast.inl"
 *   0x141f49650 "oo2::Encode_LZB_OneChunk_Normal_New_Preload"
 *   0x141f49680 "v:\\devel\\projects\\oodle2\\core\\lzb_fast_normal.inl"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: i64@rax oo2__OodleLZB_CompressFast_Context__OodleLZB_CompressFast_Context(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141161c40_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141161c40_16) == 88, "");

// 0x141161c40 oo2__OodleLZB_CompressFast_Context__OodleLZB_CompressFast_Context (900 bytes)
// likely: the result (heuristic)
struct s_141161c40_16 *oo2__OodleLZB_CompressFast_Context__OodleLZB_CompressFast_Context(int32_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v11, v15, v17;
    struct s_141161c40_16 *v2;
    uint64_t v3, v5, v6, v7, v8, v9, v12, v21, v24;
    int32_t v4, v14, v16, v19, v20, v22, v23;
    void *v10, *v18;
    int64_t v13;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = (struct s_141161c40_16 *)((fn_t)*(uint64_u *)&g_142398520)(88, 16, a3, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        sub_141124330(88);
    }
    local_50 = (uint64_t)v2;
    local_48 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x48_64 = (uint64_t)a2 - a4;
        v3 = a3 + a4;
        v2->f0x50_64 = v3;
        v2->f0x8_32 = v1;
        v4 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
        v2->f0xc_32 = v4;
        v5 = (int64_t)v4 << 3;
        v6 = v5 > 64 ? v5 : 64;
        v7 = ((fn_t)*(uint64_u *)&g_142398520)(v6, 64, v5) /* likely */;
        if (v7 != 0) {
            v2->f0x0_64 = v7;
        } else {
            sub_141124330(v6);
            v2->f0x0_64 = v7;
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        v2->f0x10_64 = (uint64_t)a2;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = v3;
        v2->f0x28_64 = 0xffffffffffffffff;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0x40000000;
        v2->f0x40_64 = (uint64_t)a2;
    }
    sub_141123380(v2->f0x0_64, -a4, (int64_t)(int32_t)v2->f0xc_32 << 3);
    v2->f0x30_64 = 0;
    if ((int64_t)a4 < 1) {
        return v2;
    }
    v8 = *(uint64_u *)&g_142519dd8;
    if (v8 == 0) {
        v9 = 0xffffffffffffffff;
    } else {
        ((fn_t)v8)("LZB Overlap Preload", 0, /*out rax*/ &v9) /* likely */;
    }
    v10 = (void *)v2->f0x0_64;
    v11 = v2->f0x8_32;
    v12 = (uint64_t)a2 - a4;
    v13 = a4 >> 5;
    if (a1 > 2) {
        if (a1 != 3) {
            v14 = 16;
            v15 = 0;
            for (;;) {
                v13 = v13 - 1;
                if (v13 > 0) goto continue_b34;
                if (v12 >= (uint64_t)a2) break;
                v16 = v14 >> 1;
                v13 = (int64_t)((uint64_t)a2 - v12) / v16;
                if (v16 < 2) {
                    v14 = v16;
                } else {
                    v14 = v16;
                    v13 = (v13 - (v13 >> 63)) >> 1;
                }
            continue_b34:
                v17 = *(uint32_u *)v12;
                v18 = v10 + ((uint64_t)((((((v17 * 0x9e3779b1) >> 11) & 0x1ffffc) ^ (v17 * 0x78dde6c4)) & (uint32_t)(((uint64_t)((uint32_t)1 << ((uint8_t)(v11 - 2) & 0x1f)) << 2) - 4)) + v15) << 1);
                *(uint16_u *)v18 = (uint16_t)v12 - (uint16_t)(uint64_t)a2;
                v12 = v12 + v14;
                v15 = (v15 + 1) & 3;
            }
            if (v12 == (uint64_t)a2) goto L_b39;
        } else {
            v19 = 16;
            for (;;) {
                v13 = v13 - 1;
                if (v13 > 0) goto continue_b26;
                if (v12 >= (uint64_t)a2) break;
                v20 = v19 >> 1;
                v13 = (int64_t)((uint64_t)a2 - v12) / v20;
                if (v20 < 2) {
                    v19 = v20;
                } else {
                    v19 = v20;
                    v13 = (v13 - (v13 >> 63)) >> 1;
                }
            continue_b26:
                v21 = *(uint32_u *)v12 * 0x9e3779b1;
                *(uint16_u *)(v10 + ((((v21 >> 13) ^ v21) & (((uint32_t)1 << ((uint8_t)v11 & 0x1f)) - 1)) << 1)) = (uint16_t)v12 - (uint16_t)(uint64_t)a2;
                v12 = v12 + v19;
            }
            if (v12 == (uint64_t)a2) goto L_b39;
        }
    } else {
        v22 = 16;
        for (;;) {
            v13 = v13 - 1;
            if (v13 > 0) goto continue_b17;
            if (v12 >= (uint64_t)a2) break;
            v23 = v22 >> 1;
            v13 = (int64_t)((uint64_t)a2 - v12) / v23;
            if (v23 < 2) {
                v22 = v23;
            } else {
                v22 = v23;
                v13 = (v13 - (v13 >> 63)) >> 1;
            }
        continue_b17:
            *(uint16_u *)(v10 + ((uint64_t)(*(uint32_u *)v12 * 0x9e3779b1) >> ((uint8_t)(32 - v11) & 0x3f) << 1)) = (uint16_t)v12 - (uint16_t)(uint64_t)a2;
            v12 = v12 + v22;
        }
        if (v12 == (uint64_t)a2) goto L_b39;
    }
    if ((uint32_t)sub_141123040() != 0) {
        __trap("bp");
    }
L_b39:
    v24 = *(uint64_u *)&g_142519de0;
    if (v24 != 0) {
        ((fn_t)v24)(v9) /* likely */;
    }
    return v2;
}
