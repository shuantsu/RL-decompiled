/* sub_140505880 @ 0x140505880
 * 335 bytes, 21 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140505895 sub_1403a2190
 *   0x140505902 sub_140502320
 *   0x140505911 (indirect)
 *   0x14050591e sub_14050b380
 *   0x140505931 sub_140324820
 *   0x140505947 sub_140324820
 *   0x14050595d sub_140324820
 *   0x140505973 sub_140324820
 *   0x1405059b8 sub_1404fa230
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c2a44 g_1422c2a44 read 4
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1424f72b8 g_1424f72b8 read 4
 * interface:
 *   signature: void sub_140505880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140505880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[32];
    uint8_t f0x2a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140505880_0) == 681, "");

// 0x140505880 sub_140505880 (335 bytes)
// likely: that there is no result (heuristic)
void sub_140505880(struct s_140505880_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5, v7;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (uint32_t)sub_1403a2190();
    if (v1 != 0) {
        return;
    }
    if (a1->f0x280_64 != 0 && (a1->f0x2a8_8 & 1) != 0 && (*(uint32_u *)&g_1423c1778 == v1 || *(uint32_u *)&g_1423b8e00 != v1)) {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        sub_140502320(a1, &local_58);
        VCALL(a1, 135)(a1, &local_58) /* likely */;
        sub_14050b380(a1, &local_58);
        local_10 = 0;
        v2 = local_18;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
            local_18 = 0;
        }
        local_20 = 0;
        v3 = local_28;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            local_28 = 0;
        }
        local_30 = 0;
        v4 = local_38;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            local_38 = 0;
        }
        local_40 = 0;
        v5 = local_48;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1424f72b8 != 0) {
        return;
    }
    v6 = *(uint32_u *)&g_1423b0ce0;
    if (((uint8_t)v6 & 0x41) == 0) {
        if ((v6 & 0x2002) != 0) {
            return;
        }
        if (*(uint32_u *)&g_1423b8e04 != 0) {
            v7 = *(uint32_u *)&g_1422c2a44;
        } else {
            v7 = *(uint32_u *)&g_1422c2a40;
        }
    } else {
        v7 = 4;
    }
    sub_1404fa230(a1, v7, 0, 0);
    return;
}
