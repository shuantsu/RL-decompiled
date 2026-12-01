/* sub_140347e00 @ 0x140347e00
 * 420 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140347e4e sub_1403b2ec0
 *   0x140347e9d (indirect)
 *   0x140347ec7 (indirect)
 *   0x140347ef4 (indirect)
 *   0x140347f11 sub_1403a9c70
 *   0x140347f22 (indirect)
 *   0x140347f59 sub_1402d7bd0
 *   0x140347f93 sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de4d0 g_1423de4d0 read 8
 *   0x1423de4f8 g_1423de4f8 read 8
 *   0x1423de500 g_1423de500 read 8
 *   0x1423de508 g_1423de508 read 8
 *   0x1423de510 g_1423de510 read 8
 *   0x1423de6d0 g_1423de6d0 read|write 8
 *   0x1423de6d8 g_1423de6d8 read|write 4
 *   0x1423de6dc g_1423de6dc read|write 4
 * interface:
 *   signature: void sub_140347e00()  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140347e00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140347e00_32) == 112, "");

// 0x140347e00 sub_140347e00 (420 bytes)
// likely: that there is no result (heuristic)
void sub_140347e00(void)
{
    int32_t v1, v3, v14;
    uint64_t v2, v7, v8, v9, v11, v12, v13, v16, v17;
    struct s_140347e00_32 *v4;
    uint32_t v5, v15;
    uint8_t v6;
    void *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)&g_1423de6d8;
    if (v1 == 0) {
        return;
    }
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + *(uint64_u *)&g_1423de6d0);
            sub_1403b2ec0(v4);
            v5 = v4->f0x60_32;
            if (((uint8_t)v5 & 1) == 0) {
                v6 = v5;
            } else {
                v7 = v4->f0x68_64;
                v8 = *(uint64_u *)(v4->f0x0_64 + 552);
                if (v7 == 0) {
                    v9 = *(uint64_u *)&g_1423de508;
                    v10 = (void *)v4 + 112;
                    v11 = 0;
                } else {
                    v9 = *(uint64_u *)&g_1423de500;
                    shadow_0 = v7;
                    v10 = (void *)v4 + 144;
                    v11 = (uint64_t)&shadow_0;
                }
                ((fn_t)v8)(v4, v9, v10, v11, 0) /* likely */;
                v12 = *(uint64_u *)&g_1423de4f8;
                shadow_0 = v4->f0x68_64;
                VCALL(v4, 69)(v4, v12, (void *)v4 + 176, &shadow_0, 0) /* likely */;
                v4->f0x60_32 = v4->f0x60_32 | 2;
                v6 = v4->f0x60_32;
            }
            if ((v6 & 2) != 0) {
                VCALL(v4, 69)(v4, *(uint64_u *)&g_1423de510, (void *)v4 + 208, 0, 0) /* likely */;
                v13 = *(uint64_u *)(v4->f0x0_64 + 536);
                ((fn_t)v13)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_1423de4d0, 0), 0, 0) /* likely */;
            }
            v14 = v3 + 1;
            v2 = v2 + 8;
            v3 = v14;
        } while (v3 < *(int32_u *)&g_1423de6d8);
    }
    v15 = *(uint32_u *)&g_1423de6dc;
    *(uint32_u *)&g_1423de6d8 = 0;
    v16 = sub_1402d7bd0(0, v15, 8);
    if ((uint32_t)v16 != *(uint32_u *)&g_1423de6dc) {
        v17 = *(uint64_u *)&g_1423de6d0;
        *(uint32_u *)&g_1423de6dc = v16;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            *(uint64_u *)&g_1423de6d0 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
        }
    }
    return;
}
