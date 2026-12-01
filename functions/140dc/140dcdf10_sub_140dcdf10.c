/* sub_140dcdf10 @ 0x140dcdf10
 * 524 bytes, 33 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcdf3b memset (import)
 *   0x140dcdf45 GetKeyboardState (import)
 *   0x140dce0da (indirect)
 *   0x140dce10e __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fcfb8 g_1424fcfb8 read 8
 *   0x1424fcfc0 g_1424fcfc0 read 8
 *   0x1424fcfc8 g_1424fcfc8 read 8
 *   0x1424fcfd0 g_1424fcfd0 read 8
 *   0x1424fcfd8 g_1424fcfd8 read 8
 * interface:
 *   signature: i64@rax sub_140dcdf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dcdf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64; /* struct s_140dcdf10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcdf10_0) == 192, "");

struct s_140dcdf10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcdf10_32) == 236, "");

// 0x140dcdf10 sub_140dcdf10 (524 bytes)
// likely: the result (heuristic)
uint64_t sub_140dcdf10(struct s_140dcdf10_0 *a1)
{
    uint64_t v1, v5, v9, v12, v13, v16, v18, v19;
    uint32_t v2, v6, v11, v14, v21;
    struct s_140dcdf10_32 *v3;
    int32_t v4, v8;
    void *v7, *v10, *v17, *v20;
    bool v15;
    uint8_t local_168[32];
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_138;
    uint8_t local_128[160];
    uint8_t local_88;
    uint8_t local_87;

    memset(local_128, 0, 256) /* likely */;
    v1 = GetKeyboardState(local_128) /* likely */;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = (struct s_140dcdf10_32 *)a1->f0xb8_64;
        v4 = v3->f0xe8_32;
        if (v4 == 0) {
            v1 = v4;
            goto continue_b30;
        }
        v5 = v3->f0xe0_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v3 + 216 : 0) | v5) + ((((int64_t)v4 - 1) & (uint64_t)(uint8_t)v2) << 2));
        if (v6 == -1) {
            v1 = v6;
            goto continue_b30;
        }
        v7 = (void *)v3->f0xa0_64;
        v8 = v6;
        for (;;) {
            v9 = v8;
            v10 = v7 + v9 * 20;
            if (*(uint8_t *)v10 == (uint8_t)v2) break;
            v11 = *(uint32_u *)(v10 + 12);
            if (v11 == -1) {
                v1 = v11;
                goto continue_b30;
            }
            v8 = v11;
        }
        v12 = v10 == NULL ? 0 : (uint64_t)v10 + 4;
        if (v12 == 0) {
            v1 = v9 * 5;
            goto continue_b30;
        }
        v13 = v2;
        v14 = (uint32_t)*(uint8_t *)(local_168 + v13 + 64) >> 7;
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            v1 = v14;
        } else {
            if (v2 != 161) {
                if (v2 != 160) {
                    v1 = v14;
                    goto L_b18;
                }
                if (v14 != 0) {
                    v1 = 1;
                    goto L_b18;
                }
                v15 = (int8_t)local_87 < 0;
            } else {
                if (v14 != 0) {
                    v1 = 1;
                    goto L_b18;
                }
                v15 = (int8_t)local_88 < 0;
            }
            if (v15) {
                v1 = 1;
            } else {
                v1 = 0;
            }
        }
    L_b18:
        v16 = *(uint64_u *)v12;
        if (v16 == *(uint64_u *)&g_1424fcfb8 || v16 == *(uint64_u *)&g_1424fcfc0 || v16 == *(uint64_u *)&g_1424fcfc8 || v16 == *(uint64_u *)&g_1424fcfd0 || v16 == *(uint64_u *)&g_1424fcfd8) {
            if (*(uint32_u *)&g_1423c1728 == 0 || *(uint32_u *)((void *)a1 + (v13 << 2) + 244) == 0) goto continue_b30;
            local_138 = 0;
            local_140 = 0x3f800000;
            local_148 = 2;
            v17 = (void *)a1->f0x50_64;
            v1 = VCALL(v17, 5)(v17, a1 == NULL ? 0 : (uint64_t)a1 + 8, 0, v16) /* likely */;
        } else {
            if ((uint32_t)v1 != 0) goto continue_b30;
            v18 = (uint64_t)a1 + (v13 << 2) + 244;
            if (*(uint32_u *)v18 == 0) goto continue_b30;
            local_138 = 0;
            local_140 = 0x3f800000;
            *(uint32_u *)v18 = 0;
            v19 = *(uint64_u *)v12;
            local_148 = 1;
            v20 = (void *)a1->f0x50_64;
            v1 = VCALL(v20, 5)(v20, a1 == NULL ? 0 : (uint64_t)a1 + 8, 0, v19) /* likely */;
        }
    continue_b30:
        v21 = v2 + 1;
        v2 = v21;
    } while (v2 < 256);
    return v1;
}
