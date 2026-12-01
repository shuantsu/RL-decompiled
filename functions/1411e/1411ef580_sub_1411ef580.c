/* sub_1411ef580 @ 0x1411ef580
 * source (likely, from 3 reporter calls): crypto\mem_sec.c:322-325
 * 250 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ef590 __chkstk
 *   0x1411ef5c2 sub_141246bc0
 *   0x1411ef5ff sub_141246bc0
 *   0x1411ef652 sub_141246bc0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65cc8 "crypto\\mem_sec.c"
 *   0x141f65d08 "assertion failed: list >= 0 && list < sh.freelist_size"
 *   0x141f65d40 "assertion failed: ((ptr - sh.arena) & ((sh.arena_size >> lis..."
 *   0x141f65d90 "assertion failed: bit > 0 && bit < sh.bittable_size"
 * globals:
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 *   0x14251a118 g_14251a118 read 8
 *   0x14251a138 g_14251a138 read 8
 * interface:
 *   signature: i32@rax sub_1411ef580(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ef580 sub_1411ef580 (250 bytes)
// likely: the result (heuristic)
int32_t sub_1411ef580(uint64_t a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    __chkstk();
    if (a2 < 0 || a2 >= *(int64_u *)&g_14251a118) {
        sub_141246bc0("assertion failed: list >= 0 && list < sh.freelist_size") /* likely */;
    }
    v1 = *(uint64_u *)&g_14251a108;
    v2 = (uint8_t)a2 & 0x3f;
    v3 = *(uint64_u *)&g_14251a100;
    if (((a1 - v3) & (lshr64(v1, v2) - 1)) != 0) {
        sub_141246bc0("assertion failed: ((ptr - sh.arena) & ((sh.arena_size >> list) - 1)) == 0") /* likely */;
        v3 = *(uint64_u *)&g_14251a100;
        v1 = *(uint64_u *)&g_14251a108;
    }
    v4 = (a1 - v3) / lshr64(v1, v2) + shl64(1, v2);
    if (v4 == 0 || v4 >= *(uint64_u *)&g_14251a138) {
        sub_141246bc0("assertion failed: bit > 0 && bit < sh.bittable_size") /* likely */;
    }
    return *(uint8_t *)((v4 >> 3) + a3) & (uint32_t)((uint64_t)1 << ((uint8_t)v4 & 7));
}
