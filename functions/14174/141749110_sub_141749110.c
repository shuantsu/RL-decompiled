/* sub_141749110 @ 0x141749110
 * source (likely, from 1 reporter call): ..\..\Cooking\src\ConvexMeshBuilder.cpp
 * 358 bytes, 16 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141749123 sub_141746de0
 *   0x141749159 sub_141748260
 *   0x1417491b7 (indirect)
 *   0x1417491d7 sub_14174a180
 *   0x1417491dc sub_141746340
 *   0x1417491f2 sub_14174a2d0
 *   0x14174920d (indirect)
 *   0x141749221 sub_141749510
 *   0x141749228 sub_141749620
 *   0x141749234 sub_14174a060
 *   0x14174923c sub_141749940
 *   0x141749244 sub_141749830
 * tail calls:
 *   sub_1417a8dd0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142071ae8 "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp"
 *   0x142071b10 "Supplied NxConvexMeshDesc::checkValid() returned %d."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_141749110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141749510_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141749510_0; /* likely: accessed elsewhere (types.h) */

struct s_141749110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749110_1) == 40, "");

struct s_141749110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749110_32) == 8, "");

// 0x141749110 sub_141749110 (358 bytes)
// likely: the result (heuristic)
int8_t sub_141749110(struct s_141749510_0 *a1, struct s_141749110_1 *a2)
{
    uint32_t v1, v6;
    uint128_t v2, v3;
    uint64_t v4, v7;
    void *v5, *v8;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[8];

    v1 = (uint32_t)sub_141746de0(a2);
    if (v1 != 0) {
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(1, "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp", 77, 0, "Supplied NxConvexMeshDesc::checkValid() returned %d.", v1) /* likely */;
            return 0;
        }
        __trap("bp");
    }
    v2 = *(uint128_u *)((void *)a2 + 16);
    v3 = *(uint128_u *)a2;
    *(uint128_u *)local_28 = v2;
    *(uint128_u *)local_38 = v3;
    *(uint64_u *)local_18 = a2->f0x20_64;
    if ((uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) != 0) {
        if ((*(uint8_t *)local_18 & 4) == 0) {
            v4 = sub_141749620(a1, local_38);
        } else {
            v4 = sub_141749510(a1, local_38);
        }
        if ((uint8_t)v4 == 0) {
            return 0;
        }
    } else {
        v5 = *(ptr_u *)&g_1425578d0;
        v6 = *(uint32_u *)local_38;
        v7 = VCALL(v5, 2)(v5, (uint64_t)v6 * 12, 261) /* likely */;
        sub_14174a180(*(uint64_u *)local_28, v7, v6, 12, *(uint32_u *)&local_38[8]) /* likely */;
        if ((uint8_t)sub_14174a2d0((void *)a1 + 232, v6, v7, *(uint32_u *)(sub_141746340() + 4)) == 0) {
            return 0;
        }
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1425578d0;
            VCALL(v8, 5)(v8, v7) /* likely */;
        }
    }
    sub_14174a060(a1);
    sub_141749940(a1);
    if ((uint8_t)sub_141749830(a1) != 0) {
        return sub_1417a8dd0();
    }
    return 0;
}
