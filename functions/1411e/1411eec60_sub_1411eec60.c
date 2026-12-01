/* sub_1411eec60 @ 0x1411eec60
 * source (likely, from 8 reporter calls): crypto\mem_sec.c:663-693
 * 666 bytes, 27 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eec6f __chkstk
 *   0x1411eecaa sub_141246bc0
 *   0x1411eece0 sub_1411eef00
 *   0x1411eecf4 sub_1411ef580
 *   0x1411eed11 sub_141246bc0
 *   0x1411eed22 sub_1411eea10
 *   0x1411eed35 sub_1411ee910
 *   0x1411eed3f sub_1411eebf0
 *   0x1411eed65 sub_1411eebf0
 *   0x1411eed83 sub_141246bc0
 *   0x1411eeda1 sub_141246bc0
 *   0x1411eedb2 sub_1411ef580
 *   0x1411eedcf sub_141246bc0
 *   0x1411eede0 sub_1411eea10
 *   0x1411eede8 sub_1411ef3b0
 *   0x1411eedf9 sub_1411ef580
 *   0x1411eee16 sub_141246bc0
 *   0x1411eee27 sub_1411eea10
 *   0x1411eee2f sub_1411ef3b0
 *   0x1411eee63 sub_1411ef580
 *   0x1411eee80 sub_141246bc0
 *   0x1411eee91 sub_1411ef440
 *   0x1411eeea4 sub_1411ee910
 *   0x1411eeeca sub_141246bc0
 *   0x1411eeed4 sub_1411eebf0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65cc8 "crypto\\mem_sec.c"
 *   0x141f65e40 "assertion failed: WITHIN_ARENA(ptr)"
 *   0x141f66098 "assertion failed: sh_testbit(ptr, list, sh.bittable)"
 *   0x141f660d0 "assertion failed: ptr == sh_find_my_buddy(buddy, list)"
 *   0x141f66108 "assertion failed: ptr != NULL"
 *   0x141f66128 "assertion failed: !sh_testbit(ptr, list, sh.bitmalloc)"
 *   0x141f66160 "assertion failed: sh.freelist[list] == ptr"
 * globals:
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 *   0x14251a110 g_14251a110 read 8
 *   0x14251a128 g_14251a128 read 8
 *   0x14251a130 g_14251a130 read 8
 * interface:
 *   signature: void sub_1411eec60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, rdi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1411eec60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eec60_0) == 16, "");

// 0x1411eec60 sub_1411eec60 (666 bytes)
// likely: that there is no result (heuristic)
void sub_1411eec60(struct s_1411eec60_0 *a1)
{
    uint64_t v1, v2, v7;
    int64_t v3, v5;
    struct s_1411eec60_0 *v4, *v6;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = *(uint64_u *)&g_14251a100;
    if ((uint64_t)a1 < v1) {
        sub_141246bc0("assertion failed: WITHIN_ARENA(ptr)") /* likely */;
        v1 = *(uint64_u *)&g_14251a100;
        v2 = *(uint64_u *)&g_14251a108;
    } else {
        v2 = *(uint64_u *)&g_14251a108;
        if ((uint64_t)a1 >= v2 + v1) {
            sub_141246bc0("assertion failed: WITHIN_ARENA(ptr)") /* likely */;
            v1 = *(uint64_u *)&g_14251a100;
            v2 = *(uint64_u *)&g_14251a108;
        }
    }
    if ((uint64_t)a1 < v1) {
        return;
    }
    if ((uint64_t)a1 >= v2 + v1) {
        return;
    }
    v3 = sub_1411eef00(a1);
    if ((uint32_t)sub_1411ef580(a1, (uint32_t)v3, *(uint64_u *)&g_14251a128) == 0) {
        sub_141246bc0("assertion failed: sh_testbit(ptr, list, sh.bittable)") /* likely */;
    }
    sub_1411eea10(a1, (uint32_t)v3, *(uint64_u *)&g_14251a130);
    sub_1411ee910(*(uint64_u *)&g_14251a110 + (v3 << 3), a1);
    v4 = (struct s_1411eec60_0 *)sub_1411eebf0(a1, (uint8_t)v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (uint32_t)v3;
    do {
        if ((uint64_t)a1 != sub_1411eebf0(v4, (uint8_t)v5)) {
            sub_141246bc0("assertion failed: ptr == sh_find_my_buddy(buddy, list)") /* likely */;
        }
        if (a1 == NULL) {
            sub_141246bc0("assertion failed: ptr != NULL") /* likely */;
        }
        if ((uint32_t)sub_1411ef580(a1, (uint32_t)v5, *(uint64_u *)&g_14251a130) != 0) {
            sub_141246bc0("assertion failed: !sh_testbit(ptr, list, sh.bitmalloc)") /* likely */;
        }
        sub_1411eea10(a1, (uint32_t)v5, *(uint64_u *)&g_14251a128);
        sub_1411ef3b0(a1);
        if ((uint32_t)sub_1411ef580(a1, (uint32_t)v5, *(uint64_u *)&g_14251a130) != 0) {
            sub_141246bc0("assertion failed: !sh_testbit(ptr, list, sh.bitmalloc)") /* likely */;
        }
        sub_1411eea10(v4, (uint32_t)v5, *(uint64_u *)&g_14251a128);
        sub_1411ef3b0(v4);
        v5 = v3 - 1;
        v6 = (uint64_t)a1 > (uint64_t)v4 ? a1 : v4;
        a1 = (uint64_t)a1 <= (uint64_t)v4 ? a1 : v4;
        v6->f0x0_64 = 0;
        v6->f0x8_64 = 0;
        if ((uint32_t)sub_1411ef580(a1, (uint32_t)v5, *(uint64_u *)&g_14251a130) != 0) {
            sub_141246bc0("assertion failed: !sh_testbit(ptr, list, sh.bitmalloc)") /* likely */;
        }
        sub_1411ef440(a1, (uint32_t)v5, *(uint64_u *)&g_14251a128);
        v7 = v5 << 3;
        sub_1411ee910(*(uint64_u *)&g_14251a110 + v7, a1);
        if (*(uint64_u *)(*(uint64_u *)&g_14251a110 + v7) != (uint64_t)a1) {
            sub_141246bc0("assertion failed: sh.freelist[list] == ptr") /* likely */;
        }
        v4 = (struct s_1411eec60_0 *)sub_1411eebf0(a1, (uint8_t)v5);
        v3 = v5;
    } while (v4 != NULL);
    return;
}
