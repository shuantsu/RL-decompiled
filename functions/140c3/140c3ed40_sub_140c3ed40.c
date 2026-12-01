/* sub_140c3ed40 @ 0x140c3ed40
 * 408 bytes, 15 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3ed74 (indirect)
 *   0x140c3ed86 (indirect)
 *   0x140c3eda0 sub_140396550
 *   0x140c3edba (indirect)
 *   0x140c3edd1 (indirect)
 *   0x140c3eded (indirect)
 *   0x140c3ee07 ordinal_9 (import)
 *   0x140c3ee1a ordinal_9 (import)
 *   0x140c3ee3c ordinal_15 (import)
 *   0x140c3ee63 sub_140398300
 *   0x140c3ee8e sub_140396550
 *   0x140c3eea3 sub_140324820
 *   0x140c3eeb9 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7b940 u"Failed to resolve hostname for HTTP download"
 *   0x141d7b9a0 u"FHttpDownload resolve complete to: %s"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffca4 g_1424ffca4 read 4
 * interface:
 *   signature: void sub_140c3ed40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c11ff0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c3ed40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[10];
    uint16_t f0x3a_16;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ed40_0) == 148, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c3ed40 sub_140c3ed40 (408 bytes)
// likely: that there is no result (heuristic)
void sub_140c3ed40(struct s_140c3ed40_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v15;
    uint32_t v5, v8, v13;
    uint64_t v6, v7, v14;
    uint8_t v9, v10, v11, v12;
    uint64_t local_30;
    uint8_t local_28[8];

    v1 = (void *)a1->f0x50_64;
    if ((uint32_t)VCALL(v1, 1)(v1) /* likely */ == 0) {
        return;
    }
    v2 = (void *)a1->f0x50_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ == 0) {
        v3 = (void *)a1->f0x50_64;
        *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)VCALL(v3, 3)(v3, &local_30) /* likely */;
        v4 = (void *)a1->f0x50_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1) /* likely */;
        }
        a1->f0x50_64 = 0;
        v5 = a1->f0x90_32;
        if (v5 != *(uint32_u *)&g_1424ffca4) {
            v6 = v5;
        } else {
            v6 = 80;
        }
        v7 = ((fn_t)*(uint64_u *)&g_141a4be40)(v6) /* likely */;
        a1->f0x3a_16 = v7;
        v8 = a1->f0x48_32;
        if (v8 != 0) {
            v7 = ((fn_t)*(uint64_u *)&g_141a4be40)(v8) /* likely */;
            a1->f0x3a_16 = v7;
        }
        v9 = a1->f0x3c_8;
        v10 = a1->f0x3d_8;
        v11 = a1->f0x3e_8;
        v12 = a1->f0x3f_8;
        v13 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)((uint16_t)v7) /* likely */;
        sub_140398300(&local_30, u"%i.%i.%i.%i:%i", v9, v10, v11, v12, v13) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload resolve complete to: %s", *(uint32_u *)local_28 != 0 ? local_30 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_28 = 0;
        v14 = local_30;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        a1->f0x2c_32 = 3;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"Failed to resolve hostname for HTTP download") /* likely */;
        a1->f0x2c_32 = 0;
        v15 = (void *)a1->f0x50_64;
        if (v15 != NULL) {
            VCALL(v15, 0)(v15, 1) /* likely */;
        }
        a1->f0x50_64 = 0;
    }
    return;
}
