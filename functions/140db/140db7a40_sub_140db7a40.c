/* sub_140db7a40 @ 0x140db7a40
 * 547 bytes, 20 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db7a8d sub_140324c10
 *   0x140db7acb sub_140324c10
 *   0x140db7b09 sub_140324c10
 *   0x140db7b47 sub_140324c10
 *   0x140db7b85 sub_140324c10
 *   0x140db7bc3 sub_140324c10
 *   0x140db7bfe sub_140324c10
 *   0x140db7c35 sub_140324c10
 *   0x140db7c55 memcpy (import)
 * structure: 9 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e3afd8 u"PresentResult"
 *   0x141e3aff8 u"GetFullscreenState"
 *   0x141e3b020 u"GetQueryData"
 *   0x141e3b040 u"ResetSwapChain"
 *   0x141e3b060 u"ResizeBuffers"
 *   0x141e3b080 u"DeviceCreate"
 *   0x141e3b0a0 u"None"
 *   0x141e3b0b0 u"Unknown"
 * interface:
 *   signature: i64@rax sub_140db7a40(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140db7a40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7a40_0) == 16, "");

// 0x140db7a40 sub_140db7a40 (547 bytes)
// likely: the result (heuristic)
struct s_140db7a40_0 *sub_140db7a40(struct s_140db7a40_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4;
    int32_t v2, v5, v6, v7, v8, v9, v10, v11;

    if (a2 > 6) {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 8;
        a1->f0xc_32 = 8;
        v1 = sub_140324c10(0, 16, 8) /* likely */;
        a1->f0x0_64 = v1;
        v2 = a1->f0x8_32;
        if (v2 == 0) {
            return a1;
        }
        v3 = v2;
        v4 = (uint64_t)u"Unknown";
    } else {
        switch ((uint64_t)a2) {
        case 0:
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 5;
            a1->f0xc_32 = 5;
            v1 = sub_140324c10(0, 10, 8) /* likely */;
            a1->f0x0_64 = v1;
            v5 = a1->f0x8_32;
            if (v5 == 0) {
                return a1;
            }
            v3 = v5;
            v4 = (uint64_t)u"None";
            break;
        case 1:
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 14;
            a1->f0xc_32 = 14;
            v1 = sub_140324c10(0, 28, 8) /* likely */;
            a1->f0x0_64 = v1;
            v6 = a1->f0x8_32;
            if (v6 == 0) {
                return a1;
            }
            v3 = v6;
            v4 = (uint64_t)u"PresentResult";
            break;
        case 2:
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 19;
            a1->f0xc_32 = 19;
            v1 = sub_140324c10(0, 38, 8) /* likely */;
            a1->f0x0_64 = v1;
            v7 = a1->f0x8_32;
            if (v7 == 0) {
                return a1;
            }
            v3 = v7;
            v4 = (uint64_t)u"GetFullscreenState";
            break;
        case 3:
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 13;
            a1->f0xc_32 = 13;
            v1 = sub_140324c10(0, 26, 8) /* likely */;
            a1->f0x0_64 = v1;
            v8 = a1->f0x8_32;
            if (v8 == 0) {
                return a1;
            }
            v3 = v8;
            v4 = (uint64_t)u"GetQueryData";
            break;
        case 4:
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 15;
            a1->f0xc_32 = 15;
            v1 = sub_140324c10(0, 30, 8) /* likely */;
            a1->f0x0_64 = v1;
            v9 = a1->f0x8_32;
            if (v9 == 0) {
                return a1;
            }
            v3 = v9;
            v4 = (uint64_t)u"ResetSwapChain";
            break;
        case 5:
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 14;
            a1->f0xc_32 = 14;
            v1 = sub_140324c10(0, 28, 8) /* likely */;
            a1->f0x0_64 = v1;
            v10 = a1->f0x8_32;
            if (v10 == 0) {
                return a1;
            }
            v3 = v10;
            v4 = (uint64_t)u"ResizeBuffers";
            break;
        case 6:
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 13;
            a1->f0xc_32 = 13;
            v1 = sub_140324c10(0, 26, 8) /* likely */;
            a1->f0x0_64 = v1;
            v11 = a1->f0x8_32;
            if (v11 == 0) {
                return a1;
            }
            v3 = v11;
            v4 = (uint64_t)u"DeviceCreate";
            break;
        default:
            __unreachable();
        }
    }
    memcpy(v1, v4, v3 << 1) /* likely */;
    return a1;
}
