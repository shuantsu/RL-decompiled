/* sub_1403f0990 @ 0x1403f0990
 * 492 bytes, 34 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f0a2f (indirect)
 *   0x1403f0a48 (indirect)
 *   0x1403f0a9f (indirect)
 *   0x1403f0ab5 (indirect)
 *   0x1403f0af7 (indirect)
 *   0x1403f0b40 (indirect)
 *   0x1403f0b56 (indirect)
 * structure: 16 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b7e680 g_141b7e680 read|addr|indexed 4
 *   0x141b7e6a0 g_141b7e6a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_1403f0990(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f0990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[97];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f0990_1) == 258, "");

struct s_1403f0990_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f0990_2) == 84, "");

// 0x1403f0990 sub_1403f0990 (492 bytes)
// likely: that there is no result (heuristic)
void sub_1403f0990(uint64_t a1, struct s_1403f0990_1 *a2, struct s_1403f0990_2 *a3, void *a4, uint32_t a5)
{
    int32_t v1, v10, v11, v15, v17, v18, v20, v26, v27;
    uint8_t v2;
    uint64_t v3, v4, v5, v7, v8, v9, v12, v13, v14, v16, v19, v21, v22, v23, v24, v25;
    uint32_t v6;
    uint64_t local_38;

    v1 = a5;
    if (v1 != 1) {
        v2 = a2->f0x101_8;
        v3 = (uint64_t)v2 << 2;
        v4 = *(uint32_u *)(g_141b7e680 + v3);
        v5 = *(uint32_u *)(g_141b7e6a0 + v3);
        local_38 = v5;
        if (v2 != 3) {
            v6 = v5;
        } else {
            v7 = 6;
            do {
                v8 = *(uint64_u *)a4;
                if (a3->f0x50_32 == 0) {
                    VCALL(a3, 1)(a3, v8, 4) /* likely */;
                } else {
                    v9 = v8 + 3;
                    v10 = 3;
                    do {
                        VCALL(a3, 1)(a3, v9, 1) /* likely */;
                        v11 = v10 - 1;
                        v9 = v9 - 1;
                        v10 = v11;
                    } while (v10 > -1);
                }
                *(uint64_u *)a4 = *(uint64_u *)a4 + 4;
                v7 = v7 - 1;
            } while (v7 != 0);
            v6 = v5;
        }
    } else {
        local_38 = 0x300000003;
        v5 = 0x300000003;
        v4 = 0x200000004;
        v6 = 3;
    }
    if (v1 >= 1) {
        v12 = (uint32_t)v1;
        do {
            if ((int32_t)v5 < 1) goto continue_b22;
            v13 = v6;
            do {
                v14 = *(uint64_u *)a4;
                if (a3->f0x50_32 == 0) {
                    VCALL(a3, 1)(a3, v14, (uint32_t)v4) /* likely */;
                } else {
                    v15 = v4 - 1;
                    if (v15 < 0) goto continue_b20;
                    v16 = v15 + v14;
                    v17 = v15;
                    do {
                        VCALL(a3, 1)(a3, v16, 1) /* likely */;
                        v18 = v17 - 1;
                        v16 = v16 - 1;
                        v17 = v18;
                    } while (v17 > -1);
                }
            continue_b20:
                *(uint64_u *)a4 = *(uint64_u *)a4 + (int32_t)v4;
                v13 = v13 - 1;
            } while (v13 != 0);
            v5 = v6;
        continue_b22:
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (v1 < 2) {
        return;
    }
    v19 = *(uint64_u *)a4;
    v20 = ((uint32_t)(v19 + 3) & 0xfffffffc) - (uint32_t)v19;
    VCALL(a3, 1)(a3, v19, (uint32_t)v20) /* likely */;
    *(uint64_u *)a4 = *(uint64_u *)a4 + v20;
    v21 = (int32_t)a2->f0x9c_32 > 255;
    v22 = v21 + 1;
    v23 = *(uint64_u *)a4;
    v24 = (uint32_t)v1;
    do {
        if (a3->f0x50_32 == 0) {
            VCALL(a3, 1)(a3, v23, v22) /* likely */;
        } else {
            v25 = v21 + v23;
            v26 = v21;
            do {
                VCALL(a3, 1)(a3, v25, 1) /* likely */;
                v27 = v26 - 1;
                v25 = v25 - 1;
                v26 = v27;
            } while (v26 > -1);
        }
        *(uint64_u *)a4 = *(uint64_u *)a4 + v22;
        v23 = *(uint64_u *)a4;
        v24 = v24 - 1;
    } while (v24 != 0);
    return;
}
