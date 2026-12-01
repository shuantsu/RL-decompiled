/* sub_1409b5e40 @ 0x1409b5e40
 * 388 bytes, 19 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b5e9b sub_140324c10
 *   0x1409b5ed0 sub_140324c10
 *   0x1409b5f05 sub_140324c10
 *   0x1409b5f3a sub_140324c10
 *   0x1409b5f68 sub_140324c10
 *   0x1409b5f96 sub_140324c10
 *   0x1409b5fb6 memcpy (import)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cfb0f8 u"MLM_Phong"
 *   0x141cfb110 u"MLM_NonDirectional"
 *   0x141cfb138 u"MLM_Unlit"
 *   0x141cfb150 u"MLM_SHPRT"
 *   0x141cfb168 u"MLM_Custom"
 *   0x141cfb180 u"Unknown"
 * interface:
 *   signature: i64@rax sub_1409b5e40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b5e40_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409b5e40_0) == 16, "");

// 0x1409b5e40 sub_1409b5e40 (388 bytes)
// likely: the result (heuristic)
struct s_1409b5e40_0 *sub_1409b5e40(struct s_1409b5e40_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    int32_t v2, v5, v6, v7, v8, v9;
    uint32_t local_18;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_18 = 1;
    if (a2 == 0) {
        a1->f0xc_32 = 10;
        a1->f0x8_32 = 10;
        v1 = sub_140324c10(0, 20, 8) /* likely */;
        a1->f0x0_64 = v1;
        v2 = a1->f0x8_32;
        if (v2 == 0) {
            return a1;
        }
        v3 = v2;
        v4 = (uint64_t)u"MLM_Phong";
    } else if (a2 == 1) {
        a1->f0xc_32 = 19;
        a1->f0x8_32 = 19;
        v1 = sub_140324c10(0, 38, 8) /* likely */;
        a1->f0x0_64 = v1;
        v5 = a1->f0x8_32;
        if (v5 == 0) {
            return a1;
        }
        v3 = v5;
        v4 = (uint64_t)u"MLM_NonDirectional";
    } else if (a2 == 2) {
        a1->f0xc_32 = 10;
        a1->f0x8_32 = 10;
        v1 = sub_140324c10(0, 20, 8) /* likely */;
        a1->f0x0_64 = v1;
        v6 = a1->f0x8_32;
        if (v6 == 0) {
            return a1;
        }
        v3 = v6;
        v4 = (uint64_t)u"MLM_Unlit";
    } else if (a2 == 3) {
        a1->f0xc_32 = 10;
        a1->f0x8_32 = 10;
        v1 = sub_140324c10(0, 20, 8) /* likely */;
        a1->f0x0_64 = v1;
        v7 = a1->f0x8_32;
        if (v7 == 0) {
            return a1;
        }
        v3 = v7;
        v4 = (uint64_t)u"MLM_SHPRT";
    } else if (a2 == 4) {
        a1->f0xc_32 = 11;
        a1->f0x8_32 = 11;
        v1 = sub_140324c10(0, 22, 8) /* likely */;
        a1->f0x0_64 = v1;
        v8 = a1->f0x8_32;
        if (v8 == 0) {
            return a1;
        }
        v3 = v8;
        v4 = (uint64_t)u"MLM_Custom";
    } else {
        a1->f0xc_32 = 8;
        a1->f0x8_32 = 8;
        v1 = sub_140324c10(0, 16, 8) /* likely */;
        a1->f0x0_64 = v1;
        v9 = a1->f0x8_32;
        if (v9 == 0) {
            return a1;
        }
        v3 = v9;
        v4 = (uint64_t)u"Unknown";
    }
    memcpy(v1, v4, v3 << 1) /* likely */;
    return a1;
}
