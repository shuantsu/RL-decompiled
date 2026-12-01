/* sub_1416bd5b0 @ 0x1416bd5b0
 * 585 bytes, 15 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bd5e2 sub_141374170
 *   0x1416bd600 strcpy_s (import)
 *   0x1416bd6b0 (indirect)
 *   0x1416bd6d2 memcpy (import)
 *   0x1416bd712 sub_14146d320
 *   0x1416bd744 sub_141374170
 *   0x1416bd758 sub_1413747f0
 *   0x1416bd764 sub_141374840
 *   0x1416bd78b (indirect)
 *   0x1416bd7ad (indirect)
 *   0x1416bd7d3 (indirect)
 *   0x1416bd7e1 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205c194 "@@"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416bd5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416bd5b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bd5b0_1) == 6, "");

struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x90_64, f0x98_64, f0xa0_64 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416bd5b0 sub_1416bd5b0 (585 bytes)
// likely: that there is no result (heuristic)
void sub_1416bd5b0(struct class_14205c9a0 *a1, struct s_1416bd5b0_1 *a2, void *a3)
{
    uint16_t v1, v2;
    uint32_t v3, v17, v21, v25;
    uint64_t v4, v6, v7, v8, v9, v10, v11, v13;
    void *v5, *v12, *v15, *v16, *v18, *v19, *v20, *v22, *v23, *v24, *v26;
    uint128_t v14;
    uint64_t local_468;
    uint64_t local_460;
    uint64_t local_458;
    uint8_t local_450[16];
    uint8_t local_440[16];
    uint8_t local_428[1024];

    sub_141374170(&local_468, a3);
    strcpy_s(local_428, 1024, (local_468 & 0xfffffffffffffffc) + 12) /* likely */;
    v1 = a2->f0x4_16;
    *(uint64_u *)&local_440[8] = v1;
    v2 = v1 & 0xfff;
    v3 = v2 == 1041 ? 1024 : (v2 == 1042 ? 8192 : (v2 == 2052 ? 0x80000 : (v2 == 1028 ? 9 : (v2 == 1033 ? (uint32_t)0x10000000 : 0x1000000))));
    v4 = local_468 & 0xfffffffffffffffc;
    a1->f0x84_32 = v3;
    v5 = *(ptr_u *)&g_14251f348;
    *(uint32_u *)local_440 = v3;
    v6 = VCALL(v5, 10)(v5, (*(uint64_u *)v4 & 0x7fffffffffffffff) + 1, 0, 8192) /* likely */;
    v7 = local_468 & 0xfffffffffffffffc;
    *(uint64_u *)local_450 = v6;
    memcpy(v6, local_428, (*(uint64_u *)v7 & 0x7fffffffffffffff) + 1) /* likely */;
    v8 = a1->f0x98_64;
    v9 = v8 + 1;
    if (v9 >= v8) {
        if (v9 > a1->f0xa0_64) {
            v10 = (v9 >> 2) + v9;
            sub_14146d320((void *)a1 + 144, __noarg, v10);
        }
    } else if (v9 < a1->f0xa0_64 >> 1) {
        v11 = v9;
        sub_14146d320((void *)a1 + 144, __noarg, v11);
    }
    v12 = (void *)a1->f0x90_64;
    a1->f0x98_64 = v9;
    v13 = (uint64_t)v12 - 32 + (v9 << 5);
    if (v13 != 0) {
        v14 = *(uint128_u *)local_440;
        *(uint128_u *)v13 = *(uint128_u *)local_450;
        *(uint128_u *)(v13 + 16) = v14;
    }
    sub_141374840((void *)a1 + 112, sub_1413747f0(sub_141374170(&local_458, a3), &local_460, "@@"));
    v15 = (void *)(local_460 & 0xfffffffffffffffc);
    v16 = v15 + 8;
    v17 = *(uint32_u *)v16;
    *(uint32_u *)v16 = v17 - 1;
    if (v17 == 1) {
        v18 = *(ptr_u *)&g_14251f348;
        VCALL(v18, 12)(v18, v15) /* likely */;
    }
    v19 = (void *)(local_458 & 0xfffffffffffffffc);
    v20 = v19 + 8;
    v21 = *(uint32_u *)v20;
    *(uint32_u *)v20 = v21 - 1;
    if (v21 == 1) {
        v22 = *(ptr_u *)&g_14251f348;
        VCALL(v22, 12)(v22, v19) /* likely */;
    }
    a1->f0x80_32 = a1->f0x80_32 + 1;
    v23 = (void *)(local_468 & 0xfffffffffffffffc);
    v24 = v23 + 8;
    v25 = *(uint32_u *)v24;
    *(uint32_u *)v24 = v25 - 1;
    if (v25 == 1) {
        v26 = *(ptr_u *)&g_14251f348;
        VCALL(v26, 12)(v26, v23) /* likely */;
    }
    return;
}
