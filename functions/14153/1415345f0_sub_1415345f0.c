/* sub_1415345f0 @ 0x1415345f0
 * 420 bytes, 21 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153476e sub_14150bc50
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415345f0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415345f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415345f0_0) == 152, "");

// 0x1415345f0 sub_1415345f0 (420 bytes)
// likely: that there is no result (heuristic)
void sub_1415345f0(struct s_1415345f0_0 *a1)
{
    int32_t v1, v5, v8, v9;
    uint64_t v2;
    uint32_t v3, v4, v6, v7, v11, v13, v15;
    bool v10;
    uint8_t v12, v14;

    v1 = a1->f0x94_32;
    v2 = v1 + a1->f0x68_64;
    v3 = a1->f0x70_32 + v1;
    v4 = a1->f0x78_32;
    v5 = a1->f0x74_32;
    a1->f0x88_32 = v3;
    a1->f0x80_64 = v2;
    a1->f0x90_32 = v4;
    a1->f0x8c_32 = v5;
    if (v3 < 0x5265c00) {
        return;
    }
    v6 = (int32_t)mulhi_s32(v3 + 0x337f9800, 0x31b5d43b) >> 24;
    v7 = (v6 >> 31) - 10 + v6;
    v8 = v4 + v7;
    a1->f0x90_32 = v8;
    a1->f0x88_32 = v3 - v7 * 0x5265c00;
    v9 = (uint32_t)v5 & 0x80000003;
    v10 = v9 > -1;
    if (v10) {
        v11 = v9;
    } else {
        v11 = ((uint32_t)(v9 - 1) | 0xfffffffc) + 1;
    }
    if (v11 != 0) {
        v12 = 0;
    } else if (v5 != v5 / 100 * 100) {
        v12 = 1;
    } else if (v5 != v5 / 400 * 400) {
        v12 = 0;
    } else {
        v12 = 1;
    }
    if (v8 >= (int32_t)((uint32_t)(v12 != 0) + 365)) {
        if (v10) {
            v13 = v9;
        } else {
            v13 = ((uint32_t)(v9 - 1) | 0xfffffffc) + 1;
        }
        if (v13 != 0) {
            v14 = 0;
        } else if (v5 != v5 / 100 * 100) {
            v14 = 1;
        } else if (v5 == v5 / 400 * 400) {
            v14 = 1;
        } else {
            v14 = 0;
        }
        a1->f0x8c_32 = v5 + 1;
        a1->f0x90_32 = v8 - ((uint32_t)(v14 != 0) + 365);
        return;
    }
    if (v8 <= -1) {
        v15 = v5 - 1;
        a1->f0x8c_32 = v15;
        a1->f0x90_32 = (uint32_t)((uint8_t)sub_14150bc50(v15) != 0) + 365 + v8;
    }
    return;
}
