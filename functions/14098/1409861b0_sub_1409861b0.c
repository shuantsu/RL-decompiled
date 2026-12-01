/* sub_1409861b0 @ 0x1409861b0
 * 249 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409861fc sub_1402d86e0
 *   0x140986241 (indirect)
 *   0x140986259 (indirect)
 *   0x14098626e sub_1402d86e0
 *   0x140986298 sub_1407814b0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fff50 g_1424fff50 stored
 *   0x1424fff60 g_1424fff60 addr|stored
 *   0x1424fff78 g_1424fff78 read 4
 * interface:
 *   signature: void sub_1409861b0()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409861b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409861b0_32) == 28, "");

struct s_1409861b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409861b0_33) == 56, "");

// 0x1409861b0 sub_1409861b0 (249 bytes)
// likely: that there is no result (heuristic)
void sub_1409861b0(void)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    struct s_1409861b0_33 *v4;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    local_48 = (uint64_t)&g_1424fff50;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)&g_1424fff60;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (*(uint32_u *)&g_1424fff78 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v1 = *(uint32_u *)local_2c;
    }
    local_20 = (uint64_t)&g_1424fff50;
    local_18 = (uint64_t)&g_1424fff50;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_38 + 24)) break;
        v2 = (int64_t)v1 * 56;
        v3 = *(ptr_u *)(v2 + *(uint64_u *)local_48 + 8);
        if (v3 == NULL) goto continue_b8;
        if ((uint8_t)VCALL(v3, 140)(v3, v2) /* likely */ == 0) {
            VCALL(v3, 142)(v3, 1, 1) /* likely */;
        }
    continue_b8:
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v1 = *(uint32_u *)local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v4 = (struct s_1409861b0_33 *)local_18;
        sub_1407814b0(v4, v4->f0x8_32 - v4->f0x34_32, 1);
    }
    return;
}
