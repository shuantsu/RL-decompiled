/* sub_14098d4f0 @ 0x14098d4f0
 * 272 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098d525 sub_1403963c0
 *   0x14098d557 sub_1404a9a30
 *   0x14098d573 sub_140324820
 *   0x14098d589 sub_140324820
 *   0x14098d59f sub_140324820
 *   0x14098d5b4 sub_140324820
 *   0x14098d5e0 sub_1409bce80
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cf7700 u"BuildSimpleBrushCollision: BrushComponent with no Owner!"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_14098d4f0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14098d4f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[448];
            uint64_t f0x258_64; /* struct s_1409bce80_1 * */
            uint64_t f0x260_64;
            uint64_t f0x268_64;
            uint64_t f0x270_64;
            uint64_t f0x278_64;
            uint64_t f0x280_64;
            uint64_t f0x288_64;
            uint64_t f0x290_64;
            uint32_t f0x298_32;
            uint8_t _pad_0x29c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[664];
            uint64_t f0x298_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098d4f0_0) == 672, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bce80_1; /* likely: accessed elsewhere (types.h) */

// 0x14098d4f0 sub_14098d4f0 (272 bytes)
// likely: that there is no result (heuristic)
void sub_14098d4f0(struct s_14098d4f0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    if (a1->f0x90_64 != 0) {
        v1 = a1->f0x298_32;
        if (v1 >= 1) {
            v2 = 0;
            v3 = (uint32_t)v1;
            do {
                sub_1404a9a30(a1->f0x290_64 + v2);
                v2 = v2 + 128;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        a1->f0x298_64 = 0;
        v4 = a1->f0x290_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            a1->f0x290_64 = 0;
        }
        a1->f0x288_64 = 0;
        v5 = a1->f0x280_64;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            a1->f0x280_64 = 0;
        }
        a1->f0x278_64 = 0;
        v6 = a1->f0x270_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            a1->f0x270_64 = 0;
        }
        a1->f0x268_64 = 0;
        v7 = a1->f0x260_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        *(uint128_u *)&a1->f0x260_64 = 0;
        *(uint128_u *)&a1->f0x270_64 = 0;
        *(uint128_u *)&a1->f0x280_64 = 0;
        *(uint128_u *)&a1->f0x290_64 = 0;
        *(uint128_u *)((void *)a1 + 672) = 0;
        sub_1409bce80((void *)a1 + 608, a1->f0x258_64, 1);
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"BuildSimpleBrushCollision: BrushComponent with no Owner!") /* likely */;
    }
    return;
}
