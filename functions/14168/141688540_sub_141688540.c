/* sub_141688540 @ 0x141688540
 * 434 bytes, 27 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416885a6 (indirect)
 *   0x14168865a (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141688540(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141688540_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint8_t _pad_0x5a[2];
            uint32_t f0x5c_32;
            uint16_t f0x60_16;
            uint8_t f0x62_8;
            uint8_t _pad_0x63[1];
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t _pad_0x69[3];
            uint32_t f0x6c_32;
            uint16_t f0x70_16;
            uint8_t f0x72_8;
            uint8_t _pad_0x73[29];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[136];
            uint64_t f0x120_64; /* struct s_141688540_32 * */
            uint8_t _pad_0x128[56];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[7];
            uint8_t f0x168_8;
            uint8_t f0x169_8;
            uint8_t _pad_0x16a[154];
            uint32_t f0x204_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688540_0) == 520, "");

struct s_141688540_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[92];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688540_32) == 196, "");

// 0x141688540 sub_141688540 (434 bytes)
// likely: that there is no result (heuristic)
void sub_141688540(struct s_141688540_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    struct s_141688540_32 *v2;
    void *v6;
    uint64_t v7, v9;
    uint8_t v8, v10;

    v1 = a1->f0x38_32;
    if (v1 == 1) {
        a1->f0x3c_32 = 1;
        a1->f0x40_32 = 1;
    } else if (v1 == 3) {
        if (a1->f0x160_8 == 0) {
            if (a1->f0x168_8 == 0) {
                v2 = (struct s_141688540_32 *)a1->f0x120_64;
                v3 = v2->f0x0_32;
                v4 = v2->f0x60_32;
                v5 = v2->f0xc0_32;
                if (v3 != 1) {
                    if (v3 == 82 && v4 == 71 && v5 == 66) goto L_14168867d;
                } else if (v4 == 2 && v5 == 3) goto L_b20;
                v6 = (void *)a1->f0x0_64;
                *(uint32_u *)(v6 + 52) = v5;
                *(uint32_u *)(v6 + 44) = v3;
                *(uint32_u *)(v6 + 48) = v4;
                *(uint32_u *)(a1->f0x0_64 + 40) = 113;
                v7 = 1;
                VCALL(a1, 1)(a1, v7) /* likely */;
                goto L_b20;
            }
            v8 = a1->f0x169_8;
            if (v8 != 0) {
                if (v8 == 1) goto L_b20;
                *(uint32_u *)(a1->f0x0_64 + 40) = 116;
                *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x169_8;
                v9 = 0xffffffff;
                VCALL(a1, 1)(a1, v9) /* likely */;
                goto L_b20;
            }
        L_14168867d:
            a1->f0x3c_32 = 2;
            a1->f0x40_32 = 2;
            goto L_b26;
        }
    L_b20:
        a1->f0x3c_32 = 3;
        a1->f0x40_32 = 2;
    } else if (v1 == 4) {
        if (a1->f0x168_8 != 0) {
            v10 = a1->f0x169_8;
            if (v10 != 0) {
                if (v10 != 2) {
                    *(uint32_u *)(a1->f0x0_64 + 40) = 116;
                    *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x169_8;
                    VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
                }
                a1->f0x3c_32 = 5;
                a1->f0x40_32 = 4;
                goto L_b26;
            }
        }
        a1->f0x3c_32 = 4;
        a1->f0x40_32 = 4;
    } else {
        a1->f0x3c_64 = 0;
    }
L_b26:
    v11 = a1->f0x204_32;
    a1->f0x44_32 = v11;
    a1->f0x48_32 = v11;
    a1->f0x50_64 = 0x3ff0000000000000;
    a1->f0x58_16 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x60_16 = 257;
    a1->f0x62_8 = 0;
    a1->f0x64_32 = 2;
    a1->f0x68_8 = 1;
    a1->f0x6c_32 = 256;
    a1->f0x90_64 = 0;
    a1->f0x70_16 = 0;
    a1->f0x72_8 = 0;
    return;
}
