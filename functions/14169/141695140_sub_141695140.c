/* sub_141695140 @ 0x141695140
 * 279 bytes, 21 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416951b9 (indirect)
 * structure: 12 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142058640 g_142058640 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141695140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141695140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[40];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695140_0) == 128, "");

// 0x141695140 sub_141695140 (279 bytes)
// likely: the result (heuristic)
int32_t sub_141695140(struct s_141695140_0 *a1, void *a2)
{
    uint64_t r11; // = r11 at entry
    int32_t v1, v2, v3, v5, v14, v16, v18;
    uint32_t v4, v8, v13, v17;
    uint64_t v6;
    bool v7;
    int64_t v9, v11, v12;
    void *v10, *v15;

    v1 = a1->f0x7c_32;
    v2 = a1->f0x6c_32;
    v3 = 1;
    for (;;) {
        v4 = v3 + 1;
        if (v1 < 2) {
            v5 = v4;
            goto continue_b4;
        }
        v5 = v4;
        v6 = (uint32_t)(v1 - 1);
        do {
            v5 = v5 * v4;
            v6 = v6 - 1;
        } while (v6 != 0);
    continue_b4:
        if (v5 <= v2) {
            v3 = v4;
        } else {
            break;
        }
    }
    if (v3 <= 1) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 58;
        *(uint32_u *)(a1->f0x0_64 + 44) = v5;
        VCALL(a1, 0)(a1, a2, v4) /* likely */;
        r11 = __clobbered_r11;
    }
    v7 = v1 < 1;
    if (v7) {
        v8 = 1;
    } else {
        v9 = v1;
        v10 = a2;
        while (v9 != 0) {
            *(uint32_u *)v10 = v3;
            v9 = v9 - 1;
            v10 = v10 + 4;
        }
        v8 = 1;
        v11 = v1;
        do {
            v8 = v8 * v3;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    for (;;) {
    continue_b11:
        if (v7) {
            return v8;
        }
        v12 = 0;
        v13 = 0;
        r11 = (r11 & 0xffffffffffffff00) | 0;
        do {
            if (a1->f0x40_32 != 2) {
                v14 = v13;
            } else {
                v14 = *(uint32_u *)(g_142058640 + (v12 << 2));
            }
            v15 = a2 + ((int64_t)v14 << 2);
            v16 = *(uint32_u *)v15;
            v17 = v16 + 1;
            v18 = (int32_t)v8 / v16 * v17;
            if (v18 > v2) {
                if ((uint8_t)r11 != 0) goto continue_b11;
                return v8;
            }
            *(uint32_u *)v15 = v17;
            v12 = v12 + 1;
            r11 = (r11 & 0xffffffffffffff00) | 1;
            v13 = v13 + 1;
            v8 = v18;
        } while (v12 < v1);
        v8 = v18;
    }
}
