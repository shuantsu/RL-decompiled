/* sub_140897250 @ 0x140897250
 * 430 bytes, 17 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf3c0
 * calls:
 *   0x1408972c3 sub_1405ca930
 *   0x1408972fb sub_1404fb9b0
 *   0x140897361 sub_1402d3fe0
 *   0x14089738c sub_1404fb9b0
 *   0x140897394 sub_14059cfb0
 *   0x1408973b1 sub_14072ec30
 *   0x1408973bb sub_140649a60
 *   0x1408973dc sub_140396550
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb3260 u"SwapPlayerControllers(): Invalid OldPC, invalid NewPC, or Ol..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140897250(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140897250_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[45];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[948];
    uint8_t f0x4ad_8;
    uint8_t _pad_0x4ae[402];
    uint64_t f0x640_64; /* pointer */
    uint32_t f0x648_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897250_2) == 1612, "");

struct s_140897250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[45];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[895];
    uint64_t f0x478_64; /* struct s_14059cfb0_0 * */
    uint8_t _pad_0x480[45];
    uint8_t f0x4ad_8;
    uint8_t _pad_0x4ae[402];
    uint64_t f0x640_64; /* pointer */
    uint32_t f0x648_32;
    uint8_t _pad_0x64c[196];
    uint64_t f0x710_64; /* struct s_140649a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897250_1) == 1816, "");

struct s_14059cfb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_140649a60_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140897250 sub_140897250 (430 bytes)
// likely: that there is no result (heuristic)
void sub_140897250(uint64_t a1, struct s_140897250_1 *a2, struct s_140897250_2 *a3)
{
    struct s_14059cfb0_0 *v1;
    int32_t v2, v3, v6, v11, v12;
    uint32_t v4;
    uint64_t v5, v7, v8;
    void *v9, *v10;

    if (a2 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SwapPlayerControllers(): Invalid OldPC, invalid NewPC, or OldPC has no Player!") /* likely */;
        return;
    }
    if ((a2->f0xf8_8 & 0x10) != 0 || a3 == NULL || (a3->f0xf8_8 & 0x10) != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SwapPlayerControllers(): Invalid OldPC, invalid NewPC, or OldPC has no Player!") /* likely */;
        return;
    }
    v1 = (struct s_14059cfb0_0 *)a2->f0x478_64;
    if (v1 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SwapPlayerControllers(): Invalid OldPC, invalid NewPC, or OldPC has no Player!") /* likely */;
        return;
    }
    a3->f0x4ad_8 = a2->f0x4ad_8;
    sub_1405ca930(a3, v1);
    a3->f0xca_8 = a2->f0xca_8;
    if ((void *)&a3->f0x640_64 != &a2->f0x640_64) {
        v2 = a2->f0x648_32;
        if (v2 < 1) {
            sub_1404fb9b0((void *)a3 + 1600, 0);
        } else {
            sub_1404fb9b0((void *)a3 + 1600, (uint32_t)v2);
            v3 = a2->f0x648_32;
            if (v3 < 1) {
                v4 = v3;
            } else {
                v5 = 0;
                v6 = 0;
                do {
                    v7 = a3->f0x640_64 + v5;
                    v8 = a2->f0x640_64 + v5;
                    *(uint128_u *)v7 = 0;
                    *(uint128_u *)(v7 + 16) = 0;
                    *(uint128_u *)(v7 + 32) = 0;
                    v9 = (void *)(v7 + 48);
                    *(uint128_u *)v9 = 0;
                    v10 = (void *)(v7 + 64);
                    *(uint64_u *)v10 = 0;
                    *(uint64_u *)v7 = *(uint64_u *)v8;
                    *(uint128_u *)(v7 + 8) = *(uint128_u *)(v8 + 8);
                    *(uint128_u *)(v7 + 24) = *(uint128_u *)(v8 + 24);
                    *(uint64_u *)(v7 + 40) = *(uint64_u *)(v8 + 40);
                    sub_1402d3fe0(v9, v8 + 48);
                    *(uint8_t *)v10 = *(uint8_t *)(v8 + 64);
                    *(uint8_t *)(v7 + 65) = *(uint8_t *)(v8 + 65);
                    v11 = v6 + 1;
                    v12 = a2->f0x648_32;
                    v5 = v5 + 72;
                    v6 = v11;
                } while (v6 < v12);
                v4 = v12;
            }
            a3->f0x648_32 = v4;
        }
    }
    if (sub_14059cfb0(v1) == 0) {
        a2->f0x710_64 = sub_140649a60(v1);
        return;
    }
    sub_14072ec30(*(uint64_u *)&g_1424ffc98, a2, 0, 1);
    return;
}
