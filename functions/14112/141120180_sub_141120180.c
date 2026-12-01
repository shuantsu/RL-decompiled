/* sub_141120180 @ 0x141120180
 * 274 bytes, 23 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411201e5 sub_141123260
 *   0x14112020c (indirect)
 *   0x14112020e sub_141123240
 *   0x14112021c (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f460e0 "OODLE ERROR : Legacy LZ VTable not installed"
 *   0x141f46110 "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x142519e20 g_142519e20 read 8
 *   0x142519e60 g_142519e60 read 8
 * interface:
 *   signature: i32@rax sub_141120180(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141120180 sub_141120180 (274 bytes)
// likely: the result (heuristic)
int32_t sub_141120180(int32_t a1, int64_t a2, void *a3)
{
    uint64_t v1, v4, v5, v7;
    uint8_t v2;
    uint32_t v3, v8;
    int64_t v6;

    v1 = (uint32_t)a1;
    if (a1 == -1 || a1 > 13) {
        v2 = 1;
        if (*(uint64_u *)&g_142519e60 == 0) {
            v3 = 168;
            v1 = 12;
            goto L_b12;
        }
        v1 = 6;
    } else {
        v2 = 0;
        if (((uint8_t)((uint32_t)1255 >> ((uint8_t)a1 & 0x1f)) & 1) == 0) {
            v3 = 168;
            goto L_b12;
        }
    }
    v4 = *(uint64_u *)&g_142519e20;
    if (v4 != 0) {
        v3 = (uint32_t)((fn_t)v4)((uint32_t)v1) /* likely */ + 168;
    } else {
        sub_141123260();
        v5 = *(uint64_u *)&g_142398538;
        if (v5 != 0) {
            ((fn_t)v5)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 294, "OODLE ERROR : Legacy LZ VTable not installed") /* likely */;
        }
        sub_141123240();
        v3 = 0xffffffff;
    }
L_b12:
    if (a3 != NULL) {
        *(uint32_u *)a3 = v3;
    }
    if (v2 != 0 || ((uint8_t)((uint32_t)0x3b00 >> ((uint8_t)v1 & 0x1f)) & 1) != 0) {
        if (a2 < 1) {
            v6 = 0x20000;
        } else {
            v6 = a2 < 131072 ? a2 : 131072;
        }
        v7 = (v6 << 1) + 32;
        if (((uint32_t)(v1 - 9) & 0xfffffffd) != 0) {
            v7 = v7 + v6;
        }
        v8 = (uint32_t)(v7 + 0xd000) + v3;
    } else {
        v8 = v3;
    }
    return v8;
}
