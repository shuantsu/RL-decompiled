/* tls1_set_groups @ 0x1411ae3e0
 * name: tls1_set_groups (string, likely)
 * source (likely, from 5 reporter calls): ssl\t1_lib.c:665-690
 * name from strings (likely, unique): "tls1_set_groups" in ssl\t1_lib.c:665-669
 * 425 bytes, 19 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ae3ed __chkstk
 *   0x1411ae410 sub_1411f1920
 *   0x1411ae428 sub_1411f1a40
 *   0x1411ae438 sub_1411f1b40
 *   0x1411ae461 sub_1411e16d0
 *   0x1411ae46e sub_1411f1920
 *   0x1411ae486 sub_1411f1a40
 *   0x1411ae496 sub_1411f1b40
 *   0x1411ae54a sub_1411e1720
 *   0x1411ae580 sub_1411e1720
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a1a8 "tls1_set_groups"
 * globals:
 *   0x1423997f0 g_1423997f0 read|addr|arg|indexed 4
 *   0x1423997f4 g_1423997f4 read|addr|indexed 2
 * interface:
 *   signature: i32@rax tls1_set_groups(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ae3e0 tls1_set_groups (425 bytes)
// likely: the result (heuristic)
int32_t tls1_set_groups(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5, v8;
    uint32_t v3, v7, v9;
    uint16_t v6;
    uint32_t local_38;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    local_38 = 0;
    if (a4 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\t1_lib.c", 665, "tls1_set_groups");
        sub_1411f1b40((uint32_t)(a4 + 20), 271, 0) /* likely */;
        return 0;
    }
    v1 = sub_1411e16d0(a4 << 1);
    if (v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\t1_lib.c", 669, "tls1_set_groups");
        sub_1411f1b40((uint32_t)(v1 + 20), 0xc0100, 0) /* likely */;
        return 0;
    }
    if (a4 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(a3 + (v2 << 2));
            v4 = 0;
            for (;;) {
                v5 = v4 << 3;
                if (*(uint32_u *)(g_1423997f0 + v5) == v3) {
                    v6 = *(uint16_u *)(g_1423997f4 + v5);
                    break;
                }
                v4 = v4 + 1;
                if (v4 >= 42) {
                    v6 = 0;
                    break;
                }
            }
            if ((v6 & 0xff) <= 31) {
                v7 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
                v8 = v6 > 255 ? (uint64_t)&local_38 : (uint64_t)&shadow_3;
                if (v6 != 0) {
                    v9 = *(uint32_u *)v8;
                    if ((v7 & v9) == 0) goto continue_1411ae528;
                }
            }
            sub_1411e1720();
            return 0;
        continue_1411ae528:
            *(uint16_u *)(v1 + (v2 << 1)) = v6;
            v2 = v2 + 1;
            *(uint32_u *)v8 = v9 | v7;
        } while (v2 < a4);
    }
    sub_1411e1720();
    *(uint64_u *)a1 = v1;
    *(uint64_u *)a2 = a4;
    return 1;
}
