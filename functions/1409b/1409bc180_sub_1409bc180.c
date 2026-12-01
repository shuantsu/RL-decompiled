/* sub_1409bc180 @ 0x1409bc180
 * 501 bytes, 19 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bc1d6 memmove (import)
 *   0x1409bc1f3 sub_1402d7bd0
 *   0x1409bc223 sub_140324c10
 *   0x1409bc24b sub_14096e510
 *   0x1409bc257 sub_140972ad0
 *   0x1409bc265 sub_1403378d0
 *   0x1409bc291 sub_14096e510
 *   0x1409bc29d sub_140972ad0
 *   0x1409bc2af sub_1403ada40
 *   0x1409bc2e0 sub_1403b9410
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424ffeb8 g_1424ffeb8 read|write 8
 * interface:
 *   signature: i64@rax sub_1409bc180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bc180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64; /* pointer */
    uint32_t f0x220_32;
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bc180_0) == 552, "");

struct s_1409bc180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bc180_1) == 228, "");

struct s_1409bc180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bc180_32) == 228, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x1409bc180 sub_1409bc180 (501 bytes)
// likely: the result (heuristic)
void *sub_1409bc180(struct s_1409bc180_0 *a1, struct s_1409bc180_1 *a2)
{
    struct s_1403b9410_0 *v1;
    struct s_1409bc180_32 *v2;
    uint64_t v3, v4;
    struct s_1403378d0_0 *v5;

    if ((int32_t)a1->f0x220_32 < 1) {
        v1 = *(ptr_u *)&g_1424ffeb8;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424ffeb8 = sub_14096e510(u"Engine");
            sub_140972ad0();
            v1 = *(ptr_u *)&g_1424ffeb8;
        }
        if ((uint64_t)a1 == 0xffffffffffffffff) {
            a1 = (struct s_1409bc180_0 *)sub_1403ada40();
        }
        v2 = (struct s_1409bc180_32 *)sub_1403b9410(v1, a1, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        if (a2 == NULL) {
            return (void *)v2;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x218_64 + ((int64_t)(int32_t)a1->f0x220_32 << 3) - 8);
        a1->f0x220_32 = a1->f0x220_32 - 1;
        v3 = sub_1402d7bd0(a1->f0x220_32, a1->f0x224_32, 8);
        if ((uint32_t)v3 != a1->f0x224_32) {
            a1->f0x224_32 = v3;
            v4 = a1->f0x218_64;
            if (v4 != 0 || (int32_t)v3 >= 1) {
                a1->f0x218_64 = sub_140324c10(v4, (uint32_t)(v3 << 3), 8) /* likely */;
            }
        }
        if (a2 == NULL) {
            v5 = *(ptr_u *)&g_1424ffeb8;
            if (v5 == NULL) {
                *(uint64_u *)&g_1424ffeb8 = sub_14096e510(u"Engine");
                sub_140972ad0();
                v5 = *(ptr_u *)&g_1424ffeb8;
            }
            a2 = (struct s_1409bc180_1 *)sub_1403378d0(v5, 0);
        }
    }
    *(uint128_u *)((void *)v2 + 96) = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)((void *)v2 + 112) = *(uint128_u *)((void *)a2 + 112);
    *(uint128_u *)((void *)v2 + 128) = *(uint128_u *)((void *)a2 + 128);
    *(uint128_u *)((void *)v2 + 144) = *(uint128_u *)((void *)a2 + 144);
    *(uint128_u *)((void *)v2 + 160) = *(uint128_u *)((void *)a2 + 160);
    *(uint128_u *)((void *)v2 + 176) = *(uint128_u *)((void *)a2 + 176);
    *(uint128_u *)((void *)v2 + 192) = *(uint128_u *)((void *)a2 + 192);
    *(uint128_u *)((void *)v2 + 208) = *(uint128_u *)((void *)a2 + 208);
    v2->f0xe0_32 = a2->f0xe0_32;
    return (void *)v2;
}
