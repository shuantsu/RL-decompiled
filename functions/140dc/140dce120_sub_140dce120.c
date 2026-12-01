/* sub_140dce120 @ 0x140dce120
 * 447 bytes, 31 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dce1d4 GetKeyState (import)
 *   0x140dce20b GetKeyState (import)
 *   0x140dce2b4 (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fcfb8 g_1424fcfb8 read 8
 *   0x1424fcfc0 g_1424fcfc0 read 8
 *   0x1424fcfc8 g_1424fcfc8 read 8
 *   0x1424fcfd0 g_1424fcfd0 read 8
 *   0x1424fcfd8 g_1424fcfd8 read 8
 * interface:
 *   signature: i64@rax sub_140dce120(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dce120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64; /* struct s_140dce120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce120_0) == 192, "");

struct s_140dce120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce120_32) == 236, "");

// 0x140dce120 sub_140dce120 (447 bytes)
// likely: the result (heuristic)
uint64_t sub_140dce120(struct s_140dce120_0 *a1)
{
    uint32_t v1, v6, v11, v14, v21;
    struct s_140dce120_32 *v2;
    int32_t v3, v8;
    uint64_t v4, v5, v9, v12, v13, v15, v16, v18, v19;
    void *v7, *v10, *v17, *v20;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;

    v1 = 0;
    do {
        v2 = (struct s_140dce120_32 *)a1->f0xb8_64;
        v3 = v2->f0xe8_32;
        if (v3 == 0) {
            v4 = v3;
            goto continue_b29;
        }
        v5 = v2->f0xe0_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v2 + 216 : 0) | v5) + ((((int64_t)v3 - 1) & (uint64_t)(uint8_t)v1) << 2));
        if (v6 == -1) {
            v4 = v6;
            goto continue_b29;
        }
        v7 = (void *)v2->f0xa0_64;
        v8 = v6;
        for (;;) {
            v9 = v8;
            v10 = v7 + v9 * 20;
            if (*(uint8_t *)v10 == (uint8_t)v1) break;
            v11 = *(uint32_u *)(v10 + 12);
            if (v11 == -1) {
                v4 = v11;
                goto continue_b29;
            }
            v8 = v11;
        }
        v12 = v10 == NULL ? 0 : (uint64_t)v10 + 4;
        if (v12 == 0) {
            v4 = v9 * 5;
            goto continue_b29;
        }
        v13 = v1;
        v14 = (uint32_t)GetKeyState(v13, v7, v5, v2) /* likely */ & 0x8000;
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            v4 = v14;
        } else {
            if (v1 != 161) {
                if (v1 != 160) {
                    v4 = v14;
                    goto L_b17;
                }
                if (v14 != 0) {
                    v4 = 1;
                    goto L_b17;
                }
                v15 = 161;
            } else {
                if (v14 != 0) {
                    v4 = 1;
                    goto L_b17;
                }
                v15 = 160;
            }
            if ((int16_t)GetKeyState(v15) /* likely */ > -1) {
                v4 = 0;
            } else {
                v4 = 1;
            }
        }
    L_b17:
        v16 = *(uint64_u *)v12;
        if (v16 == *(uint64_u *)&g_1424fcfb8 || v16 == *(uint64_u *)&g_1424fcfc0 || v16 == *(uint64_u *)&g_1424fcfc8 || v16 == *(uint64_u *)&g_1424fcfd0 || v16 == *(uint64_u *)&g_1424fcfd8) {
            if (*(uint32_u *)&g_1423c1728 == 0) goto continue_b29;
            if (*(uint32_u *)((void *)a1 + (v13 << 2) + 244) == 0) {
                v4 = v13;
                goto continue_b29;
            }
            local_28 = 0;
            local_30 = 0x3f800000;
            local_38 = 2;
            v17 = (void *)a1->f0x50_64;
            v4 = VCALL(v17, 5)(v17, a1 == NULL ? 0 : (uint64_t)a1 + 8, 0, v16) /* likely */;
        } else {
            if ((uint32_t)v4 != 0) goto continue_b29;
            v18 = (uint64_t)a1 + (v13 << 2) + 244;
            if (*(uint32_u *)v18 == 0) {
                v4 = v13;
                goto continue_b29;
            }
            local_28 = 0;
            local_30 = 0x3f800000;
            *(uint32_u *)v18 = 0;
            v19 = *(uint64_u *)v12;
            local_38 = 1;
            v20 = (void *)a1->f0x50_64;
            v4 = VCALL(v20, 5)(v20, a1 == NULL ? 0 : (uint64_t)a1 + 8, 0, v19) /* likely */;
        }
    continue_b29:
        v21 = v1 + 1;
        v1 = v21;
    } while (v1 < 256);
    return v4;
}
