/* sub_141123ee0 @ 0x141123ee0
 * 390 bytes, 20 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141123f13 sub_141123460
 *   0x141123f79 sub_141168b20
 *   0x141123fe2 sub_141123260
 *   0x141124009 (indirect)
 *   0x14112400b sub_141123240
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47658 "v:\\devel\\projects\\oodle2\\core\\rrlzh_lzhlw_shared.cpp"
 *   0x141f47690 "OODLE ERROR : invalid QH ; unused special value\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i32@rax sub_141123ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141123ee0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123ee0_2) == 32, "");

// 0x141123ee0 sub_141123ee0 (390 bytes)
// likely: the result (heuristic)
int32_t sub_141123ee0(void *a1, void *a2, struct s_141123ee0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v7, v8, v10, v13, v14;
    uint64_t v2, v3, v4, v9, v11;
    uint16_t v5, v6;
    void *v12;

    v1 = a5;
    v2 = (uint64_t)a1 + 16;
    v3 = (uint64_t)a2 >= v2 ? v2 : (uint64_t)a2;
    sub_141123460(a3, 32) /* likely */;
    v4 = (uint64_t)a1 + 2;
    if (v4 > v3) {
        return 0xffffffff;
    }
    v5 = ((uint16_t)*(uint8_t *)a1 << 8) | *(uint8_t *)(a1 + 1);
    v6 = v5 & 0x3fff;
    v7 = (uint32_t)v5 >> 14;
    if (v6 != 0x3fff) {
        a3->f0x18_32 = v7 & 1;
        a3->f0x1c_32 = (uint32_t)v5 >> 15;
        v8 = (uint32_t)v6 + 1;
    } else {
        if (v7 == 0) {
            a3->f0x0_32 = v7;
            a3->f0x8_32 = 1;
            v4 = sub_141168b20(v4, v3, (void *)a3 + 16, (uint8_t)(v7 + 15), 7);
            if (v4 == 0) {
                return 0xffffffff;
            }
            a3->f0x10_64 = a3->f0x10_64 + 1;
            if ((int64_t)a3->f0x10_64 > 1) {
                return (uint32_t)v4 - (uint32_t)(uint64_t)a1;
            }
            return 0xffffffff;
        }
        if (v7 == 1) {
            v9 = (uint64_t)a1 + 3;
            if (v9 > v3) {
                return 0xffffffff;
            }
            v10 = *(uint8_t *)v4;
            a3->f0x0_32 = 0;
            a3->f0x4_32 = v10;
            return (uint32_t)v9 - (uint32_t)(uint64_t)a1;
        }
        if (v7 != 2) {
            sub_141123260();
            v11 = *(uint64_u *)&g_142398538;
            if (v11 != 0) {
                ((fn_t)v11)(0, "v:\\devel\\projects\\oodle2\\core\\rrlzh_lzhlw_shared.cpp", 677, "OODLE ERROR : invalid QH ; unused special value\n") /* likely */;
            }
            sub_141123240();
            return 0xffffffff;
        }
        v8 = v1;
    }
    a3->f0x0_32 = v8;
    if (a4 == 0) {
        return (uint32_t)v4 - (uint32_t)(uint64_t)a1;
    }
    v12 = a1 + 5;
    if ((uint64_t)v12 <= v3) {
        v13 = (uint32_t)*(uint8_t *)v4 << 16;
        a3->f0x4_32 = v13;
        v14 = ((uint32_t)*(uint8_t *)(a1 + 3) << 8) | v13;
        a3->f0x4_32 = v14;
        a3->f0x4_32 = *(uint8_t *)(a1 + 4) | v14;
        v4 = (uint64_t)v12;
        return (uint32_t)v4 - (uint32_t)(uint64_t)a1;
    }
    return 0xffffffff;
}
