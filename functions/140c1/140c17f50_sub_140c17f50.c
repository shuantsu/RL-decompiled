/* sub_140c17f50 @ 0x140c17f50
 * 422 bytes, 24 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17f99 sub_14072e630
 *   0x140c17fc1 sub_1403963c0
 *   0x140c17fd5 sub_140324820
 *   0x140c18010 sub_140839140
 *   0x140c1801b sub_14083e8b0
 *   0x140c18043 sub_1403963c0
 *   0x140c18053 sub_140324820
 *   0x140c18066 sub_1403963c0
 *   0x140c18090 sub_1402e6280
 *   0x140c180a0 memcpy (import)
 *   0x140c180a8 sub_140324820
 *   0x140c180d6 sub_1403963c0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c092a0 u"PNGLoader - Failed to decode image or payload was never take..."
 *   0x141c09940 u"FDecoderJPEG - Failed to decode image or payload was never t..."
 *   0x141d7eb08 u"Failed to decode JPEG from %s"
 *   0x141d7eba0 u"Failed to decode PNG from %s"
 *   0x141d7ec50 u"DecodeImageTask started with unknown ImageType for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140c17f50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c17f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17f50_0) == 64, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c17f50 sub_140c17f50 (422 bytes)
// likely: that there is no result (heuristic)
void sub_140c17f50(struct s_140c17f50_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v7, v11, v12;
    uint32_t v3, v8, v9, v10;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x10_8;
    if (v1 != 1) {
        if (v1 != 2) {
            if (a1->f0x8_32 == 0) {
                v2 = (uint64_t)&g_141a682c0;
            } else {
                v2 = a1->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"DecodeImageTask started with unknown ImageType for %s", v2) /* likely */;
            return;
        }
        sub_140839140(local_38, a1->f0x18_64, a1->f0x20_32);
        v3 = (uint32_t)sub_14083e8b0(local_38);
        if (v3 == 0) {
            if (a1->f0x8_32 == v3) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a1->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to decode PNG from %s", v4) /* likely */;
            v5 = local_28;
            if (v5 == 0) {
                return;
            }
            sub_140324820(v5) /* likely */;
            v6 = (uint64_t)u"PNGLoader - Failed to decode image or payload was never taken";
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, v6) /* likely */;
            return;
        }
        v7 = local_28;
        local_28 = 0;
        v8 = local_1c;
        v9 = local_20;
    } else {
        local_58 = a1->f0x18_64;
        local_50 = a1->f0x20_32;
        *(uint64_u *)local_4c = 0;
        local_44 = 0;
        local_40 = 0;
        v10 = (uint32_t)sub_14072e630(&local_58);
        if (v10 == 0) {
            if (a1->f0x8_32 == v10) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = a1->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to decode JPEG from %s", v11) /* likely */;
            v12 = local_40;
            if (v12 == 0) {
                return;
            }
            sub_140324820(v12) /* likely */;
            v6 = (uint64_t)u"FDecoderJPEG - Failed to decode image or payload was never taken";
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, v6) /* likely */;
            return;
        }
        v7 = local_40;
        local_40 = 0;
        v8 = *(uint32_u *)&local_4c[4];
        v9 = *(uint32_u *)local_4c;
    }
    sub_1402e6280((void *)a1 + 40, (v8 * v9) << 2);
    memcpy(a1->f0x28_64, v7, (int64_t)(int32_t)a1->f0x30_32) /* likely */;
    sub_140324820(v7) /* likely */;
    a1->f0x38_32 = v9;
    a1->f0x3c_32 = v8;
    return;
}
