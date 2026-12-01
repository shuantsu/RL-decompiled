/* sub_14171d500 @ 0x14171d500
 * 381 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171d644 sub_14171e210
 *   0x14171d677 sub_141711240
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206dbf8 "Invalid zlib compression method or flags in IDAT"
 * interface:
 *   signature: void sub_14171d500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171d500_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint8_t f0x154_8;
            uint8_t _pad_0x155[27];
            uint64_t f0x170_64;
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[60];
            uint64_t f0x1b8_64;
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[44];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint8_t _pad_0x1f8[116];
            uint8_t f0x26c_8;
            uint8_t _pad_0x26d[3];
            uint8_t f0x270_8;
            uint8_t _pad_0x271[2];
            uint8_t f0x273_8;
            uint8_t _pad_0x274[500];
            uint8_t f0x468_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[340];
            uint32_t f0x154_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171d500_0) == 1129, "");

struct s_14171d500_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171d500_1) == 2, "");

// 0x14171d500 sub_14171d500 (381 bytes)
// likely: that there is no result (heuristic)
void sub_14171d500(struct s_14171d500_0 *a1, struct s_14171d500_1 *a2, uint64_t a3)
{
    uint8_t v1, v4;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v15;

    if ((a1->f0x154_8 & 4) == 0 && a1->f0x468_8 == 0) {
        v1 = a2->f0x0_8;
        if ((v1 & 0xf) != 8) {
            sub_141711240(a1, "Invalid zlib compression method or flags in IDAT") /* likely */;
            __trap("bp");
        }
        if (((uint32_t)v1 & 0xf0) > 112) {
            sub_141711240(a1, "Invalid zlib compression method or flags in IDAT") /* likely */;
            __trap("bp");
        }
        if (a3 >= 2) {
            v2 = a1->f0x1f4_32;
            if (v2 <= 0x3fff) {
                v3 = a1->f0x1f0_32;
                if (v3 <= 0x3fff) {
                    v4 = a1->f0x270_8;
                    v5 = ((a1->f0x273_8 * (uint32_t)v4 * v3 + 15) >> 3) * v2;
                    if (a1->f0x26c_8 == 0) {
                        v6 = v5;
                    } else {
                        v6 = v5 + (v4 < 8 ? (uint32_t)12 : 6) * ((v2 + 7) >> 3);
                    }
                    v7 = (uint32_t)v1 >> 4;
                    v8 = shl32(1, (uint8_t)(v7 + 7));
                    v9 = v8;
                    v10 = v7;
                    while (v6 <= v9) {
                        if (v9 < 256) break;
                        v10 = v10 - 1;
                        v11 = v9 >> 1;
                        v9 = v11;
                    }
                    v12 = (v10 << 4) | 8;
                    if (v1 != v12) {
                        v13 = a2->f0x1_8;
                        a2->f0x0_8 = v12;
                        v14 = v13 & 0xe0;
                        a2->f0x1_8 = (uint8_t)v14 - (uint8_t)(((v12 << 8) + v14) % 31) + 31;
                    }
                }
            }
        }
    }
    sub_14171e210(a1, 0x49444154, a2, a3);
    v15 = a1->f0x1b8_64;
    a1->f0x154_32 = a1->f0x154_32 | 4;
    a1->f0x170_64 = v15;
    a1->f0x178_32 = a1->f0x1c0_32;
    return;
}
