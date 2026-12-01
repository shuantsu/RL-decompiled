/* sub_14116d780 @ 0x14116d780
 * 568 bytes, 35 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116d798 sub_141123260
 *   0x14116d820 sub_141123260
 *   0x14116d8c0 sub_141123260
 *   0x14116d8e7 (indirect)
 *   0x14116d8e9 sub_141123240
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f479b0 "OODLE ERROR : corruption : 2 <= rrPtrDiff( from_end - from_p..."
 *   0x141f47a28 "OODLE ERROR : corruption : header == 0\n"
 *   0x141f4a828 "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.cpp"
 *   0x141f4a860 "OODLE ERROR : corruption : 4 <= rrPtrDiff( from_end - from_p..."
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_14116d780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116d780_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[2];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[1];
            uint32_t f0x1_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d780_0) == 5, "");

// 0x14116d780 sub_14116d780 (568 bytes)
// likely: the result (heuristic)
void *sub_14116d780(struct s_14116d780_0 *a1, uint64_t a2, void *a3, int64_t a4)
{
    int64_t v1, v6, v15, v19;
    uint8_t v2;
    uint32_t v3, v5, v14, v17;
    void *v4, *v7, *v16;
    uint64_t v8, v9, v10, v11, v12, v13, v18;

    v1 = a2 - (uint64_t)a1;
    if (v1 > 1) {
        v2 = a1->f0x0_8;
        v3 = (uint32_t)v2 >> 4;
        if (v2 < 128) {
            if (v1 > 3) {
                if (v3 == 0) {
                    v4 = (void *)a1 + 3;
                    v5 = bswap32(a1->f0x0_32) >> 8;
                    v6 = v5 & 0x3ffff;
                    if (v5 > 0x3ffff || v6 > a4 || v6 > (int64_t)(a2 - (uint64_t)v4)) {
                        return (void *)0xffffffffffffffff;
                    }
                    *(uint64_u *)a3 = v6;
                    return v4 + (v6 - (uint64_t)a1);
                }
                if (v3 > 5) {
                    return (void *)0xffffffffffffffff;
                }
                if (v1 < 5) {
                    return (void *)0xffffffffffffffff;
                }
                v7 = (void *)a1 + 5;
                v8 = bswap32(a1->f0x1_32) + ((uint64_t)v2 << 32);
                v9 = (uint32_t)v8 & 0x3ffff;
                if ((int64_t)v9 > (int64_t)(a2 - (uint64_t)v7)) {
                    return (void *)0xffffffffffffffff;
                }
                v10 = (uint64_t)((uint32_t)(v8 >> 18) & 0x3ffff) + 1;
                if ((int64_t)v10 > a4 || v9 >= v10) {
                    return (void *)0xffffffffffffffff;
                }
                *(uint64_u *)a3 = v10;
                return v7 + (v9 - (uint64_t)a1);
            }
            if (v1 != 3) {
                return (void *)0xffffffffffffffff;
            }
            if ((((a1->f0x1_8 | ((uint32_t)v2 << 8)) << 8) | a1->f0x2_8) == 0) {
                *(uint64_u *)a3 = 0;
                return (void *)3;
            }
            sub_141123260();
            v11 = *(uint64_u *)&g_142398538;
            if (v11 == 0) {
                sub_141123240();
                return (void *)0xffffffffffffffff;
            }
            v12 = 853;
            v13 = (uint64_t)"OODLE ERROR : corruption : header == 0\n";
        } else {
            v14 = v3 & 7;
            if (v14 == 0) {
                v15 = (uint32_t)bswap16(a1->f0x0_16) & 0xfff;
                if (v15 > a4 || v15 + (uint64_t)&a1->f0x2_8 > a2) {
                    return (void *)0xffffffffffffffff;
                }
                *(uint64_u *)a3 = v15;
                return (void *)a1 + 2 + (v15 - (uint64_t)a1);
            }
            if (v1 > 3) {
                v16 = (void *)a1 + 3;
                v17 = bswap32(a1->f0x0_32) >> 8;
                if (v14 > 5) {
                    return (void *)0xffffffffffffffff;
                }
                v18 = v17 & 0x3ff;
                if (v18 + (uint64_t)v16 > a2) {
                    return (void *)0xffffffffffffffff;
                }
                v19 = v18 + 1 + ((uint32_t)((uint64_t)v17 >> 10) & 0x3ff);
                if (v19 > a4) {
                    return (void *)0xffffffffffffffff;
                }
                *(uint64_u *)a3 = v19;
                return v16 + (v18 - (uint64_t)a1);
            }
            sub_141123260();
            v11 = *(uint64_u *)&g_142398538;
            if (v11 == 0) {
                sub_141123240();
                return (void *)0xffffffffffffffff;
            }
            v12 = 807;
            v13 = (uint64_t)"OODLE ERROR : corruption : 4 <= rrPtrDiff( from_end - from_ptr )\n";
        }
    } else {
        sub_141123260();
        v11 = *(uint64_u *)&g_142398538;
        if (v11 == 0) {
            sub_141123240();
            return (void *)0xffffffffffffffff;
        }
        v12 = 778;
        v13 = (uint64_t)"OODLE ERROR : corruption : 2 <= rrPtrDiff( from_end - from_ptr )\n";
    }
    ((fn_t)v11)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.cpp", v12, v13) /* likely */;
    sub_141123240();
    return (void *)0xffffffffffffffff;
}
