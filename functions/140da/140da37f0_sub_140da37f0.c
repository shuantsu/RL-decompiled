/* sub_140da37f0 @ 0x140da37f0
 * 393 bytes, 21 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da381c sub_1403ac8f0
 *   0x140da3834 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140da3850 sub_140324820
 *   0x140da3897 sub_1402d7bd0
 *   0x140da38bd sub_140324c10
 *   0x140da3921 sub_1402d7bd0
 *   0x140da3947 sub_140324c10
 * tail calls:
 *   sub_140396550
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e30750 u"Attempted to exceed max number of aux sends"
 *   0x141e307b0 u"Attempted to exceed max number of aux sends"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_140da37f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da37f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da37f0_0) == 360, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da37f0 sub_140da37f0 (393 bytes)
// likely: that there is no result (heuristic)
void sub_140da37f0(struct s_140da37f0_0 *a1, uint64_t a2, int32_t a3, uint8_t a4)
{
    uint64_t v1, v6, v7, v9, v14;
    int32_t v2, v3, v4, v5, v10, v11, v12, v13;
    void *v8;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t local_18[16];

    sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)a3 << 3)), &local_28);
    *(uint32_u *)&local_18[8] = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0);
    *(uint64_u *)local_20 = 0;
    v1 = local_28;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    *(uint64_u *)local_18 = a2;
    if (a4 == 0) {
        v2 = a1->f0x150_32;
        if (v2 < 4) {
            v3 = v2 + 1;
            a1->f0x150_32 = v3;
            v4 = a1->f0x154_32;
            if (v3 > v4) {
                v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 16);
                a1->f0x154_32 = v5;
                v6 = a1->f0x148_64;
                if (v6 != 0 || v5 >= 1) {
                    a1->f0x148_64 = sub_140324c10(v6, (uint32_t)(v5 << 4), 8) /* likely */;
                }
            }
            v7 = v2;
            v8 = (void *)a1->f0x148_64;
            *(uint128_u *)(v8 + (v7 << 4)) = *(uint128_u *)local_18;
            return;
        }
        v9 = (uint64_t)u"Attempted to exceed max number of aux sends";
    } else {
        if (a4 != 1) {
            return;
        }
        v10 = a1->f0x160_32;
        if (v10 < 2) {
            v11 = v10 + 1;
            a1->f0x160_32 = v11;
            v12 = a1->f0x164_32;
            if (v11 > v12) {
                v13 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 16);
                a1->f0x164_32 = v13;
                v14 = a1->f0x158_64;
                if (v14 != 0 || v13 >= 1) {
                    a1->f0x158_64 = sub_140324c10(v14, (uint32_t)(v13 << 4), 8) /* likely */;
                }
            }
            v7 = v10;
            v8 = (void *)a1->f0x158_64;
            *(uint128_u *)(v8 + (v7 << 4)) = *(uint128_u *)local_18;
            return;
        }
        v9 = (uint64_t)u"Attempted to exceed max number of aux sends";
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 775, v9) /* likely */; return;
}
