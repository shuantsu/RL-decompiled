/* sub_140a382a0 @ 0x140a382a0
 * 391 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d77c0, unwind sub_1419d77e0, unwind sub_1419d77f0
 * calls:
 *   0x140a382c3 sub_14041a690
 *   0x140a382e3 sub_140a213a0
 *   0x140a38303 sub_140a214a0
 *   0x140a38323 sub_140450150
 *   0x140a38343 sub_140a21620
 *   0x140a38363 sub_140a215a0
 *   0x140a38383 sub_140a212a0
 *   0x140a383e8 sub_140550340
 *   0x140a383f5 atexit
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d24238 g_141d24238 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1425015e0 g_1425015e0 write|arg 8
 *   0x1425015f0 g_1425015f0 write 16
 *   0x142501600 g_142501600 read|write 1,4
 *   0x142501608 g_142501608 read|write 8
 *   0x142501610 g_142501610 read|write 4
 * interface:
 *   signature: void sub_140a382a0(i32 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a382a0 sub_140a382a0 (391 bytes)
void sub_140a382a0(uint32_t a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16;
    uint32_t v15;

    if (a1 > 11) {
        return;
    }
    switch ((int64_t)(int32_t)a1) {
    case 0:
        v1 = sub_14041a690();
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 151)(v2, v1) /* likely */; return;
    case 1: case 6: case 7:
        v3 = sub_140a213a0();
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 151)(v4, v3) /* likely */; return;
    case 2: case 8: case 9:
        v5 = sub_140a214a0();
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 151)(v6, v5) /* likely */; return;
    case 3:
        v7 = sub_140450150();
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 151)(v8, v7) /* likely */; return;
    case 4:
        v9 = sub_140a21620();
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 151)(v10, v9) /* likely */; return;
    case 5:
        v11 = sub_140a215a0();
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 151)(v12, v11) /* likely */; return;
    case 10:
        v13 = sub_140a212a0();
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 151)(v14, v13) /* likely */; return;
    case 11:
        v15 = *(uint32_u *)&g_142501610;
        if (((uint8_t)v15 & 1) == 0) {
            *(uint32_u *)&g_142501610 = v15 | 1;
            *(uint128_u *)&g_1425015f0 = 0;
            *(uint32_u *)&g_142501600 = *(uint32_u *)&g_142501600 & 0xfffffffe;
            *(ptr_u *)&g_1425015e0 = (void *)&g_141d24238;
            *(uint64_u *)&g_142501608 = 0;
            sub_140550340(&g_1425015e0);
            atexit(sub_141a1b890);
        }
        if ((*(uint8_t *)&g_142501600 & 1) != 0) {
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 151)(v16, *(uint64_u *)&g_142501608) /* likely */; return;
        }
        for (;;) {
        }
        break;
    default:
        __unreachable();
    }
}
