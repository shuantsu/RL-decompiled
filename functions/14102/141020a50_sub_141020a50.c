/* sub_141020a50 @ 0x141020a50
 * 160 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141020acb sub_141016830
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141020a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141020a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[6];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020a50_0) == 116, "");

// 0x141020a50 sub_141020a50 (160 bytes)
// likely: that there is no result (heuristic)
void sub_141020a50(struct s_141020a50_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t v4, v5, v6;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint8_t local_28;
    uint8_t local_20;
    uint64_t local_18;

    v1 = a1->f0x70_32;
    v2 = *(uint32_u *)a2;
    a1->f0x70_32 = v2;
    if (v2 != v1) {
        if (a1->f0x60_32 != 0) {
            v3 = a1->f0x8_64;
            a1->f0x69_8 = a1->f0x69_8 + 1;
            local_40 = 0;
            local_38 = 0;
            local_30 = 0;
            local_28 = 255;
            local_20 = 255;
            local_18 = 0;
            v4 = a1->f0x68_8;
            local_58 = v3;
            local_48 = v1;
            local_44 = v2;
            v5 = v4 + 4;
            local_50 = (uint64_t)&local_40;
            a1->f0x68_8 = ((v5 ^ v4) & 3) ^ v5;
            sub_141016830((void *)a1 + 88, &local_58);
            v6 = a1->f0x68_8;
            a1->f0x68_8 = (((v6 >> 2) - 1) << 2) | (v6 & 3);
        }
    }
    return;
}
