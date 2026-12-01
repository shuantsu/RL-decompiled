/* sub_1411dffe0 @ 0x1411dffe0
 * 324 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dfff1 __chkstk
 *   0x1411e001e sub_14119c400
 *   0x1411e0029 sub_1411ec540
 *   0x1411e0045 sub_1411ec790
 *   0x1411e0070 sub_1411ec2e0
 *   0x1411e008f sub_1411ade90
 *   0x1411e00d2 sub_1411affa0
 *   0x1411e00e7 sub_1411afeb0
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411dffe0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dffe0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dffe0_0) == 4, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dffe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[11];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dffe0_32) == 48, "");

// 0x1411dffe0 sub_1411dffe0 (324 bytes)
// likely: the result (heuristic)
int32_t sub_1411dffe0(struct s_1411dffe0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    struct s_1411ec2e0_0 *v2;
    int32_t v3, v7;
    struct s_1411dffe0_32 *v6;
    uint64_t v8;
    uint16_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a1->f0x0_32;
    shadow_0 = 0;
    if (v1 == 768) {
        return 0;
    }
    v2 = (struct s_1411ec2e0_0 *)sub_14119c400(a1);
    v3 = (uint32_t)sub_1411ec540(v2);
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            v6 = (struct s_1411dffe0_32 *)sub_1411ec790(v2, v5);
            if ((v6->f0x1c_8 & 0x84) != 0 || (v6->f0x20_8 & 8) != 0 || (int32_t)v6->f0x2c_32 > 771) break;
            v7 = v5 + 1;
            if (v7 >= v3) {
                v4 = 0;
                goto L_b9;
            }
            v5 = v7;
        }
        v4 = 1;
    }
L_b9:
    sub_1411ec2e0(v2);
    if (v4 == 0) {
        return 0;
    }
    sub_1411ade90(a1, &shadow_0, &shadow_3);
    if (shadow_3 == 0) {
        return 0;
    }
    v8 = 0;
    do {
        v9 = *(uint16_u *)(shadow_0 + (v8 << 1));
        if ((uint32_t)sub_1411affa0(a1, v9, a2, a3, 1, 0) == 0) goto continue_b14;
        if ((uint32_t)sub_1411afeb0(a1, v9, 0x20004) != 0) {
            return 1;
        }
    continue_b14:
        v8 = v8 + 1;
    } while (v8 < shadow_3);
    return 0;
}
