/* sub_1412ba4a0 @ 0x1412ba4a0
 * 420 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba4b6 __chkstk
 *   0x1412ba4e6 sub_1412ba650
 *   0x1412ba536 GetModuleHandleW (import)
 *   0x1412ba59e GetProcAddress (import)
 *   0x1412ba5df (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * strings:
 *   0x141fc3118 u"OPENSSL_Uplink(%p,%02X): "
 *   0x141fc31a8 "OPENSSL_Applink"
 * globals:
 *   0x14251a860 g_14251a860 write|addr|arg|indexed 16
 *   0x14251a870 g_14251a870 write|addr|indexed 16
 *   0x14251a880 g_14251a880 write|addr|indexed 4,8
 *   0x14251a884 g_14251a884 write|addr|indexed 2
 *   0x14251a888 g_14251a888 write|addr|indexed 4
 *   0x14251a88c g_14251a88c write|addr|indexed 2
 *   0x14251a960 g_14251a960 read|write 8
 *   0x14251a968 g_14251a968 read|write 8
 * interface:
 *   signature: void sub_1412ba4a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ba4a0 sub_1412ba4a0 (420 bytes)
// likely: that there is no result (heuristic)
void sub_1412ba4a0(void *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    __chkstk();
    v1 = a2;
    v2 = (int32_t)sub_1412ba650(g_14251a860, 128, u"OPENSSL_Uplink(%p,%02X): ", a1, a2) /* likely */;
    v3 = v2 << 1;
    v4 = v3 + (uint64_t)g_14251a860;
    *(uint64_u *)v4 = 0x6d0069006e0075;
    *(uint64_u *)((void *)v4 + 8) = 0x6d0065006c0070;
    v5 = v3 + (uint64_t)g_14251a870;
    *(uint64_u *)v5 = 0x650074006e0065;
    *(uint64_u *)((void *)v5 + 8) = 0x75006600200064;
    v6 = v3 + (uint64_t)g_14251a880;
    *(uint64_u *)v6 = 0x6900740063006e;
    *(uint32_u *)(g_14251a888 + v3) = 0x6e006f;
    *(uint16_u *)(g_14251a88c + v3) = 0;
    if (*(uint64_u *)&g_14251a960 == 0) {
        v7 = GetModuleHandleW(0, u128(0x75006600200064, 0x650074006e0065), v2) /* likely */;
        if (v7 == 0) {
            *(uint64_u *)&g_14251a960 = 0xffffffffffffffff;
            *(uint64_u *)v4 = 0x680020006f006e;
            *(uint64_u *)((void *)v4 + 8) = 0x2000740073006f;
            *(uint64_u *)v5 = 0x6c007000700061;
            *(uint64_u *)((void *)v5 + 8) = 0x74006100630069;
            *(uint64_u *)v6 = 0x6e006f0069;
            v8 = (uint64_t)sub_1412ba6c0;
            *(uint64_u *)(a1 + (v1 << 3)) = v8;
            return;
        }
        *(uint64_u *)&g_14251a960 = v7;
    }
    v9 = *(uint64_u *)&g_14251a960;
    if (v9 == -1) {
        v8 = (uint64_t)sub_1412ba6c0;
        *(uint64_u *)(a1 + (v1 << 3)) = v8;
        return;
    }
    if (*(uint64_u *)&g_14251a968 != 0) {
        v10 = *(uint64_u *)&g_14251a968;
    } else {
        v11 = GetProcAddress(v9, "OPENSSL_Applink") /* likely */;
        if (v11 == 0) {
            *(uint64_u *)&g_14251a960 = 0xffffffffffffffff;
            *(uint64_u *)v4 = 0x4f0020006f006e;
            *(uint64_u *)((void *)v4 + 8) = 0x53004e00450050;
            *(uint64_u *)v5 = 0x41005f004c0053;
            *(uint64_u *)((void *)v5 + 8) = 0x69006c00700070;
            *(uint32_u *)v6 = 0x6b006e;
            *(uint16_u *)(g_14251a884 + v3) = 0;
            v8 = (uint64_t)sub_1412ba6c0;
            *(uint64_u *)(a1 + (v1 << 3)) = v8;
            return;
        }
        v10 = ((fn_t)v11)() /* likely */;
        if (v10 == 0) {
            *(uint64_u *)&g_14251a960 = 0xffffffffffffffff;
            *(uint64_u *)v4 = 0x410020006f006e;
            *(uint64_u *)((void *)v4 + 8) = 0x69006c00700070;
            *(uint64_u *)v5 = 0x610054006b006e;
            *(uint64_u *)((void *)v5 + 8) = 0x65006c0062;
            v8 = (uint64_t)sub_1412ba6c0;
            *(uint64_u *)(a1 + (v1 << 3)) = v8;
            return;
        }
        *(uint64_u *)&g_14251a968 = v10;
    }
    if (a2 > *(int32_u *)v10) {
        v8 = (uint64_t)sub_1412ba6c0;
        *(uint64_u *)(a1 + (v1 << 3)) = v8;
        return;
    }
    v12 = *(uint64_u *)(v10 + (v1 << 3));
    v8 = v12 != 0 ? v12 : (uint64_t)sub_1412ba6c0;
    *(uint64_u *)(a1 + (v1 << 3)) = v8;
    return;
}
