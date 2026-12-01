/* sub_1413c9530 @ 0x1413c9530
 * 480 bytes, 29 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c955b sub_141374040
 *   0x1413c9567 sub_141375930
 *   0x1413c9589 sub_141375870
 *   0x1413c95cd sub_1413980b0
 *   0x1413c95fe (indirect)
 *   0x1413c965c strncmp (import)
 *   0x1413c9693 strncmp (import)
 *   0x1413c96ca strncmp (import)
 *   0x1413c96e0 sub_141373b30
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x142010798 "Infinity"
 *   0x1420107a8 "-Infinity"
 *   0x1420107b8 "+Infinity"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c9530(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c9530 sub_1413c9530 (480 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c9530(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v9, v11, v15;
    uint64_t v3, v6, v14, v16;
    void *v7, *v8, *v10, *v12;
    uint8_t v13;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)a3 = 0;
    sub_141374040(&shadow_2, a1);
    v1 = (uint32_t)sub_141375930(&shadow_2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = sub_141375870(&shadow_2, v2);
            if ((uint32_t)v3 == 32 || (uint32_t)(v3 - 9) < 5) goto continue_1413c95ba;
            v4 = v3 - 8192;
            if ((v4 > 41 || !(((uint64_t)0x30000000fff >> ((uint64_t)v4 & 0x3f)) & 1)) && (uint32_t)v3 != 8287 && (uint32_t)v3 != 0x3000) break;
        continue_1413c95ba:
            v5 = v2 + 1;
            if (v5 >= v1) {
                v2 = v5;
                break;
            }
            v2 = v5;
        }
    }
    v6 = sub_1413980b0(v2, a1, a2);
    v7 = (void *)(shadow_2 & 0xfffffffffffffffc);
    *(uint32_u *)a3 = v6;
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    v11 = *(uint32_u *)a3;
    if (a2 == v11) {
        shadow_2 = 0xfff8000000000000;
        return 0xfff8000000000000;
    }
    v12 = a1 + v11;
    shadow_3 = 0;
    if (a2 - v11 >= 2) {
        v13 = *(uint8_t *)v12;
        if (v13 == 43) {
            if ((uint32_t)strncmp(v12, "+Infinity", 9) /* likely */ == 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 + 9;
                shadow_2 = 0x7ff0000000000000;
                return 0x7ff0000000000000;
            }
        } else if (v13 == 45) {
            if ((uint32_t)strncmp(v12, "-Infinity", 9) /* likely */ == 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 + 9;
                shadow_2 = 0xfff0000000000000;
                return 0xfff0000000000000;
            }
        } else if (v13 == 73) {
            if ((uint32_t)strncmp(v12, "Infinity", 8) /* likely */ == 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 + 8;
                shadow_2 = 0x7ff0000000000000;
                return 0x7ff0000000000000;
            }
        }
    }
    sub_141373b30(v12, &shadow_3) /* likely */;
    v14 = shadow_3;
    v15 = (uint32_t)v14 - (uint32_t)(uint64_t)v12;
    *(uint32_u *)a3 = *(uint32_u *)a3 + v15;
    if (v14 != (uint64_t)v12) {
        v16 = v15;
    } else {
        shadow_2 = 0xfff8000000000000;
        v16 = 0xfff8000000000000;
    }
    return v16;
}
