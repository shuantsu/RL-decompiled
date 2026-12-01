/* sub_140f57f00 @ 0x140f57f00
 * 495 bytes, 29 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f57f70 sub_1402d86e0
 *   0x140f57fda sub_1403a97a0
 *   0x140f58003 sub_140324c10
 *   0x140f58025 sub_1402d86e0
 *   0x140f580af sub_14030ce40
 *   0x140f580cf sub_14030d640
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 *   0x142515a18 g_142515a18 read|write 8
 * interface:
 *   signature: void sub_140f57f00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f57f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[15];
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[48];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57f00_0) == 436, "");

struct s_140f57f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57f00_32) == 28, "");

struct s_1403a97a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f57f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57f00_33) == 76, "");

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f57f00 sub_140f57f00 (495 bytes)
// likely: that there is no result (heuristic)
void sub_140f57f00(struct s_140f57f00_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8;
    int32_t v2, v9, v13, v15;
    uint64_t v3, v10;
    struct s_1403a97a0_1 *v5;
    struct s_140f57f00_33 *v11;
    uint32_t v12, v14;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a1->f0x168_8 == 1) {
        a1->f0x168_8 = 0;
        v1 = (void *)a1 + 392;
        local_48 = (uint64_t)v1;
        local_40 = 0;
        local_3c = 1;
        local_38 = (uint64_t)a1 + 408;
        local_30 = 0xffffffff;
        local_2c = 0;
        local_28 = 0;
        if (a1->f0x1b0_32 == 0) {
            v2 = 0;
        } else {
            sub_1402d86e0(&local_40);
            v2 = local_2c;
        }
        local_20 = (uint64_t)v1;
        local_18 = (uint64_t)v1;
        *(uint64_u *)local_10 = 0;
        for (;;) {
            if (v2 < 0) break;
            if (v2 >= *(int32_u *)(local_38 + 24)) break;
            v3 = ((int64_t)*(int32_u *)(*(uint64_u *)local_48 + (int64_t)v2 * 24 + 8) << 6) + a1->f0x178_64;
            if ((*(uint8_t *)(v3 + 60) & 2) != 0) goto continue_b13;
            v4 = (void *)(v3 + 8);
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b13;
            v6 = (void *)(v3 + 32);
            if (*(uint32_u *)v6 != 0) {
                v7 = (void *)(v3 + 24);
                sub_1403a97a0(*(uint64_u *)v7, v5);
                v8 = (void *)(v3 + 36);
                v9 = *(uint32_u *)v8;
                *(uint32_u *)v6 = 0;
                if (v9 <= -1) {
                    *(uint32_u *)v8 = 0;
                    v10 = *(uint64_u *)v7;
                    if (v10 != 0) {
                        *(uint64_u *)v7 = sub_140324c10(v10, 0, 8) /* likely */;
                    }
                }
            }
            *(uint64_u *)v3 = 0;
            *(uint64_u *)v4 = 0;
        continue_b13:
            local_30 = local_30 & ~local_3c;
            sub_1402d86e0(&local_40);
            v2 = local_2c;
        }
        if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
            v11 = (struct s_140f57f00_33 *)local_18;
            v12 = v11->f0x8_32 - v11->f0x34_32;
            if (v12 < 4) {
                v13 = 1;
            } else {
                v14 = v12 >> 1;
                v13 = (uint32_t)1 << ((uint8_t)((32 - clz32(v14 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v14 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v12 >= 1) {
                v15 = v11->f0x48_32;
                if (v15 != 0) {
                    if (v15 >= v13 && v15 <= v13) goto L_b23;
                }
                v11->f0x48_32 = v13;
                sub_14030ce40(v11);
            }
        }
    }
L_b23:
    if (*(uint64_u *)&g_142515a18 == (uint64_t)a1) {
        *(uint64_u *)&g_142515a18 = 0;
        sub_14030d640(*(uint64_u *)&g_1423db628, a1);
    }
    return;
}
