/* sub_1411ef440 @ 0x1411ef440
 * source (likely, from 4 reporter calls): crypto\mem_sec.c:345-349
 * 306 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ef455 __chkstk
 *   0x1411ef487 sub_141246bc0
 *   0x1411ef4c4 sub_141246bc0
 *   0x1411ef516 sub_141246bc0
 *   0x1411ef548 sub_141246bc0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65cc8 "crypto\\mem_sec.c"
 *   0x141f65d08 "assertion failed: list >= 0 && list < sh.freelist_size"
 *   0x141f65d40 "assertion failed: ((ptr - sh.arena) & ((sh.arena_size >> lis..."
 *   0x141f65d90 "assertion failed: bit > 0 && bit < sh.bittable_size"
 *   0x141f65df0 "assertion failed: !TESTBIT(table, bit)"
 * globals:
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 *   0x14251a118 g_14251a118 read 8
 *   0x14251a138 g_14251a138 read 8
 * interface:
 *   signature: void sub_1411ef440(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ef440 sub_1411ef440 (306 bytes)
// likely: that there is no result (heuristic)
void sub_1411ef440(void *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6;
    uint8_t v2, v7, v8;
    uint32_t v5;

    __chkstk();
    if (a2 < 0 || a2 >= *(int64_u *)&g_14251a118) {
        sub_141246bc0("assertion failed: list >= 0 && list < sh.freelist_size") /* likely */;
    }
    v1 = *(uint64_u *)&g_14251a108;
    v2 = (uint8_t)a2 & 0x3f;
    v3 = *(uint64_u *)&g_14251a100;
    if ((((uint64_t)a1 - v3) & (lshr64(v1, v2) - 1)) != 0) {
        sub_141246bc0("assertion failed: ((ptr - sh.arena) & ((sh.arena_size >> list) - 1)) == 0") /* likely */;
        v3 = *(uint64_u *)&g_14251a100;
        v1 = *(uint64_u *)&g_14251a108;
    }
    v4 = ((uint64_t)a1 - v3) / lshr64(v1, v2) + shl64(1, v2);
    if (v4 == 0 || v4 >= *(uint64_u *)&g_14251a138) {
        sub_141246bc0("assertion failed: bit > 0 && bit < sh.bittable_size") /* likely */;
    }
    v5 = (uint32_t)v4 & 7;
    v6 = (v4 >> 3) + a3;
    v7 = *(uint8_t *)v6;
    if ((v7 & (uint8_t)shl64(1, (uint8_t)v5)) == 0) {
        v8 = v7;
    } else {
        sub_141246bc0("assertion failed: !TESTBIT(table, bit)") /* likely */;
        v8 = *(uint8_t *)v6;
    }
    *(uint8_t *)v6 = v8 | shl64(1, (uint64_t)v5);
    return;
}
