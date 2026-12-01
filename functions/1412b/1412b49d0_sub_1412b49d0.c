/* sub_1412b49d0 @ 0x1412b49d0
 * 786 bytes, 29 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b49e7 __chkstk
 *   0x1412b4a19 sub_1412f3930
 *   0x1412b4a28 sub_1412f3f10
 *   0x1412b4a42 sub_1412b5920
 *   0x1412b4b41 memset (import)
 *   0x1412b4bc5 sub_1412b3cf0
 *   0x1412b4bd4 sub_1412b3c50
 *   0x1412b4bf8 sub_1412f4b00
 *   0x1412b4c0d sub_1412f5d00
 *   0x1412b4c20 sub_1412f5e50
 *   0x1412b4c7f sub_1412b3490
 *   0x1412b4ca3 sub_14000b700
 *   0x1412b4cb1 sub_14000b700
 *   0x1412b4cc1 __security_check_cookie
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141fc2bd0 g_141fc2bd0 arg
 * interface:
 *   signature: void sub_1412b49d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412f3930_1; /* likely: accessed elsewhere (types.h) */

struct s_1412b3490_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b49d0 sub_1412b49d0 (786 bytes)
// likely: that there is no result (heuristic)
void sub_1412b49d0(struct s_1412b3490_0 *a1, void *a2, struct s_1412f3930_1 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v17, v23;
    uint64_t v2, v10, v13, v14, v16, v18, v20, v21;
    void *v15, *v22;
    uint8_t v19;
    uint8_t local_158[32];
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[56];
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    __chkstk();
    sub_1412f3930(local_130, a3, &g_141fc2bd0);
    sub_1412f3f10(local_130, local_130);
    v1 = 18;
    for (;;) {
        if (v1 != 18) {
            sub_1412b5920(a1, a1, 0);
        }
        v2 = 0;
        do {
            v3 = (uint32_t)v2 * 90 + v1;
            v4 = v3 - 1;
            if (v4 > 445) {
                v5 = 0;
            } else {
                v5 = lshr32(*(uint32_u *)(local_158 + ((uint64_t)v4 >> 5 << 2) + 40), (uint8_t)(v4 & 0x1f)) & 1;
            }
            v6 = v3 + 17;
            if (v6 <= 445) {
                v5 = v5 | ((lshr32(*(uint32_u *)(local_158 + ((uint64_t)v6 >> 5 << 2) + 40), (uint8_t)(v6 & 0x1f)) & 1) << 1);
            }
            v7 = v3 + 35;
            if (v7 <= 445) {
                v5 = v5 | ((lshr32(*(uint32_u *)(local_158 + ((uint64_t)v7 >> 5 << 2) + 40), (uint8_t)(v7 & 0x1f)) & 1) << 2);
            }
            v8 = v3 + 53;
            if (v8 <= 445) {
                v5 = v5 | ((lshr32(*(uint32_u *)(local_158 + ((uint64_t)v8 >> 5 << 2) + 40), (uint8_t)(v8 & 0x1f)) & 1) << 3);
            }
            v9 = v3 + 71;
            if (v9 > 445) {
                v10 = v9;
            } else {
                v11 = v9 & 0x1f;
                v5 = v5 | ((lshr32(*(uint32_u *)(local_158 + ((uint64_t)v9 >> 5 << 2) + 40), (uint8_t)v11) & 1) << 4);
                v10 = v11;
            }
            v12 = (v5 >> 4) - 1;
            v13 = (v12 ^ v5) & 0xf;
            memset(local_f8, 0, 192, v10) /* likely */;
            v14 = v13 - 1;
            v15 = a2 + (uint64_t)((uint32_t)v2 << 4) * 192;
            v16 = 16;
            do {
                v17 = (uint8_t)-((uint8_t)(v14 >> 63) & (uint8_t)(~v13 >> 63));
                v18 = 0;
                do {
                    v19 = *(uint8_t *)v15;
                    v15 = v15 + 1;
                    local_134 = v17;
                    local_138 = ~v17;
                    v20 = (uint64_t)local_158 + v18 + 96;
                    *(uint8_t *)v20 = *(uint8_t *)v20 | ((uint8_t)local_134 & v19);
                    v18 = v18 + 1;
                } while (v18 < 192);
                v13 = v13 - 1;
                v14 = v14 - 1;
                v16 = v16 - 1;
            } while (v16 != 0);
            sub_1412b3cf0(local_f8, local_b8, v12);
            sub_1412b3c50(local_78, v12);
            if (v1 != 18 || (uint32_t)v2 != 0) {
                if ((uint32_t)v2 != 4 || v1 == 1) {
                    v21 = 0;
                } else {
                    v21 = (uint32_t)(v2 - 3);
                }
                sub_1412b3490(a1, local_f8, v21);
            } else {
                v22 = (void *)a1 + 64;
                sub_1412f4b00(v22, local_b8, local_f8);
                sub_1412f5d00(a1, local_b8, local_f8);
                sub_1412f5e50((void *)a1 + 192, v22, a1);
                *(uint64_u *)((void *)a1 + 128) = 1;
                *(uint64_u *)((void *)a1 + 136) = 0;
                *(uint128_u *)((void *)a1 + 144) = 0;
                *(uint128_u *)((void *)a1 + 160) = 0;
                *(uint128_u *)((void *)a1 + 176) = 0;
            }
            v23 = (uint32_t)v2 + 1;
            v2 = v23;
        } while (v23 < 5);
        if (v1 != 1) {
            v1 = v1 - 1;
        } else {
            break;
        }
    }
    sub_14000b700(local_f8, 192);
    sub_14000b700(local_130, v1 + 55);
    return;
}
