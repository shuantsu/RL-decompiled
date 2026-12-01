/* sub_1417eb2d0 @ 0x1417eb2d0
 * 164 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eb337 sub_1418602f0
 *   0x1417eb362 sub_14185ffa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417eb2d0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417eb2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint64_t f0x11c_64;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[40];
    uint8_t f0x150_8;
    uint8_t f0x151_8;
    uint8_t _pad_0x152[2];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb2d0_0) == 344, "");

// 0x1417eb2d0 sub_1417eb2d0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_1417eb2d0(struct s_1417eb2d0_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint8_t local_48[28];
    uint128_t local_28;
    uint64_t local_18;
    uint32_t local_10;

    if (a1->f0x151_8 != 0) {
        v1 = *(uint128_u *)((void *)a1 + 296);
        v2 = a1->f0x124_32;
        v3 = a1->f0x11c_64;
        v4 = a1->f0x154_32;
        *(uint128_u *)&local_48[12] = v1;
        *(uint32_u *)&local_48[8] = v2;
        v5 = *(uint64_u *)&local_48[16];
        *(uint64_u *)local_48 = v3;
        local_28 = *(uint128_u *)local_48;
        local_18 = v5;
        local_10 = v_shuffle8x16(v1, v1, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
        sub_1418602f0(v4, 1, &local_28);
        a1->f0x151_8 = 0;
    }
    if (a1->f0x150_8 != 0) {
        sub_14185ffa0(a1->f0x154_32, 2, (void *)a1 + 312);
        a1->f0x150_8 = 0;
    }
    return;
}
