/* sub_14124d9b0 @ 0x14124d9b0
 * 320 bytes, 17 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124d9b7 __chkstk
 *   0x14124d9c9 sub_14120d220
 *   0x14124d9fb sub_1411e1b30
 *   0x14124da0f sub_14124c1e0
 *   0x14124da23 sub_14124c1e0
 *   0x14124da28 sub_141209d40
 *   0x14124da42 sub_141209c90
 *   0x14124da79 sub_141209ce0
 *   0x14124daa1 sub_14124cee0
 *   0x14124dac9 sub_14124cee0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813d0 "DHX"
 * globals:
 *   0x141f8ab38 g_141f8ab38 arg
 * interface:
 *   signature: i64@rax sub_14124d9b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14124d0a0_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14124d9b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d9b0_16) == 28, "");

// 0x14124d9b0 sub_14124d9b0 (320 bytes)
// likely: the result (heuristic)
struct s_14124d9b0_16 *sub_14124d9b0(void *a1)
{
    struct s_14124d9b0_16 *v1;
    uint32_t v2, v4, v6;
    int32_t v3, v11;
    uint64_t v5, v7, v8, v9, v10;
    uint64_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_14124d9b0_16 *)sub_14120d220(a1, 4, &g_141f8ab38);
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x18_32;
    if (v2 != 0) {
        return v1;
    }
    sub_1411e1b30(v2 + 12, 0);
    sub_14124c1e0(2, sub_14124ce90, v1);
    sub_14124c1e0(1, sub_14124d050, v1);
    v3 = (uint32_t)sub_141209d40();
    if (v3 < 1) {
        return v1;
    }
    v4 = 0;
    do {
        v5 = sub_141209c90(v4);
        shadow_1 = 0;
        shadow_3 = 0;
        *(uint32_u *)shadow_2 = 0;
        local_28 = 0;
        sub_141209ce0(&shadow_1, &shadow_3, shadow_2, 0, &local_28, v5);
        v6 = shadow_1;
        if (v6 == 0) goto continue_b14;
        if ((*(uint8_t *)shadow_2 & 1) != 0) {
            if (v6 == 1172) {
                v7 = 1172;
                v8 = 0;
            } else {
                v8 = shadow_3;
                v7 = v6;
            }
        } else {
            if (v6 != 920) {
                v9 = v6;
                v10 = 0;
                sub_14124cee0(v10, v9, local_28, v1) /* likely */;
                goto continue_b14;
            }
            sub_14124cee0(0, v6, "DHX", v1) /* likely */;
            v7 = shadow_1;
            v8 = 0;
        }
        sub_14124cee0(v8, v7, local_28, v1) /* likely */;
    continue_b14:
        v11 = v4 + 1;
        v4 = v11;
    } while ((int32_t)v4 < v3);
    return v1;
}
