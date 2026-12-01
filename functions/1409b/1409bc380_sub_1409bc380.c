/* sub_1409bc380 @ 0x1409bc380
 * 489 bytes, 19 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bc3d6 memmove (import)
 *   0x1409bc3f3 sub_1402d7bd0
 *   0x1409bc423 sub_140324c10
 *   0x1409bc44b sub_1409942a0
 *   0x1409bc457 sub_14099bb90
 *   0x1409bc465 sub_1403378d0
 *   0x1409bc491 sub_1409942a0
 *   0x1409bc49d sub_14099bb90
 *   0x1409bc4af sub_1403ada40
 *   0x1409bc4e0 sub_1403b9410
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142500180 g_142500180 read|write 8
 * interface:
 *   signature: i64@rax sub_1409bc380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bc380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* pointer */
    uint32_t f0x230_32;
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bc380_0) == 568, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x1409bc380 sub_1409bc380 (489 bytes)
// likely: the result (heuristic)
uint64_t sub_1409bc380(struct s_1409bc380_0 *a1, void *a2)
{
    struct s_1403b9410_0 *v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1403378d0_0 *v5;

    if ((int32_t)a1->f0x230_32 < 1) {
        v1 = *(ptr_u *)&g_142500180;
        if (v1 == NULL) {
            *(uint64_u *)&g_142500180 = sub_1409942a0(u"Engine");
            sub_14099bb90();
            v1 = *(ptr_u *)&g_142500180;
        }
        if ((uint64_t)a1 == 0xffffffffffffffff) {
            a1 = (struct s_1409bc380_0 *)sub_1403ada40();
        }
        v2 = (void *)sub_1403b9410(v1, a1, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        if (a2 == NULL) {
            return (uint64_t)v2;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x228_64 + ((int64_t)(int32_t)a1->f0x230_32 << 3) - 8);
        a1->f0x230_32 = a1->f0x230_32 - 1;
        v3 = sub_1402d7bd0(a1->f0x230_32, a1->f0x234_32, 8);
        if ((uint32_t)v3 != a1->f0x234_32) {
            a1->f0x234_32 = v3;
            v4 = a1->f0x228_64;
            if (v4 != 0 || (int32_t)v3 >= 1) {
                a1->f0x228_64 = sub_140324c10(v4, (uint32_t)(v3 << 3), 8) /* likely */;
            }
        }
        if (a2 == NULL) {
            v5 = *(ptr_u *)&g_142500180;
            if (v5 == NULL) {
                *(uint64_u *)&g_142500180 = sub_1409942a0(u"Engine");
                sub_14099bb90();
                v5 = *(ptr_u *)&g_142500180;
            }
            a2 = (void *)sub_1403378d0(v5, 0);
        }
    }
    *(uint128_u *)(v2 + 96) = *(uint128_u *)(a2 + 96);
    *(uint128_u *)(v2 + 112) = *(uint128_u *)(a2 + 112);
    *(uint128_u *)(v2 + 128) = *(uint128_u *)(a2 + 128);
    *(uint128_u *)(v2 + 144) = *(uint128_u *)(a2 + 144);
    *(uint128_u *)(v2 + 160) = *(uint128_u *)(a2 + 160);
    *(uint128_u *)(v2 + 176) = *(uint128_u *)(a2 + 176);
    *(uint128_u *)(v2 + 192) = *(uint128_u *)(a2 + 192);
    *(uint128_u *)(v2 + 208) = *(uint128_u *)(a2 + 208);
    return (uint64_t)v2;
}
