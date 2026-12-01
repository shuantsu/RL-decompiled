/* sub_14170d830 @ 0x14170d830
 * 576 bytes, 45 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170d862 sub_1417117f0
 *   0x14170d879 sub_1417117f0
 *   0x14170d894 sub_1417117f0
 *   0x14170d8b1 sub_1417117f0
 *   0x14170d8cd sub_1417117f0
 *   0x14170d8ea sub_1417117f0
 *   0x14170d906 sub_1417117f0
 *   0x14170d924 sub_1417117f0
 *   0x14170d94b sub_1417117f0
 *   0x14170d97f sub_1417117f0
 *   0x14170d99a sub_1417117f0
 *   0x14170d9b5 sub_1417117f0
 *   0x14170d9de sub_1417117f0
 *   0x14170da19 sub_1417117f0
 *   0x14170da39 sub_1417117f0
 *   0x14170da6a sub_141711240
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206b658 "Image width is zero in IHDR"
 *   0x14206b678 "Image height is zero in IHDR"
 *   0x14206b698 "Image width exceeds user limit in IHDR"
 *   0x14206b6c0 "Image height exceeds user limit in IHDR"
 *   0x14206b6e8 "Invalid image width in IHDR"
 *   0x14206b708 "Invalid image height in IHDR"
 *   0x14206b728 "Width is too large for libpng to process pixels"
 *   0x14206b758 "Invalid bit depth in IHDR"
 *   0x14206b778 "Invalid color type in IHDR"
 *   0x14206b798 "Invalid color type/bit depth combination in IHDR"
 *   0x14206b7d0 "Unknown interlace method in IHDR"
 *   0x14206b7f8 "Unknown compression method in IHDR"
 *   0x14206b820 "MNG features are not allowed in a PNG datastream"
 *   0x14206b858 "Unknown filter method in IHDR"
 *   0x14206b878 "Invalid filter method in IHDR"
 *   0x14206b898 "Invalid IHDR data"
 * interface:
 *   signature: void sub_14170d830(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170d830_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint32_t f0x154_32;
            uint8_t _pad_0x158[720];
            uint8_t f0x428_8;
            uint8_t _pad_0x429[67];
            uint32_t f0x46c_32;
            uint32_t f0x470_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1064];
            uint32_t f0x428_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170d830_0) == 1140, "");

// 0x14170d830 sub_14170d830 (576 bytes)
// likely: that there is no result (heuristic)
void sub_14170d830(struct s_14170d830_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v4, v5;
    int32_t v3;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (a2 != 0) {
        v5 = 0;
    } else {
        sub_1417117f0(a1, "Image width is zero in IHDR");
        v5 = a2 + 1;
    }
    if (a3 == 0) {
        sub_1417117f0(a1, "Image height is zero in IHDR");
        v5 = a3 + 1;
    }
    if (a2 > a1->f0x46c_32) {
        sub_1417117f0(a1, "Image width exceeds user limit in IHDR");
        v5 = 1;
    }
    if (a3 > a1->f0x470_32) {
        sub_1417117f0(a1, "Image height exceeds user limit in IHDR");
        v5 = 1;
    }
    if (a2 >= 0x80000000) {
        sub_1417117f0(a1, "Invalid image width in IHDR");
        v5 = 1;
    }
    if (a3 >= 0x80000000) {
        sub_1417117f0(a1, "Invalid image height in IHDR");
        v5 = 1;
    }
    if (a2 >= 0x1fffff8f) {
        sub_1417117f0(a1, "Width is too large for libpng to process pixels");
    }
    if (a4 > 16 || !(((uint32_t)0x10116 >> (a4 & 0x1f)) & 1)) {
        sub_1417117f0(a1, "Invalid bit depth in IHDR");
        v5 = 1;
    }
    if (v4 > 6 || !(((uint32_t)93 >> (v4 & 0x1f)) & 1)) {
        sub_1417117f0(a1, "Invalid color type in IHDR");
        v5 = 1;
    }
    if (v4 != 3) {
        if (((v4 - 2) & 0xfffffff9) == 0 && v4 != 8 && (int32_t)a4 <= 7) {
            sub_1417117f0(a1, "Invalid color type/bit depth combination in IHDR");
            v5 = 1;
        }
    } else if ((int32_t)a4 > 8) {
        sub_1417117f0(a1, "Invalid color type/bit depth combination in IHDR");
        v5 = 1;
    }
    if (v3 >= 2) {
        sub_1417117f0(a1, "Unknown interlace method in IHDR");
        v5 = 1;
    }
    if (v2 != 0) {
        sub_1417117f0(a1, "Unknown compression method in IHDR");
        v5 = 1;
    }
    if ((a1->f0x154_32 & 0x1000) != 0 && a1->f0x428_32 != 0) {
        sub_1417117f0(a1, "MNG features are not allowed in a PNG datastream");
    }
    if (v1 != 0) {
        if ((a1->f0x428_8 & 4) == 0) {
            sub_1417117f0(a1, "Unknown filter method in IHDR");
            v5 = 1;
        } else if (v1 != 64) {
            sub_1417117f0(a1, "Unknown filter method in IHDR");
            v5 = 1;
        } else if ((a1->f0x154_32 & 0x1000) != 0) {
            sub_1417117f0(a1, "Unknown filter method in IHDR");
            v5 = 1;
        } else if (((v4 - 2) & 0xfffffffb) != 0) {
            sub_1417117f0(a1, "Unknown filter method in IHDR");
            v5 = 1;
        }
        if ((a1->f0x154_32 & 0x1000) != 0) {
            sub_1417117f0(a1, "Invalid filter method in IHDR");
            sub_141711240(a1, "Invalid IHDR data") /* likely */;
            __trap("bp");
        }
    }
    if (v5 == 1) {
        sub_141711240(a1, "Invalid IHDR data") /* likely */;
        __trap("bp");
    }
    return;
}
