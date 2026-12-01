/* sub_140cd8d40 @ 0x140cd8d40
 * 186 bytes, 22 blocks, 58 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_140cd8d40(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140cd8d40 sub_140cd8d40 (186 bytes)
// likely: the result (heuristic)
int32_t sub_140cd8d40(uint64_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v4, v5;

    if (a2 > 12) {
        *(uint32_u *)a3 = *(uint32_u *)a3 & 0xfffffff7;
        v1 = 8192;
    } else {
        switch ((int64_t)(int32_t)a2) {
        case 0:
            *(uint32_u *)a3 = *(uint32_u *)a3 & 0xfffffff7;
            v1 = 8192;
            break;
        case 1:
            *(uint32_u *)a3 = *(uint32_u *)a3 & 0xfffffff7;
            v1 = 8192;
            break;
        case 2:
            *(uint32_u *)a3 = *(uint32_u *)a3 & 0xfffffff7;
            v1 = 8192;
            break;
        case 3:
            v1 = 257;
            break;
        case 4:
            v1 = 289;
            break;
        case 5:
            v1 = 1;
            break;
        case 6:
            v1 = 33;
            break;
        case 7:
            v1 = 1025;
            break;
        case 8:
            v1 = 1057;
            break;
        case 9:
            v1 = 513;
            break;
        case 10:
            v1 = 545;
            break;
        case 11:
            v1 = 0x3000;
            break;
        case 12:
            *(uint32_u *)a3 = *(uint32_u *)a3 | 8;
            v1 = 0x2800;
            v2 = *(uint32_u *)a3;
            goto L_b17;
        default:
            __unreachable();
        }
    }
    v3 = *(uint32_u *)a3;
    if ((uint8_t)(v3 & 0xc) != 12) {
        if (((uint8_t)v3 & 8) == 0) {
            v2 = v3;
        } else {
            v1 = (uint32_t)v1 + 16;
            v2 = v3;
        }
    } else {
        v1 = (uint32_t)v1 + 128;
        v2 = v3;
    }
L_b17:
    if (a4 == 1) {
        v1 = (uint32_t)v1 + 2;
    } else if (a4 == 2) {
        v1 = (uint32_t)v1 + 4;
    }
    v4 = (v2 & 1) == 0 ? (uint32_t)v1 : (uint32_t)(v1 + 1);
    v5 = (v2 & 2) == 0 ? v4 : v4 + 64;
    return (v2 & 0x10) == 0 ? v5 : v5 + 8;
}
