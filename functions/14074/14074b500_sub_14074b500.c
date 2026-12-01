/* sub_14074b500 @ 0x14074b500
 * 426 bytes, 8 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074b557 (indirect)
 *   0x14074b6a4 sub_14074c540
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14074b500(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074b500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[584];
    uint64_t f0x360_64; /* pointer */
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[4];
    uint8_t f0x370_8;
    uint8_t _pad_0x371[12823];
    uint32_t f0x3588_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074b500_0) == 13708, "");

// 0x14074b500 sub_14074b500 (426 bytes)
// likely: that there is no result (heuristic)
void sub_14074b500(struct s_14074b500_0 *a1)
{
    int32_t v1, v4;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v6;

    a1->f0x368_32 = 0;
    a1->f0x360_64 = (uint64_t)a1 + 1009;
    if (a1->f0x370_8 != 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (void *)a1->f0x110_64;
        v3 = (uint32_t)VCALL(v2, 1)(v2, (void *)a1 + ((int64_t)v1 + 1009), (uint32_t)(8192 - v1), (void *)a1 + 880) /* likely */;
        if (v3 == -1) break;
        v4 = a1->f0x368_32 + v3;
        a1->f0x368_32 = v4;
        if (v4 > 8191 || a1->f0x370_8 != 0) {
            v5 = (void *)a1->f0x360_64;
            a1->f0x3588_32 = a1->f0x3588_32 + v4;
            v6 = v4 + (uint64_t)v5;
            *(uint32_u *)v6 = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 4) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 8) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 12) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 16) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 20) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 24) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 28) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 32) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 36) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 40) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 44) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 48) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 52) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 56) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 60) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 64) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 68) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 72) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 76) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 80) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 84) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 88) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 92) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 96) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 100) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 104) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 108) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 112) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 116) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 120) = 0xd9ffd9ff;
            *(uint32_u *)(v6 + 124) = 0xd9ffd9ff;
            return;
        }
        v1 = v4;
    }
    sub_14074c540(a1, 0xffffff1f);
    __trap("bp");
}
