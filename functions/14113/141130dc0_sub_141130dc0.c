/* sub_141130dc0 @ 0x141130dc0
 * 449 bytes, 26 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141130dea sub_141123260
 *   0x141130e68 memmove (import)
 *   0x141130eb0 sub_141123260
 *   0x141130edb (indirect)
 *   0x141130ee0 sub_141123240
 *   0x141130f66 sub_14116d560
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f479b0 "OODLE ERROR : corruption : 2 <= rrPtrDiff( from_end - from_p..."
 *   0x141f479f8 "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.inl"
 *   0x141f47a28 "OODLE ERROR : corruption : header == 0\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_141130dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130dc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141130dc0_1) == 4, "");

// 0x141130dc0 sub_141130dc0 (449 bytes)
// likely: the result (heuristic)
uint64_t sub_141130dc0(void *a1, struct s_141130dc0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v8, v9, v10, v11, v16, v17, v18, v19;
    uint8_t v3, v6;
    int64_t v4, v5, v14;
    uint32_t v7, v13, v15;
    void *v12;

    v1 = a7;
    v2 = a8;
    v3 = a6;
    v4 = a5;
    v5 = a3 - (uint64_t)a2;
    if (v5 > 1) {
        v6 = a2->f0x0_8;
        v7 = (uint32_t)v6 >> 4;
        if (v6 < 128) {
            if (v5 <= 3) {
                if (v5 != 3) {
                    return 0xffffffffffffffff;
                }
                if ((((a2->f0x1_8 | ((uint32_t)v6 << 8)) << 8) | a2->f0x2_8) == 0) {
                    *(uint64_u *)a1 = 0;
                    *(uint64_u *)a4 = 0;
                    return 3;
                }
                sub_141123260();
                v8 = *(uint64_u *)&g_142398538;
                if (v8 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v9 = 120;
                v10 = (uint64_t)"OODLE ERROR : corruption : header == 0\n";
                ((fn_t)v8)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.inl", v9, v10) /* likely */;
                sub_141123240();
                return 0xffffffffffffffff;
            }
            if (v7 != 0) {
                v11 = v7;
                goto L_b24;
            }
            v12 = (void *)a2 + 3;
            v13 = bswap32(a2->f0x0_32) >> 8;
            v14 = v13 & 0x3ffff;
            if (v13 > 0x3ffff || v14 > v4 || v14 > (int64_t)(a3 - (uint64_t)v12)) {
                return 0xffffffffffffffff;
            }
        } else {
            v15 = v7 & 7;
            if (v15 != 0) {
                v11 = v15;
                goto L_b24;
            }
            v14 = (uint32_t)bswap16(a2->f0x0_16) & 0xfff;
            if (v14 > v4 || v14 + (uint64_t)&a2->f0x2_8 > a3) {
                return 0xffffffffffffffff;
            }
            v12 = (void *)a2 + 2;
        }
        if (v3 == 0) {
            *(ptr_u *)a1 = v12;
            *(uint64_u *)a4 = v14;
            return (uint64_t)v12 + (v14 - (uint64_t)a2);
        }
        memmove(*(uint64_u *)a1, v12, v14, v6) /* likely */;
        *(uint64_u *)a4 = v14;
        return (uint64_t)v12 + (v14 - (uint64_t)a2);
    }
    sub_141123260();
    v16 = *(uint64_u *)&g_142398538;
    if (v16 != 0) {
        v17 = 53;
        v18 = (uint64_t)"OODLE ERROR : corruption : 2 <= rrPtrDiff( from_end - from_ptr )\n";
        ((fn_t)v16)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.inl", v17, v18) /* likely */;
    }
    sub_141123240();
    return 0xffffffffffffffff;
L_b24:
    v19 = sub_14116d560(v11, a1, a2, a3, a4, v4, v1, v2) /* likely */;
    return v19;
}
