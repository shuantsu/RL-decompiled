/* sub_1409b5b80 @ 0x1409b5b80
 * 655 bytes, 24 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b5bdc sub_140324c10
 *   0x1409b5c17 sub_140324c10
 *   0x1409b5c52 sub_140324c10
 *   0x1409b5c8d sub_140324c10
 *   0x1409b5cc8 sub_140324c10
 *   0x1409b5d03 sub_140324c10
 *   0x1409b5d3e sub_140324c10
 *   0x1409b5d79 sub_140324c10
 *   0x1409b5dad sub_140324c10
 *   0x1409b5de1 sub_140324c10
 *   0x1409b5e01 memcpy (import)
 * structure: 11 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cfb190 u"BLEND_Opaque"
 *   0x141cfb1b0 u"BLEND_Masked"
 *   0x141cfb1d0 u"BLEND_Translucent"
 *   0x141cfb1f8 u"BLEND_Additive"
 *   0x141cfb218 u"BLEND_Modulate"
 *   0x141cfb238 u"BLEND_ModulateAndAdd"
 *   0x141cfb268 u"BLEND_SoftMasked"
 *   0x141cfb290 u"BLEND_AlphaComposite"
 *   0x141cfb2c0 u"BLEND_DitheredTranslucent"
 *   0x141cfb2f8 u"Unknown"
 * interface:
 *   signature: i64@rax sub_1409b5b80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1409b5b80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b5b80_0) == 16, "");

// 0x1409b5b80 sub_1409b5b80 (655 bytes)
// likely: the result (heuristic)
struct s_1409b5b80_0 *sub_1409b5b80(struct s_1409b5b80_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    int32_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t local_18;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_18 = 1;
    if (a2 > 8) {
        a1->f0xc_32 = 8;
        a1->f0x8_32 = 8;
        v1 = sub_140324c10(0, 16, 8) /* likely */;
        a1->f0x0_64 = v1;
        v2 = a1->f0x8_32;
        if (v2 == 0) {
            return a1;
        }
        v3 = v2;
        v4 = (uint64_t)u"Unknown";
    } else {
        switch ((int64_t)(int32_t)a2) {
        case 0:
            a1->f0xc_32 = 13;
            a1->f0x8_32 = 13;
            v1 = sub_140324c10(0, 26, 8) /* likely */;
            a1->f0x0_64 = v1;
            v5 = a1->f0x8_32;
            if (v5 == 0) {
                return a1;
            }
            v3 = v5;
            v4 = (uint64_t)u"BLEND_Opaque";
            break;
        case 1:
            a1->f0xc_32 = 13;
            a1->f0x8_32 = 13;
            v1 = sub_140324c10(0, 26, 8) /* likely */;
            a1->f0x0_64 = v1;
            v6 = a1->f0x8_32;
            if (v6 == 0) {
                return a1;
            }
            v3 = v6;
            v4 = (uint64_t)u"BLEND_Masked";
            break;
        case 2:
            a1->f0xc_32 = 18;
            a1->f0x8_32 = 18;
            v1 = sub_140324c10(0, 36, 8) /* likely */;
            a1->f0x0_64 = v1;
            v7 = a1->f0x8_32;
            if (v7 == 0) {
                return a1;
            }
            v3 = v7;
            v4 = (uint64_t)u"BLEND_Translucent";
            break;
        case 3:
            a1->f0xc_32 = 15;
            a1->f0x8_32 = 15;
            v1 = sub_140324c10(0, 30, 8) /* likely */;
            a1->f0x0_64 = v1;
            v8 = a1->f0x8_32;
            if (v8 == 0) {
                return a1;
            }
            v3 = v8;
            v4 = (uint64_t)u"BLEND_Additive";
            break;
        case 4:
            a1->f0xc_32 = 15;
            a1->f0x8_32 = 15;
            v1 = sub_140324c10(0, 30, 8) /* likely */;
            a1->f0x0_64 = v1;
            v9 = a1->f0x8_32;
            if (v9 == 0) {
                return a1;
            }
            v3 = v9;
            v4 = (uint64_t)u"BLEND_Modulate";
            break;
        case 5:
            a1->f0xc_32 = 21;
            a1->f0x8_32 = 21;
            v1 = sub_140324c10(0, 42, 8) /* likely */;
            a1->f0x0_64 = v1;
            v10 = a1->f0x8_32;
            if (v10 == 0) {
                return a1;
            }
            v3 = v10;
            v4 = (uint64_t)u"BLEND_ModulateAndAdd";
            break;
        case 6:
            a1->f0xc_32 = 17;
            a1->f0x8_32 = 17;
            v1 = sub_140324c10(0, 34, 8) /* likely */;
            a1->f0x0_64 = v1;
            v11 = a1->f0x8_32;
            if (v11 == 0) {
                return a1;
            }
            v3 = v11;
            v4 = (uint64_t)u"BLEND_SoftMasked";
            break;
        case 7:
            a1->f0xc_32 = 21;
            a1->f0x8_32 = 21;
            v1 = sub_140324c10(0, 42, 8) /* likely */;
            a1->f0x0_64 = v1;
            v12 = a1->f0x8_32;
            if (v12 == 0) {
                return a1;
            }
            v3 = v12;
            v4 = (uint64_t)u"BLEND_AlphaComposite";
            break;
        case 8:
            a1->f0xc_32 = 26;
            a1->f0x8_32 = 26;
            v1 = sub_140324c10(0, 52, 8) /* likely */;
            a1->f0x0_64 = v1;
            v13 = a1->f0x8_32;
            if (v13 == 0) {
                return a1;
            }
            v3 = v13;
            v4 = (uint64_t)u"BLEND_DitheredTranslucent";
            break;
        default:
            __unreachable();
        }
    }
    memcpy(v1, v4, v3 << 1) /* likely */;
    return a1;
}
