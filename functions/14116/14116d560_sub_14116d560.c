/* sub_14116d560 @ 0x14116d560
 * 528 bytes, 29 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116d5a6 sub_141123260
 *   0x14116d62e sub_141123260
 *   0x14116d655 (indirect)
 *   0x14116d657 sub_141123240
 *   0x14116d6f6 sub_1411799a0
 *   0x14116d716 sub_141193a80
 *   0x14116d736 sub_141193080
 *   0x14116d74e sub_141190d00
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4a828 "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.cpp"
 *   0x141f4a860 "OODLE ERROR : corruption : 4 <= rrPtrDiff( from_end - from_p..."
 *   0x141f4a8b0 "OODLE ERROR : corruption : 5 <= rrPtrDiff( from_end - from_p..."
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_14116d560(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116d560_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d560_2) == 5, "");

struct s_141190d00_0; /* likely: accessed elsewhere (types.h) */

// 0x14116d560 sub_14116d560 (528 bytes)
// likely: the result (heuristic)
void *sub_14116d560(uint32_t a1, void *a2, struct s_14116d560_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    uint64_t v2, v3, v8, v11, v12, v13, v15, v16;
    int64_t v4, v6, v9, v10;
    uint8_t v5;
    struct s_141190d00_0 *v7;
    uint32_t v14;

    v1 = (void *)a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    if (a1 > 5) {
        return (void *)0xffffffffffffffff;
    }
    v5 = a3->f0x0_8;
    v6 = (uint64_t)a4 - (uint64_t)a3;
    if (v5 < 128) {
        if (v6 > 4) {
            v7 = (void *)a3 + 5;
            v8 = bswap32(a3->f0x1_32) + ((uint64_t)v5 << 32);
            v9 = (uint32_t)v8 & 0x3ffff;
            if (v9 > (int64_t)((uint64_t)a4 - (uint64_t)v7)) {
                return (void *)0xffffffffffffffff;
            }
            v10 = (uint64_t)((uint32_t)(v8 >> 18) & 0x3ffff) + 1;
            if (v10 <= v4 && v9 < v10) goto L_b17;
            return (void *)0xffffffffffffffff;
        }
        sub_141123260();
        v11 = *(uint64_u *)&g_142398538;
        if (v11 == 0) {
            sub_141123240();
            return (void *)0xffffffffffffffff;
        }
        v12 = 973;
        v13 = (uint64_t)"OODLE ERROR : corruption : 5 <= rrPtrDiff( from_end - from_ptr )\n";
    } else {
        if (v6 > 3) {
            v7 = (void *)a3 + 3;
            v14 = bswap32(a3->f0x0_32) >> 8;
            v9 = v14 & 0x3ff;
            if (v9 > (int64_t)((uint64_t)a4 - (uint64_t)v7)) {
                return (void *)0xffffffffffffffff;
            }
            v10 = v9 + 1 + (uint64_t)((uint32_t)((uint64_t)v14 >> 10) & 0x3ff);
            if (v10 <= v4) goto L_b17;
            return (void *)0xffffffffffffffff;
        }
        sub_141123260();
        v11 = *(uint64_u *)&g_142398538;
        if (v11 == 0) {
            sub_141123240();
            return (void *)0xffffffffffffffff;
        }
        v12 = 941;
        v13 = (uint64_t)"OODLE ERROR : corruption : 4 <= rrPtrDiff( from_end - from_ptr )\n";
    }
    ((fn_t)v11)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.cpp", v12, v13) /* likely */;
    sub_141123240();
    return (void *)0xffffffffffffffff;
L_b17:
    v15 = *(uint64_u *)a2;
    if (v15 == v3) {
        if ((int64_t)(v2 - v3) < v10) {
            return (void *)0xffffffffffffffff;
        }
        v3 = v3 + v10;
    }
    if (a1 != 5) {
        if (a1 != 3) {
            if (a1 != 1) {
                v16 = sub_141190d00(v7, v9, v15, v10, a1 == 4);
            } else {
                v16 = sub_141193080(v7, v9, v15, v10, v3, v2);
            }
        } else {
            v16 = sub_141193a80(v7, v9, v15, v10, v3, v2) /* likely */;
        }
    } else {
        v16 = sub_1411799a0(v7, v9, v15, v10, v3, v2) /* likely */;
    }
    if ((uint64_t)v9 != v16) {
        return (void *)0xffffffffffffffff;
    }
    *(uint64_u *)v1 = v10;
    return (void *)v7 + (v9 - (uint64_t)a3);
}
