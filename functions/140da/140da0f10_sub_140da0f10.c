/* sub_140da0f10 @ 0x140da0f10
 * 514 bytes, 32 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da0f47 sub_140396550
 *   0x140da0f8a (indirect)
 *   0x140da0fac sub_140d9a410
 *   0x140da0fc0 sub_1403ab3f0
 *   0x140da0feb sub_140396550
 *   0x140da1000 sub_140324820
 *   0x140da108c sub_140da13d0
 *   0x140da10b7 sub_1402d7bd0
 *   0x140da10dd sub_140324c10
 *   0x140da1106 sub_140d9b7e0
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e2f5a0 u"UAkSoundSource::Play - Component is not registered"
 *   0x141e2f610 u"UAkSoundSource::Play - Sound is NULL"
 *   0x141e2f660 u"UAkSoundSource::Play - Sound %s isn't loaded "
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140da0f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da0f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d9a410_0 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0f10_1) == 116, "");

struct s_140da0f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0f10_0) == 336, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140da0f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0f10_32) == 1888, "");

struct s_140d9a410_0; /* likely: accessed elsewhere (types.h) */

// 0x140da0f10 sub_140da0f10 (514 bytes)
// likely: the result (heuristic)
int32_t sub_140da0f10(struct s_140da0f10_0 *a1, struct s_140da0f10_1 *a2)
{
    struct s_140da0f10_32 *v1;
    void *v2, *v6;
    uint64_t v3, v5, v7, v8, v10, v11, v18, v19, v20;
    uint32_t v4, v12, v13;
    uint8_t v9;
    int32_t v14, v15, v16, v17;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((a1->f0xb8_8 & 2) != 0) {
        if (a2 != NULL) {
            v1 = *(ptr_u *)&g_1424fb810;
            if (v1 == NULL) {
                return 0;
            }
            v2 = (void *)v1->f0x758_64;
            if (v2 == NULL) {
                return 0;
            }
            v3 = VCALL(v2, 86)(v2) /* likely */;
            if (v3 == 0) {
                return 0;
            }
            v4 = a2->f0x70_32;
            if ((v4 == 0 ? 0 : v4 - 1) == 0) {
                return 0;
            }
            if ((uint8_t)sub_140d9a410(a2->f0x60_64) == 0) {
                sub_1403ab3f0(a2, &local_28, 0);
                sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkSoundSource::Play - Sound %s isn't loaded ", *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_20 = 0;
                v5 = local_28;
                if (v5 != 0) {
                    sub_140324820(v5) /* likely */;
                }
                return 0;
            }
            v6 = (void *)a1->f0x138_64;
            v7 = (int32_t)a1->f0x140_32 + (uint64_t)v6;
            v8 = 1;
            for (; (uint64_t)v6 != v7; v6 = (uint64_t)v6 + 1) {
                v9 = *(uint8_t *)v6;
                if (v9 == 0) {
                    v8 = (uint32_t)v8 | 4;
                } else if (v9 == 1) {
                    v8 = (uint32_t)v8 | 8;
                }
            }
            v10 = a1->f0x148_64;
            if (a2->f0x70_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = a2->f0x68_64;
                if (v11 == 0) {
                    v12 = 0;
                    return v12;
                }
            }
            v13 = (uint32_t)sub_140da13d0(v3, v11, a1 != NULL ? (uint64_t)a1 : 2, v8, sub_140d9e980, v10);
            if (v13 == 0) {
                v12 = v13;
                return v12;
            }
            v14 = a1->f0x128_32;
            v15 = v14 + 1;
            a1->f0x128_32 = v15;
            v16 = a1->f0x12c_32;
            if (v15 > v16) {
                v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 16);
                a1->f0x12c_32 = v17;
                v18 = a1->f0x120_64;
                if (v18 != 0 || v17 >= 1) {
                    a1->f0x120_64 = sub_140324c10(v18, (uint32_t)(v17 << 4), 8) /* likely */;
                }
            }
            v19 = a1->f0x120_64 + ((int64_t)v14 << 4);
            *(ptr_u *)v19 = a2;
            *(uint32_u *)(v19 + 8) = v13;
            *(uint32_u *)(v19 + 12) = 0;
            sub_140d9b7e0(a1);
            v12 = v13;
            return v12;
        }
        v20 = (uint64_t)u"UAkSoundSource::Play - Sound is NULL";
    } else {
        v20 = (uint64_t)u"UAkSoundSource::Play - Component is not registered";
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 775, v20) /* likely */;
    return 0;
}
