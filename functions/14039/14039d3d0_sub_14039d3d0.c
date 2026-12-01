/* sub_14039d3d0 @ 0x14039d3d0
 * 471 bytes, 20 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039d452 sub_1400040b0
 *   0x14039d46c sub_1403963c0
 *   0x14039d476 sub_140002ed0
 *   0x14039d4a5 sub_140324c10
 *   0x14039d4c6 sub_1402d7bd0
 *   0x14039d4e2 sub_140324c10
 *   0x14039d512 sub_140002620
 *   0x14039d531 sub_1403963c0
 *   0x14039d541 sub_140002ed0
 *   0x14039d564 sub_1402d7bd0
 *   0x14039d585 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b68670 "1.2.3"
 *   0x141b68680 u"appCompressMemoryGZIP: deflateInit2 error %d"
 *   0x141b686e0 u"appCompressMemoryGZIP: deflate error %d"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_14039d3d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14039d3d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14039d3d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039d3d0_1) == 16, "");

struct s_14039d3d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039d3d0_0) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14039d3d0 sub_14039d3d0 (471 bytes)
// likely: the result (heuristic)
int32_t sub_14039d3d0(struct s_14039d3d0_0 *a1, struct s_14039d3d0_1 *a2)
{
    uint32_t v1, v2, v3, v8, v9, v10, v11, v14;
    int32_t v4, v5, v6, v12;
    uint64_t v7, v13;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    local_38 = 0;
    local_18 = 0;
    v1 = a1->f0x8_32;
    local_28 = 0;
    *(uint32_u *)&local_68[8] = v1;
    *(uint32_u *)&local_68[12] = v1;
    *(uint64_u *)local_68 = a1->f0x0_64;
    v2 = (uint32_t)sub_1400040b0(local_68, 0xffffffff, 8, 31, 8, 0, "1.2.3", 88);
    if (v2 == 0) {
        a2->f0x8_32 = 0;
        if ((int32_t)a2->f0xc_32 > 255) {
            v3 = 256;
        } else {
            a2->f0xc_32 = 256;
            a2->f0x0_64 = sub_140324c10(a2->f0x0_64, 256, 8) /* likely */;
            v3 = 256;
        }
        for (;;) {
            v4 = a2->f0xc_32;
            v5 = a2->f0x8_32;
            a2->f0x8_32 = v3;
            if ((int32_t)v3 > v4) {
                v6 = (uint32_t)sub_1402d7bd0(v3, (uint32_t)v4, 1);
                a2->f0xc_32 = v6;
                v7 = a2->f0x0_64;
                if (v7 != 0 || v6 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
                }
            }
            v8 = *(uint32_u *)&local_58[8];
            *(uint64_u *)local_58 = v5 - (uint64_t)v8 + a2->f0x0_64;
            *(uint32_u *)&local_58[8] = v8 + (v3 - v5);
            v9 = (uint32_t)sub_140002620(local_68, 4);
            if (v9 == 1) {
                v10 = *(uint32_u *)&local_58[12];
                break;
            }
            if (v9 != 0) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"appCompressMemoryGZIP: deflate error %d", v9) /* likely */;
                v10 = 0xffffffff;
                break;
            }
            v3 = v3 << 1;
        }
        sub_140002ed0(local_68);
        if ((int32_t)v10 > -1) {
            v11 = a2->f0xc_32;
            a2->f0x8_32 = v10;
            v12 = (uint32_t)sub_1402d7bd0(v10, v11, 1);
            if ((uint32_t)v12 != a2->f0xc_32) {
                a2->f0xc_32 = v12;
                v13 = a2->f0x0_64;
                if (v13 != 0 || v12 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v13, (uint32_t)v12, 8) /* likely */;
                }
            }
            v14 = 1;
        } else {
            v14 = 0;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"appCompressMemoryGZIP: deflateInit2 error %d", v2) /* likely */;
        sub_140002ed0(local_68);
        v14 = 0;
    }
    return v14;
}
