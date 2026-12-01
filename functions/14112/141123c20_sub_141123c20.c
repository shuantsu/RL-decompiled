/* sub_141123c20 @ 0x141123c20
 * 407 bytes, 20 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141123c53 sub_141123460
 *   0x141123cc2 sub_141168b20
 *   0x141123d2e sub_141123260
 *   0x141123d55 (indirect)
 *   0x141123d57 sub_141123240
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47658 "v:\\devel\\projects\\oodle2\\core\\rrlzh_lzhlw_shared.cpp"
 *   0x141f47690 "OODLE ERROR : invalid QH ; unused special value\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i32@rax sub_141123c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141123c20_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123c20_2) == 32, "");

// 0x141123c20 sub_141123c20 (407 bytes)
// likely: the result (heuristic)
int32_t sub_141123c20(void *a1, void *a2, struct s_141123c20_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v7, v9, v12, v13;
    uint64_t v2, v3, v4, v8, v10;
    void *v11;

    v1 = a5;
    v2 = (uint64_t)a1 + 16;
    v3 = (uint64_t)a2 >= v2 ? v2 : (uint64_t)a2;
    sub_141123460(a3, 32) /* likely */;
    v4 = (uint64_t)a1 + 3;
    if (v4 > v3) {
        return 0xffffffff;
    }
    v5 = ((uint32_t)*(uint8_t *)a1 << 16) | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | *(uint8_t *)(a1 + 2);
    v6 = v5 & 0x3ffff;
    v7 = v5 >> 18;
    if (v6 != 0x3ffff) {
        a3->f0x0_32 = v6 + 1;
        a3->f0x18_32 = v7 & 1;
        a3->f0x1c_32 = v7 & 2;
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
            v8 = (uint64_t)a1 + 4;
            if (v8 > v3) {
                return 0xffffffff;
            }
            v9 = *(uint8_t *)v4;
            a3->f0x0_32 = 0;
            a3->f0x4_32 = v9;
            return (uint32_t)v8 - (uint32_t)(uint64_t)a1;
        }
        if (v7 != 2) {
            sub_141123260();
            v10 = *(uint64_u *)&g_142398538;
            if (v10 != 0) {
                ((fn_t)v10)(0, "v:\\devel\\projects\\oodle2\\core\\rrlzh_lzhlw_shared.cpp", 867, "OODLE ERROR : invalid QH ; unused special value\n") /* likely */;
            }
            sub_141123240();
            return 0xffffffff;
        }
        a3->f0x0_32 = v1;
    }
    if (a4 == 0) {
        return (uint32_t)v4 - (uint32_t)(uint64_t)a1;
    }
    v11 = a1 + 6;
    if ((uint64_t)v11 <= v3) {
        v12 = (uint32_t)*(uint8_t *)v4 << 16;
        a3->f0x4_32 = v12;
        v13 = ((uint32_t)*(uint8_t *)(a1 + 4) << 8) | v12;
        a3->f0x4_32 = v13;
        a3->f0x4_32 = *(uint8_t *)(a1 + 5) | v13;
        v4 = (uint64_t)v11;
        return (uint32_t)v4 - (uint32_t)(uint64_t)a1;
    }
    return 0xffffffff;
}
