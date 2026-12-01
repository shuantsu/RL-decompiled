/* sub_140a548d0 @ 0x140a548d0
 * 191 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a54949 sub_140324c10
 *   0x140a5497d sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142501e28 g_142501e28 read|write 8
 *   0x142501e30 g_142501e30 read|write 4
 *   0x142501e34 g_142501e34 read|write 4
 *   0x142501e38 g_142501e38 read|write 8
 *   0x142501e40 g_142501e40 write 4
 *   0x142501e44 g_142501e44 read|write 4
 * interface:
 *   signature: void sub_140a548d0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a548d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a548d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a548d0_32) == 24, "");

struct s_140a548d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a548d0_33) == 276, "");

// 0x140a548d0 sub_140a548d0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_140a548d0(void)
{
    int32_t v1, v3, v4, v6;
    uint64_t v2, v8, v10;
    struct s_140a548d0_32 *v5;
    uint32_t v7, v9;

    v1 = *(uint32_u *)&g_142501e30;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + *(uint64_u *)&g_142501e28 + 8);
            if (v5 != NULL) {
                *(uint32_u *)(v5->f0x10_64 + 272) = 0xffffffff;
                v4 = *(uint32_u *)&g_142501e30;
            }
            v6 = v3 + 1;
            v2 = v2 + 96;
            v3 = v6;
        } while (v3 < v4);
    }
    v7 = *(uint32_u *)&g_142501e34;
    *(uint32_u *)&g_142501e30 = 0;
    if (v7 != 0) {
        v8 = *(uint64_u *)&g_142501e28;
        *(uint32_u *)&g_142501e34 = 0;
        if (v8 != 0) {
            *(uint64_u *)&g_142501e28 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    v9 = *(uint32_u *)&g_142501e44;
    *(uint32_u *)&g_142501e40 = 0;
    if (v9 != 0) {
        v10 = *(uint64_u *)&g_142501e38;
        *(uint32_u *)&g_142501e44 = 0;
        if (v10 != 0) {
            *(uint64_u *)&g_142501e38 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    return;
}
